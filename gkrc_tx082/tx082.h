#ifndef TX082_H
#define TX082_H

#include <QMainWindow>
#include <QPixmap>
#include <QDebug>
#include <QPainter>
#include <QtMath>
#include <QLabel>
#include <QTimer>
#include <QDateTime>
#include <QUdpSocket>
#include <QScrollBar>
#include <QTableView>
#include <QListView>
#include <QStandardItemModel>
#include <QtEndian>
#include <QBuffer>
#include <QMessageBox>
#include <QMouseEvent>
#include <QCursor>
#include <QScreen>
#include <QGuiApplication>
#include <QLabel>
#include <QProcess>
#include <QAbstractSocket>
#include <QThread>
#include <QDataStream>
#include <QFileDialog>
#include <QFormLayout>
#include <./JsonParse/cJSON.h>
#include <./JsonParse/CJsonObject.hpp>
#include <QMessageBox>
#include "globalstruct.h"
#include "ipset.h"
#include "iperfsetform.h"
#include "globallog.h"
#include "globalstate.h"
#include "scalehelper.h"



QT_BEGIN_NAMESPACE
namespace Ui { class tx082; }
QT_END_NAMESPACE

class tx082 : public QMainWindow
{
    Q_OBJECT

public:
    tx082(QWidget *parent = nullptr);
    ~tx082() override;

    void para_init();//参数初始化
    void connect_init();//连接初始化
    void showMsgTip(QString,int);//显示消息提示
    void writeLog(QString,int);//写日志
    void writeState(QString);//写状态
    void Sleep(int msec);//延时(单位ms)
    void sendOrder(signed char sType,short sLen,QByteArray sData);//发送指令

public slots:
    void slt_timeUpdata();//更新时间显示
    void slt_ctrlReceive();//控制信息接收
    void slt_getIPPort(QString sendIP,
                       QString receiveIP,
                       QString ctrlInfoPort, //控制消息端口 62451
                       QString dataPort      //业务数据端口 62452

                       );//获取IP端口
    void slt_showTxtTip(QString,int);//显示文本提示

    void slt_closeMaskWidget();//关闭蒙层界面

    void slt_clearPacketSum();//清除包数统计

signals:
    void sig_getSendIP(QString);//获取发送的IP(点对点)
    void sig_getCalInfo(tag_STRU_GLOBAL_PARA);//获取统计信息（PL发送编码块总数 PL接收编码块总数 CRC错误总数）

    void sig_closeIperfSetForm();//关闭iperf测试界面
protected:
    void changeEvent(QEvent* e) override;
    void closeEvent(QCloseEvent *event) override;
private slots:
    void on_iperfSet_btn_clicked();//iperf设置
    void on_shrink_btn_clicked();//等比缩小

    void on_ipset_btn_clicked();//ip设置
    void on_mini_btn_clicked();//最小化
    void on_close_btn_clicked();//关闭
    void on_clear_btn_clicked();//清空

    /*****************************************/
    /******************点对点******************/
    /*****************************************/
    void on_devStateSelect_btn_clicked();//设备状态查询(点对点)
    void on_setWorkState_btn_clicked();//工作状态设置
    void on_setWorkBandWidth_btn_clicked();//工作带宽设置
    void on_setWorkPara_btn_clicked();//工作参数设置
    void on_getWorkPara_btn_clicked();//工作参数查询
    void on_setStatisticalInfoClear_btn_clicked();//统计信息清零

private:
    Ui::tx082 *ui;

    QTimer *showTimeTimer;//显示当前时间定时器
    QUdpSocket *sender;   //发送（控制信息62451 业务数据62452）
    QUdpSocket *ctrlReceiver; //控制信息接收（控制信息62451 业务数据62452）
    QUdpSocket *dataReceiver; //业务数据接收（控制信息62451 业务数据62452）
    QHostAddress senderIp;   //发送IP
    QHostAddress receiverIp; //接收IP
    quint16 ctrlPort;    //控制信息udp端口
    quint16 dataPort;    //业务数据udp端口
    ipSet *m_ipSet;//ip设置界面

    QWidget *maskWidget;//蒙层界面

    IperfSetForm *m_IperfSetForm;//iperf设置界面

    GlobalLog *m_GlobalLog;//日志
    GlobalState *m_GlobalState;//状态信息

    ScaleHelper *m_ScaleHelper;

    int localNodeID;//本节点ID
};
#endif // TX082_H
