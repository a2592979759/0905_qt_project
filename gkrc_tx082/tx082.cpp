#pragma execution_character_set("utf-8")
#include "tx082.h"
#include "ui_tx082.h"

short getCRC16(char *buf, int len)
{
    unsigned short data, crc = 0xffff;
    unsigned int i;
    for (; len > 0; len--, buf++)
    {
        data = ((unsigned short) *buf) << 8;
        for (i = 0; i < 8; i++, data <<= 1)
        {
            if ((crc ^ data) & 0x8000)
            {
                crc = (unsigned short) ((crc << 1) ^ 0x1021);
            }
            else
            {
                crc <<= 1;
            }
        }
    }
    return crc;
}

void AddArrayData(QByteArray &array, int data, int len)
{
    const size_t size = sizeof(int);
    uchar temp[size];
    qToBigEndian(data,temp);
    array.append((char *)(temp+(size-len)),len);
}

void AddArrayData(QByteArray &array, qlonglong data, int len)
{
    const size_t size = sizeof(qlonglong);
    uchar temp[size];
    qToBigEndian(data,temp);
    array.append((char *)(temp+(size-len)),len);
}

tx082::tx082(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::tx082)
{
    ui->setupUi(this);

    para_init();
    connect_init();

    showTimeTimer->start(1000);
}

tx082::~tx082()
{
    showTimeTimer->stop();
    ctrlReceiver->close();
    dataReceiver->close();
    delete ctrlReceiver;
    delete dataReceiver;
    delete ui;
}

void tx082::para_init()
{
    /*设置无边框置顶*/
    this->setWindowFlags(Qt::FramelessWindowHint);

    showTimeTimer = new QTimer(this);
    sender = new QUdpSocket(this);
    ctrlReceiver = new QUdpSocket(this);
    dataReceiver = new QUdpSocket(this);


    senderIp = QHostAddress("192.168.12.200");
    receiverIp = QHostAddress("192.168.12.1");
    ctrlPort = static_cast<quint16>(QString("62451").toInt()) ;
    dataPort = static_cast<quint16>(QString("62452").toInt()) ;
#if 0
    ctrlReceiver->bind(senderIp,ctrlPort);
    dataReceiver->bind(receiverIp,dataPort);
#endif

    /*记录中心滚动条（竖向随内容出现，配色见 main.cpp 的应用级滚动条样式）*/
    ui->orderShow_txt->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);

    /*实例化IP设置界面*/
    m_ipSet = new ipSet();

    /*蒙层界面：作为主窗内部子控件，ip设置弹窗关闭后隐藏*/
    maskWidget = new QWidget(this);
    maskWidget->setStyleSheet("QWidget{background-color:rgba(0,0,0,0.55);}");
    maskWidget->hide();

    m_IperfSetForm = new IperfSetForm();
    m_GlobalLog = new GlobalLog();
    m_GlobalState = new GlobalState();


    m_ScaleHelper = new ScaleHelper(this);

    /*全局兜底样式：未被单独指定样式的控件统一按军用设备配色*/
    /*QWidget 兜底用来盖住窗口默认的浅灰底（顶部/右栏/页签内页留白），QFrame 去掉默认 3D 边框*/
    ui->centralwidget->setStyleSheet(
                "QWidget{background-color:#2E3A2F;}"
                "QFrame{background-color:#2E3A2F;border:none;}"
                "QPushButton{background-color:#4A6B3F;color:#E6F0E0;border:1px solid #6B8C5F;border-radius:2px;}"
                "QPushButton:hover{background-color:#5A7B4F;}"
                "QPushButton:pressed{background-color:#8A7D3A;}"
                "QPushButton:disabled{background-color:#3A4A3B;color:#9DAF96;}"
                "QLineEdit{background-color:#3A4A3B;color:#C8DCC0;border:1px solid #6B8C5F;}"
                "QTextEdit{background-color:#2E3A2F;color:#C8DCC0;border:none;}"
                "QLabel{color:#C8DCC0;background:transparent;}"
                "QComboBox{background-color:#3A4A3B;color:#C8DCC0;border:1px solid #6B8C5F;}");

    /*遍历所有下拉框，统一修改*/
    QFont font1("苹方 粗体",11);
    QList<QComboBox*> wls = this->findChildren<QComboBox*>();
    QList<QComboBox*>::iterator it = wls.begin();
    for (; it != wls.end(); it++)
    {
        /*QComboBox设置样式时必须得有这一句才能生效*/
        (*it)->setView(new QListView());
        QLineEdit *lineEdit = new QLineEdit;
        lineEdit->setReadOnly(true);
        lineEdit->setAlignment(Qt::AlignCenter);
        lineEdit->setFont(font1);
        lineEdit->setStyleSheet("background-color:#3A4A3B;color:#C8DCC0;border:none;");
        (*it)->setLineEdit(lineEdit);
        /*内容居中*/
        for(int i = 0; i < (*it)->count(); i++)
        {
            dynamic_cast<QStandardItemModel*>((*it)->view()->model())->item(i)->setTextAlignment(Qt::AlignCenter);
        }
    }

    localNodeID = 0;
