/*
Copyright(c) 2026 GKRC. All rights reserved.
fileName: scalehelper.cpp
Author: LQQ
version: V1.0.2
function: Keep a whole window proportional by scaling child geometry and fonts.
*/
/*
Notes:
1. Records every child geometry/font once, then re-applies them scaled.
2. A frameless host gets 4 thin border strips for drag-resize.
3. The content ratio is min(host_w/base_w, host_h/base_h), clamped to [0.25, 2.0].
*/
/*
Changelog:
1. Initial release.
*/
#include "scalehelper.h"

#include <QWidget>
#include <QMainWindow>
#include <QMouseEvent>
#include <QScreen>
#include <QGuiApplication>
#include <QEvent>
#include <QComboBox>
#include <QLineEdit>
#include <QAbstractScrollArea>
#include <QTabWidget>
#include <QLayout>
#include <QLabel>
#include <QFrame>
#include <QtMath>

#define SCALE_TOGGLE_RATIO   0.6
#define SCALE_MIN_RATIO      0.25
#define SCALE_MAX_RATIO      2.0
#define SCALE_MIN_HOST_W     400
#define SCALE_MIN_HOST_H     300
#define SCALE_EDGE_NUM       6
#define SCALE_CORNER_NUM     16

/* True if the widget is an internal child of a composite widget */
static bool prvIsInternalParent(QWidget *pst_w)
{
    QWidget *pst_parent = pst_w->parentWidget();
    if(pst_parent == Q_NULLPTR)
    {
        return false;
    }
    if(qobject_cast<QComboBox*>(pst_parent) != Q_NULLPTR)
    {
        return true;
    }
    if(qobject_cast<QAbstractScrollArea*>(pst_parent) != Q_NULLPTR)
    {
        return true;
    }
    if(qobject_cast<QTabWidget*>(pst_parent) != Q_NULLPTR)
    {
        return true;
    }
    return false;
}

/* True if the widget is a blank area where a press should move the window */
static bool prvIsMoveArea(QWidget *pst_w)
{
    if(qobject_cast<QLabel*>(pst_w) != Q_NULLPTR)
    {
        return true;
    }
    if(qobject_cast<QFrame*>(pst_w) != Q_NULLPTR)
    {
        return true;
    }
    if(QString("QWidget") == QString(pst_w->metaObject()->className()))
    {
        return true;
    }
    return false;
}

ScaleHelper::ScaleHelper(QWidget *pst_host)
    : QObject(pst_host)
    , m_pst_host(pst_host)
    , m_pst_root(pst_host)
    , m_ratio(1.0)
    , m_base_width(0)
    , m_base_height(0)
    , m_b_moving(false)
    , m_b_resizing(false)
    , m_uw_edge(eEdge_none)
{
    m_pst_host->installEventFilter(this);
}

ScaleHelper::~ScaleHelper()
{
}

qreal ScaleHelper::getRatio() const
{
    return m_ratio;
}

QSize ScaleHelper::getBaseSize() const
{
    return QSize(m_base_width,m_base_height);
}

/* Switch between 60% and 100% */
void ScaleHelper::toggleScale()
{
    qreal f_target;
    if(m_ratio > 0.85)
    {
        f_target = SCALE_TOGGLE_RATIO;
    }
    else
    {
        f_target = 1.0;
    }

    int sw_ratio = m_base_width > 0 ? qRound(m_base_width * f_target) : m_pst_host->width();
    int sh_ratio = m_base_height > 0 ? qRound(m_base_height * f_target) : m_pst_host->height();

    QScreen *pst_scr = QGuiApplication::primaryScreen();
    if(pst_scr != Q_NULLPTR)
    {
        QRect st_avail = pst_scr->availableGeometry();
        if(sw_ratio > st_avail.width() - 20)
        {
            sw_ratio = st_avail.width() - 20;
        }
        if(sh_ratio > st_avail.height() - 20)
        {
            sh_ratio = st_avail.height() - 20;
        }

        int x = st_avail.left() + (st_avail.width() - sw_ratio) / 2;
        int y = st_avail.top() + (st_avail.height() - sh_ratio) / 2;
        m_pst_host->setGeometry(x,y,sw_ratio,sh_ratio);
        return;
    }

    m_pst_host->resize(sw_ratio,sh_ratio);
}

