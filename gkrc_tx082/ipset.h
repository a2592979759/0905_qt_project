#ifndef IPSET_H
#define IPSET_H

#include <QDialog>
#include <QScreen>
#include <QGuiApplication>
#include <QCloseEvent>
#include <QMouseEvent>
#include <QPoint>

namespace Ui {
class ipSet;
}

class ipSet : public QDialog
{
    Q_OBJECT

public:
    explicit ipSet(QDialog *parent = nullptr);
    ~ipSet() override;

    void para_init();//参数初始化

private slots:
    void on_cancel_btn_clicked();//取消按钮
    void on_confirm_btn_clicked();//确认按钮
    void on_close_btn_clicked();//关闭按钮

signals:
    void sig_getIPPort(QString sendIP,       //设备IP
                       QString receiveIP,    //本机IP
                       QString ctrlInfoPort, //控制消息端口 62451
                       QString dataPort      //业务数据端口 62452
                       );
    void sig_closeMaskWidget();//关闭蒙层界面

private:
    Ui::ipSet *ui;

    bool m_b_moving;//是否正在拖动
    QPoint m_st_press_global;//按下时的全局坐标

protected:
    void closeEvent(QCloseEvent *event) override;
    void mousePressEvent(QMouseEvent *event) override;//按住空白处拖动窗口
    void mouseMoveEvent(QMouseEvent *event) override;
    void mouseReleaseEvent(QMouseEvent *event) override;
    bool eventFilter(QObject *pst_obj, QEvent *pst_event) override;//标签上按住也可拖动
};

#endif // IPSET_H
