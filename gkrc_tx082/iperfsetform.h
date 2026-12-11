#ifndef IPERFSETFORM_H
#define IPERFSETFORM_H

#include <QWidget>
#include <QProcess>
#include <QDebug>
#include <QScreen>
#include <QGuiApplication>
#include <QScrollBar>
#include "globalstruct.h"
#include "scalehelper.h"

namespace Ui {
class IperfSetForm;
}

class IperfSetForm : public QWidget
{
    Q_OBJECT

public:
    explicit IperfSetForm(QWidget *parent = nullptr);
    ~IperfSetForm() override;
    void para_init();//参数初始化

public slots:
    void slt_sendIperfRead();//发送iperf读取数据
    void slt_receiveIperfRead();//接受iperf读取数据
    void slt_getSendIP(QString);//获取发送的IP（点对点）
    void slt_closeIperfSetForm();//关闭iperf测试界面
    void slt_getCalInfo(tag_STRU_GLOBAL_PARA);//获取统计信息（PL发送编码块总数 PL接收编码块总数 CRC错误总数）

private slots:
    void on_close_btn_clicked();//关闭按钮
    void on_startTest_btn_clicked();//发送开始测试
    void on_startTest_btn_2_clicked();//接收开始测试
    void on_sendMsgClear_btn_clicked();//发送清空
    void on_revMsgClear_btn_clicked();//接收清空
    void on_min_btn_clicked();//最小化
    void on_shrink_btn_clicked();//等比缩小
    void on_clearPacketSum_btn_clicked();//清除包数统计

signals:
    void sig_clearPacketSum();//清除包数统计

private:
    Ui::IperfSetForm *ui;

    bool isStartSendTest;//是否为开始发送测试
    QProcess sendIperf;//发送iperf进程

    bool isStartReceiveTest;//是否为开始接受测试
    QProcess receiveIperf;//接收iperf进程

    ScaleHelper *m_ScaleHelper;
};

#endif // IPERFSETFORM_H