bool ScaleHelper::eventFilter(QObject *pst_obj, QEvent *pst_event)
{
    /* Show: capture base once, then build edges and apply 100% */
    if(pst_obj == m_pst_host && QEvent::Show == pst_event->type())
    {
        if(m_hash_base.isEmpty())
        {
            prvCaptureBase();
            prvCreateEdges();
        }
        prvApplyRatio(prvRatioOfSize());
        prvRelayoutEdges();
    }

    /* Resize: keep proportions and edges in sync */
    if(pst_obj == m_pst_host && QEvent::Resize == pst_event->type())
    {
        if(!m_hash_base.isEmpty())
        {
            prvApplyRatio(prvRatioOfSize());
            prvRelayoutEdges();
        }
    }

    /* Drag-move: press on the host or any blank child area (labels, frames, ...) */
    bool b_move_area = (pst_obj == m_pst_host) || m_hash_move.contains(pst_obj);
    if(b_move_area && QEvent::MouseButtonPress == pst_event->type())
    {
        QMouseEvent *pst_me = static_cast<QMouseEvent*>(pst_event);
        if(Qt::LeftButton == pst_me->button())
        {
            m_b_moving = true;
            m_st_move_offset = pst_me->globalPos() - m_pst_host->frameGeometry().topLeft();
            return true;
        }
    }
    if(b_move_area && QEvent::MouseMove == pst_event->type())
    {
        if(m_b_moving)
        {
            QMouseEvent *pst_me = static_cast<QMouseEvent*>(pst_event);
            m_pst_host->move(pst_me->globalPos() - m_st_move_offset);
            return true;
        }
    }
    if(b_move_area && QEvent::MouseButtonRelease == pst_event->type())
    {
        if(m_b_moving)
        {
            m_b_moving = false;
            return true;
        }
    }

    /* Drag-resize: edge strips */
    if(m_hash_edge.contains(pst_obj))
    {
        quint32 uw_edge = m_hash_edge.value(pst_obj);
        if(QEvent::MouseButtonPress == pst_event->type())
        {
            QMouseEvent *pst_me = static_cast<QMouseEvent*>(pst_event);
            if(Qt::LeftButton == pst_me->button())
            {
                prvStartResize(pst_me->globalPos(),uw_edge);
                return true;
            }
        }
        else if(QEvent::MouseMove == pst_event->type() && m_b_resizing)
        {
            QMouseEvent *pst_me = static_cast<QMouseEvent*>(pst_event);
            prvDoResize(pst_me->globalPos());
            return true;
        }
        else if(QEvent::MouseButtonRelease == pst_event->type() && m_b_resizing)
        {
            m_b_resizing = false;
            m_uw_edge = eEdge_none;
            return true;
        }
    }

    return QObject::eventFilter(pst_obj,pst_event);
}

/* Record original geometry/font of every child */
void ScaleHelper::prvCaptureBase()
{
    m_base_width = m_pst_host->width();
    m_base_height = m_pst_host->height();

    /* Content holder: the central widget for a main window, the host otherwise */
    m_pst_root = m_pst_host;
    if(qobject_cast<QMainWindow*>(m_pst_host) != Q_NULLPTR)
    {
        QWidget *pst_central = m_pst_host->findChild<QWidget*>("centralwidget");
        if(pst_central != Q_NULLPTR)
        {
            m_pst_root = pst_central;
        }
    }

    QList<QWidget*> lst_all = m_pst_host->findChildren<QWidget*>();
    for(int i = 0; i < lst_all.size(); i++)
    {
        QWidget *pst_w = lst_all.at(i);
        /* Skip composite internal children */
        if(prvIsInternalParent(pst_w))
        {
            continue;
        }
        /* The content holder is resized by the main window itself */
        if(pst_w == m_pst_root)
        {
            continue;
        }

        sScale_base_t st_base;
        st_base.st_geom = pst_w->geometry();
        st_base.st_font = pst_w->font();
        st_base.b_is_geom_free = prvIsGeomFree(pst_w);
        m_hash_base.insert(pst_w,st_base);

        /* Blank areas also drag the window */
        if(prvIsMoveArea(pst_w))
        {
            m_hash_move.insert(pst_w);
            pst_w->installEventFilter(this);
        }
    }
}