#if 0
    /*隐藏iperf界面*/
    ui->iperfSet_btn->hide();
#endif
    /*固定尺寸，居中显示于屏幕中央*/
#if 0
    this->setFixedSize(1920,1080);
#endif
    this->move((QGuiApplication::primaryScreen()->geometry().width() - this->width())/2,
               (QGuiApplication::primaryScreen()->geometry().height() - this->height())/2);
}

void tx082::connect_init()
{
    connect(showTimeTimer,&QTimer::timeout,this,&tx082::slt_timeUpdata);
    connect(ctrlReceiver,&QUdpSocket::readyRead,this,&tx082::slt_ctrlReceive);
    connect(m_ipSet,&ipSet::sig_getIPPort,this,&tx082::slt_getIPPort);

    /*关闭蒙层界面*/
    connect(m_ipSet,&ipSet::sig_closeMaskWidget,this,&tx082::slt_closeMaskWidget);

    /*关闭iperf界面*/
    connect(this,&tx082::sig_closeIperfSetForm,m_IperfSetForm,&IperfSetForm::slt_closeIperfSetForm);

    /*清除包数统计*/
    connect(m_IperfSetForm,&IperfSetForm::sig_clearPacketSum,this,&tx082::slt_clearPacketSum);

    /*获取统计信息*/
    connect(this,&tx082::sig_getCalInfo,m_IperfSetForm,&IperfSetForm::slt_getCalInfo);
}

void tx082::showMsgTip(QString str,int type)
{
    QDateTime currentTime = QDateTime::currentDateTime();
    QString currentTimeStr = currentTime.toString("yyyy/MM/dd hh:mm:ss:");

    ui->orderShow_txt->append(currentTimeStr + str);
    /*跟随最新日志，避免新内容来了却停在旧位置*/
    ui->orderShow_txt->verticalScrollBar()->setValue(ui->orderShow_txt->verticalScrollBar()->maximum());

    writeLog(str,type);
}

void tx082::writeLog(QString str,int type)
{
    QDateTime currentTime = QDateTime::currentDateTime();
    QString currentTimeStr = currentTime.toString("yyyy/MM/dd hh:mm:ss:");

    if(type == 0)
        m_GlobalLog->WriteToLog("[消息]："+currentTimeStr+str);
    else if(type == 1)
        m_GlobalLog->WriteToLog("[错误]："+currentTimeStr+str);
    else if(type == 2)
        m_GlobalLog->WriteToLog("[警告]："+currentTimeStr+str);
}

void tx082::writeState(QString str)
{
    QDateTime currentTime = QDateTime::currentDateTime();
    QString currentTimeStr = currentTime.toString("yyyy/MM/dd hh:mm:ss:");
    m_GlobalState->WriteToState(currentTimeStr+str);
}

void tx082::Sleep(int msec)
{
    QTime dieTime = QTime::currentTime().addMSecs(msec);
    while( QTime::currentTime() < dieTime );
}


void tx082::sendOrder(signed char sType,short sLen,QByteArray sData)
{
    QByteArray sendData;
    short crc16 = 0;
    sendData.clear();
    sendData.append(sType);
    AddArrayData(sendData,sLen,2);
    sendData.append(sData);
    crc16 = getCRC16(sendData.data(),sendData.size());
    AddArrayData(sendData,crc16,2);

    sender->writeDatagram(sendData.data(),sendData.size(),senderIp, ctrlPort);

    QString msgTip;
    switch (sType)
    {

    default:
        msgTip = "消息发送完成";
        break;
    }
    showMsgTip(msgTip,0);
}


