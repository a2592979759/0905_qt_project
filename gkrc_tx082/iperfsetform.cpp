#pragma execution_character_set("utf-8")
#include "iperfsetform.h"
#include "ui_iperfsetform.h"

IperfSetForm::IperfSetForm(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::IperfSetForm)
{
    ui->setupUi(this);
    para_init();
}

IperfSetForm::~IperfSetForm()
{
    QString taskKillStr;
    taskKillStr = "taskkill /pid "+QString::number(sendIperf.processId());
    sendIperf.start(taskKillStr);
    sendIperf.close();

    taskKillStr = "taskkill /pid "+QString::number(receiveIperf.processId());
    receiveIperf.start(taskKillStr);
    receiveIperf.close();

    delete ui;
}

void IperfSetForm::para_init()
{
    /*设置置顶*/
    this->setWindowFlags(Qt::FramelessWindowHint);

    /*是否为开始发送测试(默认为开始发送)*/
    isStartSendTest = true;
    isStartReceiveTest = true;

    m_ScaleHelper = new ScaleHelper(this);

    /*全局兜底样式：未被单独指定样式的控件统一按军用设备配色（滚动条配色在 main.cpp 应用级统一定义）*/
    this->setStyleSheet(this->styleSheet() +
                        "QPushButton{background-color:#4A6B3F;color:#E6F0E0;border:1px solid #6B8C5F;border-radius:2px;}"
                        "QPushButton:hover{background-color:#5A7B4F;}"
                        "QPushButton:pressed{background-color:#8A7D3A;}"
                        "QLineEdit{background-color:#3A4A3B;color:#C8DCC0;border:1px solid #6B8C5F;}"
                        "QLabel{color:#C8DCC0;}"
                        "QTextEdit{background-color:#2E3A2F;color:#C8DCC0;border:none;padding:10px;}");

    /*发送/接收消息显示框：竖向滚动条随内容出现*/
    /*注意：QTextEdit 自身不要再 setStyleSheet，否则样式表不完整会顶掉应用级滚动条规则*/
    ui->sendIperfShow_txt->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);
    ui->receiveIperfShow_txt->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);

    /*初始1920x1080，超出屏幕可用区域时按屏幕收缩，居中显示*/
    QRect st_avail = QGuiApplication::primaryScreen()->availableGeometry();
    int sw_base = qMin(1920,st_avail.width() - 20);
    int sh_base = qMin(1080,st_avail.height() - 20);
    this->resize(sw_base,sh_base);
    this->move(st_avail.left() + (st_avail.width() - sw_base)/2,
               st_avail.top() + (st_avail.height() - sh_base)/2);
}


/*发送iperf读取数据*/
void IperfSetForm::slt_sendIperfRead()
{
    /*获取iperf.exe的输出信息*/
    QByteArray output = sendIperf.readAll();
    if(output != "")
    {
        ui->sendIperfShow_txt->append(QString::fromLocal8Bit(output));
        /*跟随最新输出，避免新内容来了却停在旧位置*/
        ui->sendIperfShow_txt->verticalScrollBar()->setValue(ui->sendIperfShow_txt->verticalScrollBar()->maximum());
    }
}


/*接收iperf读取数据*/
void IperfSetForm::slt_receiveIperfRead()
{
    /*获取iperf.exe的输出信息*/
    QByteArray output = receiveIperf.readAll();
    if(output != "")
    {
        ui->receiveIperfShow_txt->append(QString::fromLocal8Bit(output));
        /*跟随最新输出，避免新内容来了却停在旧位置*/
        ui->receiveIperfShow_txt->verticalScrollBar()->setValue(ui->receiveIperfShow_txt->verticalScrollBar()->maximum());
    }
}


/*获取发送的IP（点对点）*/
void IperfSetForm::slt_getSendIP(QString ip)
{
    QStringList ipList = ip.split(".");
    if(ipList.length() >= 4)
        ui->send_c_txt->setText("192.168.14.20"+ipList[ipList.length() - 1]);
}


/*关闭iperf测试界面*/
void IperfSetForm::slt_closeIperfSetForm()
{
    QString taskKillStr;
    taskKillStr = "taskkill /pid "+QString::number(sendIperf.processId());
    sendIperf.start(taskKillStr);
    sendIperf.close();

    taskKillStr = "taskkill /pid "+QString::number(receiveIperf.processId());
    receiveIperf.start(taskKillStr);
    receiveIperf.close();

    this->close();
}