/* Create four border strips on the host edges */
void ScaleHelper::prvCreateEdges()
{
    const quint32 sc_uw_flags[4] = {eEdge_top,eEdge_bottom,eEdge_left,eEdge_right};
    const Qt::CursorShape sc_e_cursor[4] = {Qt::SizeVerCursor,Qt::SizeVerCursor,
                                            Qt::SizeHorCursor,Qt::SizeHorCursor};

    for(quint32 uw_i = 0; uw_i < 4; uw_i++)
    {
        QWidget *pst_edge = new QWidget(m_pst_root);
        pst_edge->setStyleSheet("background:transparent;");
        pst_edge->setAttribute(Qt::WA_NoSystemBackground);
        pst_edge->setCursor(sc_e_cursor[uw_i]);
        pst_edge->installEventFilter(this);
        pst_edge->show();
        pst_edge->raise();
        m_hash_edge.insert(pst_edge,sc_uw_flags[uw_i]);
    }

    /* 4 corners: proportional resize (lock aspect ratio) */
    const quint32 sc_uw_corner[4] = {eEdge_top_left,eEdge_top_right,eEdge_bot_left,eEdge_bot_right};
    const Qt::CursorShape sc_e_ccur[4] = {Qt::SizeFDiagCursor,Qt::SizeBDiagCursor,
                                          Qt::SizeBDiagCursor,Qt::SizeFDiagCursor};
    for(quint32 uw_i = 0; uw_i < 4; uw_i++)
    {
        QWidget *pst_co = new QWidget(m_pst_root);
        pst_co->setStyleSheet("background:transparent;");
        pst_co->setAttribute(Qt::WA_NoSystemBackground);
        pst_co->setCursor(sc_e_ccur[uw_i]);
        pst_co->installEventFilter(this);
        pst_co->show();
        pst_co->raise();
        m_hash_edge.insert(pst_co,sc_uw_corner[uw_i]);
    }
}

void ScaleHelper::prvRelayoutEdges()
{
    int w = m_pst_host->width();
    int h = m_pst_host->height();

    QHash<QObject*,quint32>::iterator it = m_hash_edge.begin();
    for(; it != m_hash_edge.end(); it++)
    {
        QWidget *pst_edge = static_cast<QWidget*>(it.key());
        quint32 uw_edge = it.value();
        if(eEdge_top == uw_edge)
        {
            pst_edge->setGeometry(0,0,w,SCALE_EDGE_NUM);
        }
        else if(eEdge_bottom == uw_edge)
        {
            pst_edge->setGeometry(0,h - SCALE_EDGE_NUM,w,SCALE_EDGE_NUM);
        }
        else if(eEdge_left == uw_edge)
        {
            pst_edge->setGeometry(0,0,SCALE_EDGE_NUM,h);
        }
        else if(eEdge_right == uw_edge)
        {
            pst_edge->setGeometry(w - SCALE_EDGE_NUM,0,SCALE_EDGE_NUM,h);
        }
        else if(eEdge_top_left & uw_edge)
        {
            pst_edge->setGeometry(0,0,SCALE_CORNER_NUM,SCALE_CORNER_NUM);
        }
        else if(eEdge_top_right & uw_edge)
        {
            pst_edge->setGeometry(w - SCALE_CORNER_NUM,0,SCALE_CORNER_NUM,SCALE_CORNER_NUM);
        }
        else if(eEdge_bot_left & uw_edge)
        {
            pst_edge->setGeometry(0,h - SCALE_CORNER_NUM,SCALE_CORNER_NUM,SCALE_CORNER_NUM);
        }
        else
        {
            pst_edge->setGeometry(w - SCALE_CORNER_NUM,h - SCALE_CORNER_NUM,SCALE_CORNER_NUM,SCALE_CORNER_NUM);
        }
        pst_edge->show();
        pst_edge->raise();
    }

    /* corner strips overlap the edge strips, they must stay on top */
    QHash<QObject*,quint32>::iterator it_c = m_hash_edge.begin();
    for(; it_c != m_hash_edge.end(); it_c++)
    {
        if(it_c.value() & eEdge_corner_mask)
        {
            static_cast<QWidget*>(it_c.key())->raise();
        }
    }
}