void tx082::slt_timeUpdata()
{
    ui->timeShow_txt->setText(QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss"));
}


void tx082:: slt_ctrlReceive()
{
    QDateTime currentTime = QDateTime::currentDateTime();
    QString currentTimeStr = currentTime.toString("yyyy/MM/dd hh:mm:ss:");
    QString contentStr;

    QByteArray qDataLen;
    qDataLen.clear();
    short dataLen = 0;

    QByteArray llByteArray;
    llByteArray.clear();
    qlonglong longlongData;

    while(ctrlReceiver->hasPendingDatagrams())
    {
        QByteArray datagram;
        datagram.clear();
        datagram.resize(ctrlReceiver->pendingDatagramSize());
        ctrlReceiver->readDatagram(datagram.data(),datagram.size());

        qDataLen.clear();
        qDataLen.append(datagram[2]);
        qDataLen.append(datagram[1]);
        memcpy(&dataLen,qDataLen.data(),2);
#if 0
        qDebug()<<"datagram.size():"<<datagram.size()<<" dataLen + 5:"<<dataLen + 5;
        int effctDataLen = (dataLen + 5)%4 == 0?(dataLen + 5)/4:(dataLen + 5)/4+1;
        qDebug()<<"effctDataLen:"<<effctDataLen;
        if(effctDataLen == datagram.size()/4)//长度保护，当(数据有效长度+5)%4等于0时与UDP接收的数据长度/4进行比较，如果(数据有效长度+5)%4非等于0时需要+1再与UDP接收的数据长度/4进行比较，若相等则说明数据有效，反之则无效
#endif
        {
            showMsgTip("udp接收",0);
            switch (datagram[0]) {
            case '\x11':
                if(char(datagram[3]) == '\x0F')
                    showMsgTip("节点角色/工作状态设置完成，当前为主节点",0);
                else if(char(datagram[3]) == '\x1F')
                    showMsgTip("节点角色/工作状态设置完成，当前为从节点",0);
                break;
            case '\x13':
                if(char(datagram[3]) == 0)
                    showMsgTip("工作带宽配置完成，工作带宽为0",0);
                else if(char(datagram[3]) == 1)
                    showMsgTip("工作带宽配置完成，工作带宽为1",0);
                else if(char(datagram[3]) == 2)
                    showMsgTip("工作带宽配置完成，工作带宽为2",0);
                break;
            case '\x14':
                qDebug()<<"datagram[3]:"<<static_cast<char>(datagram[3]);
                showMsgTip(QString("本节点ID配置/查询设置完成，本节点ID为%1").arg(QString::number(static_cast<char>(datagram[3]))),0);
                break;
            case '\x16':
                if(datagram.length() > 10)
                {
                    llByteArray.clear();
                    llByteArray.append(datagram[10]);
                    llByteArray.append(datagram[9]);
                    llByteArray.append(datagram[8]);
                    llByteArray.append(datagram[7]);
                    llByteArray.append(datagram[6]);
                    llByteArray.append(datagram[5]);
                    llByteArray.append(datagram[4]);
                    llByteArray.append(datagram[3]);
                    memcpy(&longlongData,llByteArray.data(),8);
                    showMsgTip(QString("频点配置完成，频点为%1MHz").arg(QString::number(longlongData/1000000)),0);
                }
                break;
            case '\x22':
                ui->getWorkBandWidth_txt->setText(QString::number(static_cast<char>(datagram[3])));
                showMsgTip(QString("工作带宽查询完成,工作带宽为%1").arg(QString::number(static_cast<char>(datagram[3]))),0);
                break;
            case '\x23':
                ui->getWorkFreq_txt->setText(QString::number(static_cast<char>(datagram[3])));
                showMsgTip(QString("工作频段/频点查询完成，工作频段为%1").arg(QString::number(static_cast<char>(datagram[3]))),0);
                break;
            case '\x34':
                ui->getCurrentState_txt->setText(QString::number(static_cast<char>(datagram[3])));
                showMsgTip(QString("节点当前工作状态查询完成，节点当前工作状态为%1").arg(QString::number(static_cast<char>(datagram[3]))),0);
                break;
            case '\x35':
                ui->getClusterState_txt->setText(QString::number(static_cast<char>(datagram[3])));
                showMsgTip(QString("簇状态查询完成，簇状态为%1").arg(QString::number(static_cast<char>(datagram[3]))),0);
                break;
            default:
                break;
            }
        }

    }
}

void tx082::slt_getIPPort(
        QString sendIP,
        QString receiveIP,
        QString ctrlInfoPort,
        QString qDataPort
        )
{
    senderIp = QHostAddress(sendIP);
    receiverIp = QHostAddress(receiveIP);
    ctrlPort = static_cast<unsigned short>(ctrlInfoPort.toInt()) ;
    dataPort = static_cast<unsigned short>(qDataPort.toInt());
    ctrlReceiver->close();
    dataReceiver->close();
    ctrlReceiver->bind(receiverIp,ctrlPort);

    emit sig_getSendIP(receiveIP);

}

void tx082::slt_showTxtTip(QString txt,int type)
{
    showMsgTip(txt,type);
}

void tx082::slt_closeMaskWidget()
{
    maskWidget->hide();
}

void tx082::slt_clearPacketSum()
{
    QByteArray sendData;
    short dataLen = 0;
    short crc16 = 0;
    sendData.clear();
    sendData.append('\x24');
    dataLen = 0;
    AddArrayData(sendData,dataLen,2);
    crc16 = getCRC16(sendData.data(),sendData.size());
    AddArrayData(sendData,crc16,2);

    sender->writeDatagram(sendData.data(),sendData.size(),senderIp, ctrlPort);
    showMsgTip("清除包数统计",0);
}

void tx082::changeEvent(QEvent* e)
{
    QWidget::changeEvent(e);
}
void tx082::closeEvent(QCloseEvent *event)
{
    Q_UNUSED(event)
}

void tx082::on_iperfSet_btn_clicked()
{
    m_IperfSetForm->showNormal();
}

void tx082::on_shrink_btn_clicked()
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

void tx082::on_ipset_btn_clicked()
{
    /*显示蒙层界面（覆盖除弹窗外的区域）*/
    maskWidget->setGeometry(0,0,this->width(),this->height());
    maskWidget->show();
    maskWidget->raise();
    m_ipSet->show();
}

void tx082::on_mini_btn_clicked()
{
    this->showMinimized();
}

void tx082::on_close_btn_clicked()
{
    m_ipSet->close();
    this->close();
}

void tx082::on_clear_btn_clicked()
{
    ui->orderShow_txt->clear();
}

void tx082::on_devStateSelect_btn_clicked()
{
    QByteArray sendData;
    sendData.append('\x00');
    sendData.append('\x00');
    sendOrder('\x22',2,sendData);
    Sleep(100);

    sendData.clear();
    sendData.append('\x00');
    sendData.append('\x00');
    sendOrder('\x34',2,sendData);
    Sleep(100);

    sendData.clear();
    sendData.append('\x00');
    sendData.append('\x00');
    sendOrder('\x67',2,sendData);
    Sleep(100);

}

void tx082::on_setWorkState_btn_clicked()
{
    char workState;
    if(ui->setWorkState_txt->currentIndex() == 0)
    {
        workState = '\x0F';
    }
    else
    {
        workState = '\x1F';
    }
    QByteArray sendData;
    sendData.append(workState);
    sendOrder('\x11',1,sendData);
}

void tx082::on_setWorkBandWidth_btn_clicked()
{
    char workBandWidth = static_cast<char>(ui->setWorkState_txt->currentIndex());
    QByteArray sendData;
    sendData.append(workBandWidth);
    sendOrder('\x13',1,sendData);
}

void tx082::on_setWorkPara_btn_clicked()
{
    char workPara = static_cast<char>(ui->setWorkPara_txt->text().toInt());
    QByteArray sendData;
    sendData.append(workPara);
    sendData.append('\x00');
    sendOrder('\x63',2,sendData);
}

void tx082::on_getWorkPara_btn_clicked()
{
    QByteArray sendData;
    sendData.append('\x00');
    sendData.append('\x00');
    sendOrder('\x67',2,sendData);
}

void tx082::on_setStatisticalInfoClear_btn_clicked()
{
    QByteArray sendData;
    sendData.append('\x00');
    sendData.append('\x00');
    sendOrder('\x24',2,sendData);
}