void IperfSetForm::slt_getCalInfo(tag_STRU_GLOBAL_PARA _tag_STRU_GLOBAL_PARA)
{
    ui->plSendSum_txt->setText(QString::number(_tag_STRU_GLOBAL_PARA.plSendSum));
    ui->plRecvSum_txt->setText(QString::number(_tag_STRU_GLOBAL_PARA.plRecvSum));
    ui->crcErrorSum_txt->setText(QString::number(_tag_STRU_GLOBAL_PARA.crcErrorSum));
}

void IperfSetForm::on_close_btn_clicked()
{
    QString taskKillStr;
    taskKillStr = "taskkill /pid "+QString::number(sendIperf.processId());
    sendIperf.start(taskKillStr);
    sendIperf.close();

    taskKillStr = "taskkill /pid "+QString::number(receiveIperf.processId());
    receiveIperf.start(taskKillStr);
    receiveIperf.close();

    isStartSendTest = true;
    ui->startTest_btn->setText("发送开始测试");

    isStartReceiveTest = true;
    ui->startTest_btn_2->setText("接收开始测试");

    ui->sendIperfShow_txt->clear();

    ui->receiveIperfShow_txt->clear();

    this->close();
}

void IperfSetForm::on_startTest_btn_clicked()
{
    if(isStartSendTest)
    {
        isStartSendTest = false;
        ui->startTest_btn->setText("发送关闭测试");
        /*设置命令行参数*/
        QStringList args;
        args << "-u" << "-c" << ui->send_c_txt->text() << "-l" << ui->send_l_txt->text() << "-p" << ui->send_p_txt->text() << "-t" << ui->send_t_txt->text() << "-b" << ui->send_b_txt->text()+"m" << "-i" << "1";
        /*设置程序路径*/
        QString m_currenDir = QCoreApplication::applicationDirPath();
        QString program = m_currenDir + "/" + "iperf/iperf.exe";
        /*启动iperf.exe*/
        sendIperf.start(program,args);
#if 0
        /*等待iperf.exe进程结束*/
        sendIperf.waitForFinished();
#endif
        connect(&sendIperf,SIGNAL(readyRead()),this,SLOT(slt_sendIperfRead()));
    }
    else
    {
        isStartSendTest = true;
        ui->startTest_btn->setText("发送开始测试");

        qDebug()<<"sendIperf.processId():"<<sendIperf.processId();

        /*关闭iperf*/
        QString taskKillStr;
        taskKillStr = "taskkill /pid "+QString::number(sendIperf.processId());
        sendIperf.start(taskKillStr);

        sendIperf.close();
    }

}

void IperfSetForm::on_startTest_btn_2_clicked()
{
    if(isStartReceiveTest)
    {
        isStartReceiveTest = false;
        ui->startTest_btn_2->setText("接收关闭测试");
        /*设置命令行参数*/
        QStringList args;
        args << "-u" << "-s" << "-i" << "1" << "-p" << ui->receive_p_txt_->text();
        /*设置程序路径*/
        QString m_currenDir = QCoreApplication::applicationDirPath();
        QString program = m_currenDir + "/" + "iperf/iperf.exe";
        /*启动iperf.exe*/
        receiveIperf.start(program,args);
#if 0
        /*等待iperf.exe进程结束*/
        sendIperf.waitForFinished();
#endif

        connect(&receiveIperf,SIGNAL(readyRead()),this,SLOT(slt_receiveIperfRead()));
    }
    else
    {
        isStartReceiveTest = true;
        ui->startTest_btn_2->setText("接收开始测试");

        /*关闭iperf*/
        QString taskKillStr;
        taskKillStr = "taskkill /pid "+QString::number(receiveIperf.processId());
        receiveIperf.start(taskKillStr);

        receiveIperf.close();
    }

}

void IperfSetForm::on_sendMsgClear_btn_clicked()
{
    ui->sendIperfShow_txt->clear();
}

void IperfSetForm::on_revMsgClear_btn_clicked()
{
    ui->receiveIperfShow_txt->clear();
}

void IperfSetForm::on_min_btn_clicked()
{
    this->showMinimized();
}

/*等比缩小（60%与100%之间切换）*/
void IperfSetForm::on_shrink_btn_clicked()
{
    if(m_ScaleHelper->getRatio() > 0.85)
    {
        ui->shrink_btn->setIcon(QIcon(":/image/magnify.png"));
    }
    else
    {
        ui->shrink_btn->setIcon(QIcon(":/image/shrink.png"));
    }
    m_ScaleHelper->toggleScale();
}

void IperfSetForm::on_clearPacketSum_btn_clicked()
{
    emit sig_clearPacketSum();
}