/* Scale every captured widget geometry/font, center the top level content */
void ScaleHelper::prvApplyRatio(qreal f_ratio)
{
    m_ratio = f_ratio;

    int cw = qRound(m_base_width * f_ratio);
    int ch = qRound(m_base_height * f_ratio);
    int ox = (m_pst_root->width() - cw) / 2;
    int oy = (m_pst_root->height() - ch) / 2;

    QHash<QWidget*,sScale_base_t>::iterator it = m_hash_base.begin();
    for(; it != m_hash_base.end(); it++)
    {
        QWidget *pst_w = it.key();
        sScale_base_t st_base = it.value();

        /* Layout managed widgets keep their geometry; only font is scaled */
        if(st_base.b_is_geom_free)
        {
            QRect st_geom(qRound(st_base.st_geom.left()   * f_ratio),
                          qRound(st_base.st_geom.top()    * f_ratio),
                          qRound(st_base.st_geom.width()  * f_ratio),
                          qRound(st_base.st_geom.height() * f_ratio));

            /* Direct children of the content holder are shifted to center the content */
            if(pst_w->parentWidget() == m_pst_root)
            {
                st_geom.translate(ox,oy);
            }
            pst_w->setGeometry(st_geom);
        }

        pst_w->setFont(prvScaleFont(st_base.st_font,f_ratio));

        /* Combo box inner line edit holds its own font; scale it from the base font */
        QComboBox *pst_combo = qobject_cast<QComboBox*>(pst_w);
        if(pst_combo != Q_NULLPTR && pst_combo->lineEdit() != Q_NULLPTR)
        {
            pst_combo->lineEdit()->setFont(prvScaleFont(st_base.st_font,f_ratio));
        }
    }
}

qreal ScaleHelper::prvRatioOfSize() const
{
    if(m_base_width <= 0 || m_base_height <= 0)
    {
        return 1.0;
    }

    qreal f_rw = (qreal)m_pst_host->width() / (qreal)m_base_width;
    qreal f_rh = (qreal)m_pst_host->height() / (qreal)m_base_height;
    qreal f_ratio = qMin(f_rw,f_rh);
    if(f_ratio < SCALE_MIN_RATIO)
    {
        f_ratio = SCALE_MIN_RATIO;
    }
    if(f_ratio > SCALE_MAX_RATIO)
    {
        f_ratio = SCALE_MAX_RATIO;
    }
    return f_ratio;
}

/* A geometry is hand set if no layout of the parent manages this widget */
bool ScaleHelper::prvIsGeomFree(QWidget *pst_w)
{
    QWidget *pst_parent = pst_w->parentWidget();
    if(pst_parent == Q_NULLPTR)
    {
        return false;
    }
    QLayout *pst_lay = pst_parent->layout();
    if(pst_lay != Q_NULLPTR && pst_lay->indexOf(pst_w) >= 0)
    {
        return false;
    }
    return true;
}

QFont ScaleHelper::prvScaleFont(const QFont &st_src, qreal f_ratio)
{
    QFont st_font = st_src;
    if(st_font.pointSizeF() > 0.0)
    {
        st_font.setPointSizeF(st_src.pointSizeF() * f_ratio);
    }
    else if(st_font.pixelSize() > 0)
    {
        st_font.setPixelSize(qRound(st_src.pixelSize() * f_ratio));
    }
    return st_font;
}

