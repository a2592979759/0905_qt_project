#ifndef SCALEHELPER_H
#define SCALEHELPER_H

#include <QObject>
#include <QHash>
#include <QSet>
#include <QList>
#include <QRect>
#include <QFont>
#include <QSize>
#include <QPoint>
#include <QScreen>

class QWidget;

/* Base geometry and font of one child widget */
typedef struct tag_scale_base
{
    QRect st_geom;        //original geometry (relative to parent)
    QFont st_font;        //original font
    bool  b_is_geom_free; //true if geometry can be set by hand (not layout managed)
} sScale_base_t;

/* Border flags for window resizing */
enum eEdgeFlag
{
    eEdge_none       = 0x00,
    eEdge_top        = 0x01,
    eEdge_bottom     = 0x02,
    eEdge_left       = 0x04,
    eEdge_right      = 0x08,
    eEdge_top_left   = 0x10,
    eEdge_top_right  = 0x20,
    eEdge_bot_left   = 0x40,
    eEdge_bot_right  = 0x80,
    eEdge_corner_mask = 0xF0
};

/*
ScaleHelper keeps a whole window proportional:
  - captures every child geometry/font once
  - every non layout widget is re-set with geometry * ratio, fonts are scaled too
  - top level content is centered inside the window
  - a frameless window gets 4 thin border strips for drag-resize
  - dragging on a blank area moves the window
*/
class ScaleHelper : public QObject
{
    Q_OBJECT
public:
    explicit ScaleHelper(QWidget *pst_host);
    ~ScaleHelper() override;

    qreal getRatio() const;//current scale ratio
    QSize getBaseSize() const;//original window size
    void toggleScale();//switch between 60% and 100%

protected:
    bool eventFilter(QObject *pst_obj, QEvent *pst_event) override;

private:
    void prvCaptureBase();//record original geometry/font of every child
    void prvCreateEdges();//create the 4 border strips
    void prvRelayoutEdges();//keep the strips on the window edges
    void prvApplyRatio(qreal f_ratio);//scale all children
    qreal prvRatioOfSize() const;//ratio that fits current window size
    bool prvIsGeomFree(QWidget *pst_w);//true if the geometry is not layout managed
    QFont prvScaleFont(const QFont &st_src, qreal f_ratio);//scale one font

    void prvStartResize(const QPoint &st_global, quint32 uw_edge);//begin border drag
    void prvDoResize(const QPoint &st_global);//apply border drag

private:
    QWidget *m_pst_host;
    QWidget *m_pst_root;//content holder (centralwidget for QMainWindow, host itself otherwise)
    QHash<QWidget *, sScale_base_t> m_hash_base;
    QSet<QObject *> m_hash_move;//blank widgets that drag the window
    QHash<QObject *, quint32> m_hash_edge;

    qreal m_ratio;
    int m_base_width;
    int m_base_height;

    bool m_b_moving;
    QPoint m_st_move_offset;

    bool m_b_resizing;
    quint32 m_uw_edge;
    QPoint m_st_press_global;
    QRect m_st_press_geom;
};

#endif // SCALEHELPER_H
