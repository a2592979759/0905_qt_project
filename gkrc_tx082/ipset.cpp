#pragma execution_character_set("utf-8")
#include "ipset.h"
#include "ui_ipset.h"

ipSet::ipSet(QDialog *parent) :
    QDialog(parent),
    ui(new Ui::ipSet)
{
    ui->setupUi(this);
    m_b_moving = false;
    para_init();
}

ipSet::~ipSet()
{
    delete ui;
}

void ipSet::para_init()
{
    this->setWindowFlags(Qt::FramelessWindowHint|Qt::WindowStaysOnTopHint);

    /*标签上按住也可拖动：标签默认不接收鼠标事件*/
    QList<QLabel*> lst_label = this->findChildren<QLabel*>();
    for(int i = 0; i < lst_label.size(); i++)
    {
        lst_label.at(i)->installEventFilter(this);
    }

    /*固定尺寸，居中显示于屏幕中央*/
#if 0
    this->setFixedSize(560,460);
#endif
    this->move((QGuiApplication::primaryScreen()->geometry().width() - this->width())/2,
               (QGuiApplication::primaryScreen()->geometry().height() - this->height())/2);
}


/*按住空白处拖动窗口*/
void ipSet::mousePressEvent(QMouseEvent *event)
{
    if(Qt::LeftButton == event->button())
    {
        m_b_moving = true;
        m_st_press_global = event->globalPos();
        event->accept();
        return;
    }
    QDialog::mousePressEvent(event);
}

void ipSet::mouseMoveEvent(QMouseEvent *event)
{
    if(m_b_moving)
    {
        QPoint st_offset = event->globalPos() - m_st_press_global;
        this->move(this->pos() + st_offset);
        m_st_press_global = event->globalPos();
        event->accept();
        return;
    }
    QDialog::mouseMoveEvent(event);
}

void ipSet::mouseReleaseEvent(QMouseEvent *event)
{
    if(m_b_moving && Qt::LeftButton == event->button())
    {
        m_b_moving = false;
        event->accept();
        return;
    }
    QDialog::mouseReleaseEvent(event);
}

/*标签上按住拖动：转交到本对话框的拖动逻辑*/
bool ipSet::eventFilter(QObject *pst_obj, QEvent *pst_event)
{
    if(QEvent::MouseButtonPress == pst_event->type())
    {
        QMouseEvent *pst_me = static_cast<QMouseEvent*>(pst_event);
        if(Qt::LeftButton == pst_me->button())
        {
            m_b_moving = true;
            m_st_press_global = pst_me->globalPos();
            return true;
        }
    }
    else if(QEvent::MouseMove == pst_event->type())
    {
        QMouseEvent *pst_me = static_cast<QMouseEvent*>(pst_event);
        if(m_b_moving)
        {
            QPoint st_offset = pst_me->globalPos() - m_st_press_global;
            this->move(this->pos() + st_offset);
            m_st_press_global = pst_me->globalPos();
            return true;
        }
    }
    else if(QEvent::MouseButtonRelease == pst_event->type())
    {
        QMouseEvent *pst_me = static_cast<QMouseEvent*>(pst_event);
        if(m_b_moving && Qt::LeftButton == pst_me->button())
        {
            m_b_moving = false;
            return true;
        }
    }
    return QDialog::eventFilter(pst_obj,pst_event);
}


void ipSet::on_cancel_btn_clicked()
{
    this->close();
}

void ipSet::on_confirm_btn_clicked()
{
    emit sig_getIPPort(ui->sendIP_txt->text(),ui->receiveIP_txt->text(),ui->ctrlInfoPort_txt->text(),ui->dataPort_txt->text());
    this->close();
}

void ipSet::on_close_btn_clicked()
{
    this->close();
}

/*通知主窗隐藏蒙层*/
void ipSet::closeEvent(QCloseEvent *event)
{
    emit sig_closeMaskWidget();
    QDialog::closeEvent(event);
}