void ScaleHelper::prvStartResize(const QPoint &st_global, quint32 uw_edge)
{
    m_b_resizing = true;
    m_uw_edge = uw_edge;
    m_st_press_global = st_global;
    m_st_press_geom = m_pst_host->geometry();
}

void ScaleHelper::prvDoResize(const QPoint &st_global)
{
    int dx = st_global.x() - m_st_press_global.x();
    int dy = st_global.y() - m_st_press_global.y();

    int x = m_st_press_geom.left();
    int y = m_st_press_geom.top();
    int w = m_st_press_geom.width();
    int h = m_st_press_geom.height();

    /* Corner drag: lock aspect ratio, resize by the larger pointer delta */
    if(m_uw_edge & eEdge_corner_mask)
    {
        if(m_base_width <= 0 || m_base_height <= 0)
        {
            return;
        }
        qreal f_arw = (qreal)m_base_width / (qreal)m_base_height;

        /* expand the corner flag into its two edge directions */
        quint32 uw_dir = eEdge_none;
        if(m_uw_edge & (eEdge_right | eEdge_top_right | eEdge_bot_right))
        {
            uw_dir |= eEdge_right;
        }
        if(m_uw_edge & (eEdge_left | eEdge_top_left | eEdge_bot_left))
        {
            uw_dir |= eEdge_left;
        }
        if(m_uw_edge & (eEdge_bottom | eEdge_bot_left | eEdge_bot_right))
        {
            uw_dir |= eEdge_bottom;
        }
        if(m_uw_edge & (eEdge_top | eEdge_top_left | eEdge_top_right))
        {
            uw_dir |= eEdge_top;
        }

        int sw_new_w;
        int sh_new_h;

        /* width/height change implied by the pointer */
        int sw_dw = 0;
        int sh_dh = 0;
        if(uw_dir & eEdge_right)
        {
            sw_dw = dx;
        }
        if(uw_dir & eEdge_left)
        {
            sw_dw = -dx;
        }
        if(uw_dir & eEdge_bottom)
        {
            sh_dh = dy;
        }
        if(uw_dir & eEdge_top)
        {
            sh_dh = -dy;
        }

        /* project the pointer move onto the window diagonal, so a purely
           horizontal or vertical drag still shrinks both axes proportionally */
        sw_new_w = w + qRound(0.5 * (qreal)(sw_dw + sh_dh * m_base_width / m_base_height));
        sh_new_h = qRound(sw_new_w / f_arw);

        if(sw_new_w < SCALE_MIN_HOST_W)
        {
            sw_new_w = SCALE_MIN_HOST_W;
            sh_new_h = qRound(sw_new_w / f_arw);
        }
        if(sh_new_h < SCALE_MIN_HOST_H)
        {
            sh_new_h = SCALE_MIN_HOST_H;
            sw_new_w = qRound(sh_new_h * f_arw);
        }

        /* keep the opposite corner fixed */
        if(uw_dir & eEdge_left)
        {
            x = m_st_press_geom.right() - sw_new_w + 1;
        }
        if(uw_dir & eEdge_top)
        {
            y = m_st_press_geom.bottom() - sh_new_h + 1;
        }

        m_pst_host->setGeometry(x,y,sw_new_w,sh_new_h);
        return;
    }

    if(m_uw_edge & eEdge_top)    { y += dy; h -= dy; }
    if(m_uw_edge & eEdge_bottom) { h += dy; }
    if(m_uw_edge & eEdge_left)   { x += dx; w -= dx; }
    if(m_uw_edge & eEdge_right)  { w += dx; }

    if(w < SCALE_MIN_HOST_W)
    {
        w = SCALE_MIN_HOST_W;
    }
    if(h < SCALE_MIN_HOST_H)
    {
        h = SCALE_MIN_HOST_H;
    }

    m_pst_host->setGeometry(x,y,w,h);
}
