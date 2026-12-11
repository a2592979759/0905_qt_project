/********************************************************************************
** Form generated from reading UI file 'tx082.ui'
**
** Created by: Qt User Interface Compiler version 5.12.7
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TX082_H
#define UI_TX082_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_tx082
{
public:
    QWidget *centralwidget;
    QLabel *label_17;
    QLabel *timeShow_txt;
    QPushButton *close_btn;
    QPushButton *mini_btn;
    QPushButton *ipset_btn;
    QTabWidget *tabWidget;
    QStackedWidget *stackedWidget;
    QWidget *page_2;
    QFrame *frame;
    QLabel *label_9;
    QPushButton *devStateSelect_btn;
    QFrame *frame_5;
    QLabel *getWorkBandWidth_txt;
    QLabel *label_4;
    QFrame *frame_6;
    QLabel *getWorkFreq_txt;
    QLabel *label_3;
    QFrame *frame_7;
    QLabel *getBeanLockRes_txt;
    QLabel *label_14;
    QFrame *frame_8;
    QLabel *getPhaseAntTemp_txt;
    QLabel *label_16;
    QFrame *frame_10;
    QLabel *getPhaseAntVersion_txt;
    QLabel *label_18;
    QFrame *frame_11;
    QLabel *getChipTemp_txt;
    QLabel *label_21;
    QFrame *frame_12;
    QLabel *getSyncState_txt;
    QLabel *label_22;
    QFrame *frame_13;
    QLabel *getCurrentState_txt;
    QLabel *label_23;
    QFrame *frame_14;
    QLabel *getClusterState_txt;
    QLabel *label_24;
    QFrame *frame_15;
    QLabel *getTimeSlotRes_txt;
    QLabel *label_25;
    QFrame *frame_16;
    QLabel *getBusinessRate_txt;
    QLabel *label_27;
    QFrame *frame_17;
    QLabel *getAbnormalWorkState_txt;
    QLabel *label_28;
    QFrame *frame_2;
    QLabel *devPic_txt;
    QLabel *devConnectState_txt;
    QLabel *devConnectState_pic;
    QLabel *devNodeID_txt;
    QLabel *label_5;
    QFrame *frame_3;
    QLabel *label_65;
    QPushButton *currentNodeId_btn;
    QLineEdit *currentNodeId_txt;
    QLabel *label_19;
    QPushButton *setWorkState_btn;
    QLabel *label_7;
    QComboBox *setWorkState_txt;
    QPushButton *setWorkBandWidth_btn;
    QComboBox *setWorkBandWidth_txt;
    QLabel *label_10;
    QLineEdit *setClusterPara_txt;
    QLabel *label_33;
    QLabel *label_35;
    QLineEdit *setThisNodeID_txt;
    QLineEdit *setNodeID_txt;
    QPushButton *setThisNodeID_btn;
    QPushButton *setClusterPara_btn;
    QLabel *label_36;
    QLineEdit *setFreq_txt;
    QPushButton *setFreq_btn;
    QPushButton *setAimNode_btn;
    QLineEdit *setAimNode_txt;
    QLabel *label_37;
    QPushButton *setSilentMode_btn;
    QComboBox *setSilentMode_txt;
    QLabel *label_11;
    QComboBox *setBeamTestMode_txt;
    QLabel *label_12;
    QPushButton *setBeamTestMode_btn;
    QLineEdit *setSendBeam_txt;
    QLineEdit *setRecvBeam_txt;
    QPushButton *setDynamicResAlloc_btn;
    QLineEdit *setDynamicResAlloc_txt;
    QLabel *label_38;
    QLabel *label_39;
    QPushButton *setSlotTable_btn;
    QLineEdit *setSlotTable_txt;
    QPushButton *setClusterLink_btn;
    QLineEdit *setClusterLink_txt;
    QLabel *label_40;
    QPushButton *setStatisticalInfoClear_btn;
    QPushButton *setNetWorkingStart_btn;
    QPushButton *setNetWorkingStop_btn;
    QPushButton *setBeamScanCtrl_btn;
    QPushButton *setReentryNetwrok_btn;
    QPushButton *setPosInfoBroadcast_btn;
    QLineEdit *setWorkPara_txt;
    QLabel *label_41;
    QPushButton *getWorkPara_btn;
    QPushButton *setWorkPara_btn;
    QLineEdit *setNetworkTopo_txt;
    QLabel *label_42;
    QPushButton *setNetworkTopo_btn;
    QPushButton *getNetWorkTopo_btn;
    QPushButton *getFreqInspection_btn;
    QPushButton *setAutoSelFreq_btn;
    QFrame *frame_9;
    QGridLayout *gridLayout_6;
    QPushButton *clear_btn;
    QLabel *label_6;
    QSpacerItem *horizontalSpacer;
    QTextEdit *orderShow_txt;
    QPushButton *iperfSet_btn;
    QPushButton *testNetwork_btn;

    void setupUi(QMainWindow *tx082)
    {
        if (tx082->objectName().isEmpty())
            tx082->setObjectName(QString::fromUtf8("tx082"));
        tx082->resize(1920, 1080);
        tx082->setMinimumSize(QSize(1920, 1080));
        tx082->setMaximumSize(QSize(1920, 1080));
        tx082->setStyleSheet(QString::fromUtf8("#"));
        centralwidget = new QWidget(tx082);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        centralwidget->setStyleSheet(QString::fromUtf8("#centralwidget{background-color: rgb(234, 236, 241);}"));
        label_17 = new QLabel(centralwidget);
        label_17->setObjectName(QString::fromUtf8("label_17"));
        label_17->setGeometry(QRect(0, 0, 439, 81));
        QFont font;
        font.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font.setPointSize(18);
        font.setBold(false);
        font.setWeight(50);
        label_17->setFont(font);
        label_17->setStyleSheet(QString::fromUtf8("background-color: #4c5667;\n"
"color:white;\n"
"border-bottom:2px solid #bdbdbd;"));
        label_17->setAlignment(Qt::AlignCenter);
        timeShow_txt = new QLabel(centralwidget);
        timeShow_txt->setObjectName(QString::fromUtf8("timeShow_txt"));
        timeShow_txt->setGeometry(QRect(450, 17, 291, 30));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font1.setPointSize(12);
        timeShow_txt->setFont(font1);
        timeShow_txt->setStyleSheet(QString::fromUtf8("color:black;"));
        close_btn = new QPushButton(centralwidget);
        close_btn->setObjectName(QString::fromUtf8("close_btn"));
        close_btn->setGeometry(QRect(1888, 22, 20, 20));
        close_btn->setStyleSheet(QString::fromUtf8("QPushButton{background:transparent;border-image:url(://image/close.svg);}\n"
"QPushButton:hover,QPushButton::pressed{background:transparent;border-image:url(://image/close-1.svg);}"));
        mini_btn = new QPushButton(centralwidget);
        mini_btn->setObjectName(QString::fromUtf8("mini_btn"));
        mini_btn->setGeometry(QRect(1852, 22, 20, 20));
        mini_btn->setStyleSheet(QString::fromUtf8("QPushButton{background:transparent;border-image:url(://image/min.svg);}\n"
"QPushButton:hover,QPushButton::pressed{background:transparent;border-image:url(://image/min-1.svg);}"));
        ipset_btn = new QPushButton(centralwidget);
        ipset_btn->setObjectName(QString::fromUtf8("ipset_btn"));
        ipset_btn->setGeometry(QRect(1720, 16, 111, 31));
        ipset_btn->setFont(font1);
        ipset_btn->setStyleSheet(QString::fromUtf8(""));
        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tabWidget->setGeometry(QRect(440, 0, 1481, 1081));
        QFont font2;
        font2.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font2.setPointSize(14);
        font2.setBold(false);
        font2.setWeight(50);
        tabWidget->setFont(font2);
        tabWidget->setStyleSheet(QString::fromUtf8("QTabWidget::tab-bar{alignment:center;}\n"
"QTabBar::tab{border:none; width:150px;height:50px;color: #939393;background-color:#5c5f62;margin-top:10px;}\n"
"QTabBar::tab:selected{color:white;background-color:qlineargradient(spread:pad, x1:0, y1:1, x2:0, y2:0, stop:0 rgba(162, 192, 124, 255), stop:1.0 rgba(115, 167, 57 , 255))}\n"
"#tab,#tab_2,#tab_3{background-color: #e6e8e9;}"));
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        stackedWidget->setGeometry(QRect(-1, 80, 440, 1001));
        stackedWidget->setStyleSheet(QString::fromUtf8("#stackedWidget{background-color: #4c5667;}"));
        page_2 = new QWidget();
        page_2->setObjectName(QString::fromUtf8("page_2"));
        frame = new QFrame(page_2);
        frame->setObjectName(QString::fromUtf8("frame"));
        frame->setGeometry(QRect(1, 89, 439, 321));
        frame->setStyleSheet(QString::fromUtf8("#frame{background-color:#44474c;} "));
        frame->setFrameShape(QFrame::StyledPanel);
        frame->setFrameShadow(QFrame::Raised);
        label_9 = new QLabel(frame);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setGeometry(QRect(1, 0, 437, 32));
        label_9->setMinimumSize(QSize(0, 0));
        label_9->setMaximumSize(QSize(16777215, 16777215));
        QFont font3;
        font3.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font3.setPointSize(12);
        font3.setBold(false);
        font3.setWeight(50);
        label_9->setFont(font3);
        label_9->setStyleSheet(QString::fromUtf8("border:1px solid #000000;\n"
"background-color:#516722;\n"
"color:white;"));
        label_9->setAlignment(Qt::AlignCenter);
        devStateSelect_btn = new QPushButton(frame);
        devStateSelect_btn->setObjectName(QString::fromUtf8("devStateSelect_btn"));
        devStateSelect_btn->setGeometry(QRect(149, 279, 136, 32));
        devStateSelect_btn->setFont(font1);
        devStateSelect_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        frame_5 = new QFrame(frame);
        frame_5->setObjectName(QString::fromUtf8("frame_5"));
        frame_5->setGeometry(QRect(5, 40, 208, 30));
        frame_5->setStyleSheet(QString::fromUtf8("QFrame{background-color:#2b2c2d;}"));
        frame_5->setFrameShape(QFrame::StyledPanel);
        frame_5->setFrameShadow(QFrame::Raised);
        getWorkBandWidth_txt = new QLabel(frame_5);
        getWorkBandWidth_txt->setObjectName(QString::fromUtf8("getWorkBandWidth_txt"));
        getWorkBandWidth_txt->setGeometry(QRect(104, 0, 104, 30));
        getWorkBandWidth_txt->setFont(font1);
        getWorkBandWidth_txt->setStyleSheet(QString::fromUtf8("color:#89f5ff"));
        getWorkBandWidth_txt->setAlignment(Qt::AlignCenter);
        label_4 = new QLabel(frame_5);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(0, 0, 104, 30));
        label_4->setFont(font1);
        label_4->setStyleSheet(QString::fromUtf8("color:white;"));
        frame_6 = new QFrame(frame);
        frame_6->setObjectName(QString::fromUtf8("frame_6"));
        frame_6->setGeometry(QRect(224, 40, 208, 30));
        frame_6->setStyleSheet(QString::fromUtf8("QFrame{background-color:#2b2c2d;}"));
        frame_6->setFrameShape(QFrame::StyledPanel);
        frame_6->setFrameShadow(QFrame::Raised);
        getWorkFreq_txt = new QLabel(frame_6);
        getWorkFreq_txt->setObjectName(QString::fromUtf8("getWorkFreq_txt"));
        getWorkFreq_txt->setGeometry(QRect(104, 0, 104, 30));
        getWorkFreq_txt->setFont(font1);
        getWorkFreq_txt->setStyleSheet(QString::fromUtf8("color:#89f5ff"));
        getWorkFreq_txt->setAlignment(Qt::AlignCenter);
        label_3 = new QLabel(frame_6);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(0, 0, 104, 30));
        label_3->setFont(font1);
        label_3->setStyleSheet(QString::fromUtf8("color:white;"));
        frame_7 = new QFrame(frame);
        frame_7->setObjectName(QString::fromUtf8("frame_7"));
        frame_7->setGeometry(QRect(5, 80, 208, 30));
        frame_7->setStyleSheet(QString::fromUtf8("QFrame{background-color:#2b2c2d;}"));
        frame_7->setFrameShape(QFrame::StyledPanel);
        frame_7->setFrameShadow(QFrame::Raised);
        getBeanLockRes_txt = new QLabel(frame_7);
        getBeanLockRes_txt->setObjectName(QString::fromUtf8("getBeanLockRes_txt"));
        getBeanLockRes_txt->setGeometry(QRect(104, 0, 104, 30));
        getBeanLockRes_txt->setFont(font1);
        getBeanLockRes_txt->setStyleSheet(QString::fromUtf8("color:#89f5ff"));
        getBeanLockRes_txt->setAlignment(Qt::AlignCenter);
        label_14 = new QLabel(frame_7);
        label_14->setObjectName(QString::fromUtf8("label_14"));
        label_14->setGeometry(QRect(0, 0, 104, 30));
        label_14->setFont(font1);
        label_14->setStyleSheet(QString::fromUtf8("color:white;"));
        frame_8 = new QFrame(frame);
        frame_8->setObjectName(QString::fromUtf8("frame_8"));
        frame_8->setGeometry(QRect(224, 80, 208, 30));
        frame_8->setStyleSheet(QString::fromUtf8("QFrame{background-color:#2b2c2d;}"));
        frame_8->setFrameShape(QFrame::StyledPanel);
        frame_8->setFrameShadow(QFrame::Raised);
        getPhaseAntTemp_txt = new QLabel(frame_8);
        getPhaseAntTemp_txt->setObjectName(QString::fromUtf8("getPhaseAntTemp_txt"));
        getPhaseAntTemp_txt->setGeometry(QRect(120, 0, 88, 30));
        getPhaseAntTemp_txt->setFont(font1);
        getPhaseAntTemp_txt->setStyleSheet(QString::fromUtf8("color:#89f5ff"));
        getPhaseAntTemp_txt->setAlignment(Qt::AlignCenter);
        label_16 = new QLabel(frame_8);
        label_16->setObjectName(QString::fromUtf8("label_16"));
        label_16->setGeometry(QRect(0, 0, 120, 30));
        label_16->setFont(font1);
        label_16->setStyleSheet(QString::fromUtf8("color:white;"));
        frame_10 = new QFrame(frame);
        frame_10->setObjectName(QString::fromUtf8("frame_10"));
        frame_10->setGeometry(QRect(5, 120, 208, 30));
        frame_10->setStyleSheet(QString::fromUtf8("QFrame{background-color:#2b2c2d;}"));
        frame_10->setFrameShape(QFrame::StyledPanel);
        frame_10->setFrameShadow(QFrame::Raised);
        getPhaseAntVersion_txt = new QLabel(frame_10);
        getPhaseAntVersion_txt->setObjectName(QString::fromUtf8("getPhaseAntVersion_txt"));
        getPhaseAntVersion_txt->setGeometry(QRect(120, 0, 88, 30));
        getPhaseAntVersion_txt->setFont(font1);
        getPhaseAntVersion_txt->setStyleSheet(QString::fromUtf8("color:#89f5ff"));
        getPhaseAntVersion_txt->setAlignment(Qt::AlignCenter);
        label_18 = new QLabel(frame_10);
        label_18->setObjectName(QString::fromUtf8("label_18"));
        label_18->setGeometry(QRect(0, 0, 120, 30));
        label_18->setFont(font1);
        label_18->setStyleSheet(QString::fromUtf8("color:white;"));
        frame_11 = new QFrame(frame);
        frame_11->setObjectName(QString::fromUtf8("frame_11"));
        frame_11->setGeometry(QRect(224, 120, 208, 30));
        frame_11->setStyleSheet(QString::fromUtf8("QFrame{background-color:#2b2c2d;}"));
        frame_11->setFrameShape(QFrame::StyledPanel);
        frame_11->setFrameShadow(QFrame::Raised);
        getChipTemp_txt = new QLabel(frame_11);
        getChipTemp_txt->setObjectName(QString::fromUtf8("getChipTemp_txt"));
        getChipTemp_txt->setGeometry(QRect(104, 0, 104, 30));
        getChipTemp_txt->setFont(font1);
        getChipTemp_txt->setStyleSheet(QString::fromUtf8("color:#89f5ff"));
        getChipTemp_txt->setAlignment(Qt::AlignCenter);
        label_21 = new QLabel(frame_11);
        label_21->setObjectName(QString::fromUtf8("label_21"));
        label_21->setGeometry(QRect(0, 0, 104, 30));
        label_21->setFont(font1);
        label_21->setStyleSheet(QString::fromUtf8("color:white;"));
        frame_12 = new QFrame(frame);
        frame_12->setObjectName(QString::fromUtf8("frame_12"));
        frame_12->setGeometry(QRect(6, 160, 208, 30));
        frame_12->setStyleSheet(QString::fromUtf8("QFrame{background-color:#2b2c2d;}"));
        frame_12->setFrameShape(QFrame::StyledPanel);
        frame_12->setFrameShadow(QFrame::Raised);
        getSyncState_txt = new QLabel(frame_12);
        getSyncState_txt->setObjectName(QString::fromUtf8("getSyncState_txt"));
        getSyncState_txt->setGeometry(QRect(120, 0, 88, 30));
        getSyncState_txt->setFont(font1);
        getSyncState_txt->setStyleSheet(QString::fromUtf8("color:#89f5ff"));
        getSyncState_txt->setAlignment(Qt::AlignCenter);
        label_22 = new QLabel(frame_12);
        label_22->setObjectName(QString::fromUtf8("label_22"));
        label_22->setGeometry(QRect(0, 0, 120, 30));
        label_22->setFont(font1);
        label_22->setStyleSheet(QString::fromUtf8("color:white;"));
        frame_13 = new QFrame(frame);
        frame_13->setObjectName(QString::fromUtf8("frame_13"));
        frame_13->setGeometry(QRect(224, 160, 208, 30));
        frame_13->setStyleSheet(QString::fromUtf8("QFrame{background-color:#2b2c2d;}"));
        frame_13->setFrameShape(QFrame::StyledPanel);
        frame_13->setFrameShadow(QFrame::Raised);
        getCurrentState_txt = new QLabel(frame_13);
        getCurrentState_txt->setObjectName(QString::fromUtf8("getCurrentState_txt"));
        getCurrentState_txt->setGeometry(QRect(120, 0, 88, 30));
        getCurrentState_txt->setFont(font1);
        getCurrentState_txt->setStyleSheet(QString::fromUtf8("color:#89f5ff"));
        getCurrentState_txt->setAlignment(Qt::AlignCenter);
        label_23 = new QLabel(frame_13);
        label_23->setObjectName(QString::fromUtf8("label_23"));
        label_23->setGeometry(QRect(0, 0, 120, 30));
        label_23->setFont(font1);
        label_23->setStyleSheet(QString::fromUtf8("color:white;"));
        frame_14 = new QFrame(frame);
        frame_14->setObjectName(QString::fromUtf8("frame_14"));
        frame_14->setGeometry(QRect(6, 200, 208, 30));
        frame_14->setStyleSheet(QString::fromUtf8("QFrame{background-color:#2b2c2d;}"));
        frame_14->setFrameShape(QFrame::StyledPanel);
        frame_14->setFrameShadow(QFrame::Raised);
        getClusterState_txt = new QLabel(frame_14);
        getClusterState_txt->setObjectName(QString::fromUtf8("getClusterState_txt"));
        getClusterState_txt->setGeometry(QRect(104, 0, 104, 30));
        getClusterState_txt->setFont(font1);
        getClusterState_txt->setStyleSheet(QString::fromUtf8("color:#89f5ff"));
        getClusterState_txt->setAlignment(Qt::AlignCenter);
        label_24 = new QLabel(frame_14);
        label_24->setObjectName(QString::fromUtf8("label_24"));
        label_24->setGeometry(QRect(0, 0, 104, 30));
        label_24->setFont(font1);
        label_24->setStyleSheet(QString::fromUtf8("color:white;"));
        frame_15 = new QFrame(frame);
        frame_15->setObjectName(QString::fromUtf8("frame_15"));
        frame_15->setGeometry(QRect(224, 200, 208, 30));
        frame_15->setStyleSheet(QString::fromUtf8("QFrame{background-color:#2b2c2d;}"));
        frame_15->setFrameShape(QFrame::StyledPanel);
        frame_15->setFrameShadow(QFrame::Raised);
        getTimeSlotRes_txt = new QLabel(frame_15);
        getTimeSlotRes_txt->setObjectName(QString::fromUtf8("getTimeSlotRes_txt"));
        getTimeSlotRes_txt->setGeometry(QRect(120, 0, 88, 30));
        getTimeSlotRes_txt->setFont(font1);
        getTimeSlotRes_txt->setStyleSheet(QString::fromUtf8("color:#89f5ff"));
        getTimeSlotRes_txt->setAlignment(Qt::AlignCenter);
        label_25 = new QLabel(frame_15);
        label_25->setObjectName(QString::fromUtf8("label_25"));
        label_25->setGeometry(QRect(0, 0, 120, 30));
        label_25->setFont(font1);
        label_25->setStyleSheet(QString::fromUtf8("color:white;"));
        frame_16 = new QFrame(frame);
        frame_16->setObjectName(QString::fromUtf8("frame_16"));
        frame_16->setGeometry(QRect(6, 240, 208, 30));
        frame_16->setStyleSheet(QString::fromUtf8("QFrame{background-color:#2b2c2d;}"));
        frame_16->setFrameShape(QFrame::StyledPanel);
        frame_16->setFrameShadow(QFrame::Raised);
        getBusinessRate_txt = new QLabel(frame_16);
        getBusinessRate_txt->setObjectName(QString::fromUtf8("getBusinessRate_txt"));
        getBusinessRate_txt->setGeometry(QRect(104, 0, 104, 30));
        getBusinessRate_txt->setFont(font1);
        getBusinessRate_txt->setStyleSheet(QString::fromUtf8("color:#89f5ff"));
        getBusinessRate_txt->setAlignment(Qt::AlignCenter);
        label_27 = new QLabel(frame_16);
        label_27->setObjectName(QString::fromUtf8("label_27"));
        label_27->setGeometry(QRect(0, 0, 104, 30));
        label_27->setFont(font1);
        label_27->setStyleSheet(QString::fromUtf8("color:white;"));
        frame_17 = new QFrame(frame);
        frame_17->setObjectName(QString::fromUtf8("frame_17"));
        frame_17->setGeometry(QRect(224, 240, 208, 30));
        frame_17->setStyleSheet(QString::fromUtf8("QFrame{background-color:#2b2c2d;}"));
        frame_17->setFrameShape(QFrame::StyledPanel);
        frame_17->setFrameShadow(QFrame::Raised);
        getAbnormalWorkState_txt = new QLabel(frame_17);
        getAbnormalWorkState_txt->setObjectName(QString::fromUtf8("getAbnormalWorkState_txt"));
        getAbnormalWorkState_txt->setGeometry(QRect(104, 0, 104, 30));
        getAbnormalWorkState_txt->setFont(font1);
        getAbnormalWorkState_txt->setStyleSheet(QString::fromUtf8("color:#89f5ff"));
        getAbnormalWorkState_txt->setAlignment(Qt::AlignCenter);
        label_28 = new QLabel(frame_17);
        label_28->setObjectName(QString::fromUtf8("label_28"));
        label_28->setGeometry(QRect(0, 0, 104, 30));
        label_28->setFont(font1);
        label_28->setStyleSheet(QString::fromUtf8("color:white;"));
        frame_2 = new QFrame(page_2);
        frame_2->setObjectName(QString::fromUtf8("frame_2"));
        frame_2->setGeometry(QRect(1, 0, 439, 90));
        frame_2->setStyleSheet(QString::fromUtf8("#frame_2{background-color:qlineargradient(spread:pad, x1:0, y1:1, x2:0, y2:0, stop:0 rgba(65, 87, 18, 255), stop:0.5 rgba(105, 128, 58, 255), stop:1.0 rgba(125, 148, 77, 255));\n"
"	border:  1px solid #000000;}"));
        frame_2->setFrameShape(QFrame::StyledPanel);
        frame_2->setFrameShadow(QFrame::Raised);
        devPic_txt = new QLabel(frame_2);
        devPic_txt->setObjectName(QString::fromUtf8("devPic_txt"));
        devPic_txt->setGeometry(QRect(25, 7, 41, 68));
        devPic_txt->setPixmap(QPixmap(QString::fromUtf8(":/image/devIcon.png")));
        devPic_txt->setAlignment(Qt::AlignCenter);
        devConnectState_txt = new QLabel(frame_2);
        devConnectState_txt->setObjectName(QString::fromUtf8("devConnectState_txt"));
        devConnectState_txt->setGeometry(QRect(144, 7, 61, 31));
        QFont font4;
        font4.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font4.setPointSize(13);
        devConnectState_txt->setFont(font4);
        devConnectState_txt->setStyleSheet(QString::fromUtf8("color:white;"));
        devConnectState_txt->setTextFormat(Qt::PlainText);
        devConnectState_txt->setScaledContents(false);
        devConnectState_txt->setAlignment(Qt::AlignCenter);
        devConnectState_txt->setWordWrap(false);
        devConnectState_txt->setOpenExternalLinks(false);
        devConnectState_pic = new QLabel(frame_2);
        devConnectState_pic->setObjectName(QString::fromUtf8("devConnectState_pic"));
        devConnectState_pic->setGeometry(QRect(106, 11, 25, 25));
        devConnectState_pic->setTextFormat(Qt::PlainText);
        devConnectState_pic->setPixmap(QPixmap(QString::fromUtf8(":/image/disconnect.png")));
        devConnectState_pic->setScaledContents(false);
        devConnectState_pic->setAlignment(Qt::AlignCenter);
        devConnectState_pic->setWordWrap(false);
        devConnectState_pic->setOpenExternalLinks(false);
        devNodeID_txt = new QLabel(frame_2);
        devNodeID_txt->setObjectName(QString::fromUtf8("devNodeID_txt"));
        devNodeID_txt->setGeometry(QRect(190, 43, 151, 31));
        devNodeID_txt->setFont(font4);
        devNodeID_txt->setStyleSheet(QString::fromUtf8("color:white;"));
        label_5 = new QLabel(frame_2);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(108, 43, 81, 31));
        label_5->setFont(font4);
        label_5->setStyleSheet(QString::fromUtf8("color:white;"));
        frame_3 = new QFrame(page_2);
        frame_3->setObjectName(QString::fromUtf8("frame_3"));
        frame_3->setGeometry(QRect(1, 406, 439, 601));
        frame_3->setStyleSheet(QString::fromUtf8("#frame_3{background-color:#44474c;} "));
        frame_3->setFrameShape(QFrame::StyledPanel);
        frame_3->setFrameShadow(QFrame::Raised);
        label_65 = new QLabel(frame_3);
        label_65->setObjectName(QString::fromUtf8("label_65"));
        label_65->setGeometry(QRect(1, 0, 437, 32));
        label_65->setMinimumSize(QSize(0, 0));
        label_65->setMaximumSize(QSize(16777215, 16777215));
        label_65->setFont(font3);
        label_65->setStyleSheet(QString::fromUtf8("border:1px solid #000000;\n"
"background-color:#516722;\n"
"color:white;"));
        label_65->setAlignment(Qt::AlignCenter);
        currentNodeId_btn = new QPushButton(frame_3);
        currentNodeId_btn->setObjectName(QString::fromUtf8("currentNodeId_btn"));
        currentNodeId_btn->setGeometry(QRect(349, 600, 66, 40));
        currentNodeId_btn->setFont(font1);
        currentNodeId_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        currentNodeId_txt = new QLineEdit(frame_3);
        currentNodeId_txt->setObjectName(QString::fromUtf8("currentNodeId_txt"));
        currentNodeId_txt->setGeometry(QRect(136, 600, 202, 40));
        currentNodeId_txt->setFont(font1);
        currentNodeId_txt->setStyleSheet(QString::fromUtf8("background-color: #d6d6d6;\n"
"border:1px solid #000000;"));
        currentNodeId_txt->setAlignment(Qt::AlignCenter);
        label_19 = new QLabel(frame_3);
        label_19->setObjectName(QString::fromUtf8("label_19"));
        label_19->setGeometry(QRect(15, 600, 141, 40));
        label_19->setMinimumSize(QSize(80, 0));
        label_19->setFont(font1);
        label_19->setStyleSheet(QString::fromUtf8("color:white;"));
        setWorkState_btn = new QPushButton(frame_3);
        setWorkState_btn->setObjectName(QString::fromUtf8("setWorkState_btn"));
        setWorkState_btn->setGeometry(QRect(360, 37, 66, 30));
        setWorkState_btn->setFont(font1);
        setWorkState_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        label_7 = new QLabel(frame_3);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(15, 37, 121, 30));
        label_7->setMinimumSize(QSize(80, 0));
        label_7->setFont(font1);
        label_7->setStyleSheet(QString::fromUtf8("color:white;"));
        setWorkState_txt = new QComboBox(frame_3);
        setWorkState_txt->addItem(QString());
        setWorkState_txt->addItem(QString());
        setWorkState_txt->setObjectName(QString::fromUtf8("setWorkState_txt"));
        setWorkState_txt->setGeometry(QRect(136, 37, 219, 30));
        setWorkState_txt->setFont(font1);
        setWorkState_txt->setStyleSheet(QString::fromUtf8("QComboBox\n"
"{\n"
"background-color:#d6d6d6;\n"
"color: #06565d;\n"
"border:1px solid #000000;\n"
"}\n"
"QComboBox::drop-down {\n"
"background-color:#689498;\n"
"width:40px;\n"
"padding:0px 0px 0px 0px;\n"
"}\n"
"QComboBox::down-arrow {\n"
"	image: url(:/image/down.png);\n"
"width:24px;\n"
"height:16px\n"
"}\n"
"QComboBox QAbstractItemView{\n"
"font: 14px '\350\213\271\346\226\271 \347\211\271\347\262\227';\n"
"outline:0px;\n"
"border:1px solid rgba(75, 75, 75, 0.17);\n"
"}\n"
"QComboBox QAbstractItemView::item{\n"
"height:30px;\n"
"background-color: white;\n"
"color: #06565d ;\n"
"}\n"
"QComboBox QAbstractItemView::item:selected,QComboBox QAbstractItemView::item:hover{\n"
"color: white;\n"
"background-color: #689498;\n"
"}\n"
"\n"
""));
        setWorkBandWidth_btn = new QPushButton(frame_3);
        setWorkBandWidth_btn->setObjectName(QString::fromUtf8("setWorkBandWidth_btn"));
        setWorkBandWidth_btn->setGeometry(QRect(360, 72, 66, 30));
        setWorkBandWidth_btn->setFont(font1);
        setWorkBandWidth_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setWorkBandWidth_txt = new QComboBox(frame_3);
        setWorkBandWidth_txt->addItem(QString());
        setWorkBandWidth_txt->addItem(QString());
        setWorkBandWidth_txt->setObjectName(QString::fromUtf8("setWorkBandWidth_txt"));
        setWorkBandWidth_txt->setGeometry(QRect(136, 72, 219, 30));
        setWorkBandWidth_txt->setFont(font1);
        setWorkBandWidth_txt->setStyleSheet(QString::fromUtf8("QComboBox\n"
"{\n"
"background-color:#d6d6d6;\n"
"color: #06565d;\n"
"border:1px solid #000000;\n"
"}\n"
"QComboBox::drop-down {\n"
"background-color:#689498;\n"
"width:40px;\n"
"padding:0px 0px 0px 0px;\n"
"}\n"
"QComboBox::down-arrow {\n"
"	image: url(:/image/down.png);\n"
"width:24px;\n"
"height:16px\n"
"}\n"
"QComboBox QAbstractItemView{\n"
"font: 14px '\350\213\271\346\226\271 \347\211\271\347\262\227';\n"
"outline:0px;\n"
"border:1px solid rgba(75, 75, 75, 0.17);\n"
"}\n"
"QComboBox QAbstractItemView::item{\n"
"height:30px;\n"
"background-color: white;\n"
"color: #06565d ;\n"
"}\n"
"QComboBox QAbstractItemView::item:selected,QComboBox QAbstractItemView::item:hover{\n"
"color: white;\n"
"background-color: #689498;\n"
"}\n"
"\n"
""));
        label_10 = new QLabel(frame_3);
        label_10->setObjectName(QString::fromUtf8("label_10"));
        label_10->setGeometry(QRect(15, 72, 121, 30));
        label_10->setMinimumSize(QSize(80, 0));
        label_10->setFont(font1);
        label_10->setStyleSheet(QString::fromUtf8("color:white;"));
        setClusterPara_txt = new QLineEdit(frame_3);
        setClusterPara_txt->setObjectName(QString::fromUtf8("setClusterPara_txt"));
        setClusterPara_txt->setGeometry(QRect(136, 140, 219, 30));
        setClusterPara_txt->setFont(font1);
        setClusterPara_txt->setStyleSheet(QString::fromUtf8("background-color: #d6d6d6;\n"
"border:1px solid #000000;"));
        setClusterPara_txt->setAlignment(Qt::AlignCenter);
        label_33 = new QLabel(frame_3);
        label_33->setObjectName(QString::fromUtf8("label_33"));
        label_33->setGeometry(QRect(15, 140, 121, 30));
        label_33->setMinimumSize(QSize(80, 0));
        label_33->setFont(font1);
        label_33->setStyleSheet(QString::fromUtf8("color:white;"));
        label_35 = new QLabel(frame_3);
        label_35->setObjectName(QString::fromUtf8("label_35"));
        label_35->setGeometry(QRect(15, 106, 121, 30));
        label_35->setMinimumSize(QSize(80, 0));
        label_35->setFont(font1);
        label_35->setStyleSheet(QString::fromUtf8("color:white;"));
        setThisNodeID_txt = new QLineEdit(frame_3);
        setThisNodeID_txt->setObjectName(QString::fromUtf8("setThisNodeID_txt"));
        setThisNodeID_txt->setGeometry(QRect(136, 106, 101, 30));
        setThisNodeID_txt->setFont(font1);
        setThisNodeID_txt->setStyleSheet(QString::fromUtf8("background-color: #d6d6d6;\n"
"border:1px solid #000000;"));
        setThisNodeID_txt->setAlignment(Qt::AlignCenter);
        setNodeID_txt = new QLineEdit(frame_3);
        setNodeID_txt->setObjectName(QString::fromUtf8("setNodeID_txt"));
        setNodeID_txt->setGeometry(QRect(254, 105, 101, 30));
        setNodeID_txt->setFont(font1);
        setNodeID_txt->setStyleSheet(QString::fromUtf8("background-color: #d6d6d6;\n"
"border:1px solid #000000;"));
        setNodeID_txt->setAlignment(Qt::AlignCenter);
        setThisNodeID_btn = new QPushButton(frame_3);
        setThisNodeID_btn->setObjectName(QString::fromUtf8("setThisNodeID_btn"));
        setThisNodeID_btn->setGeometry(QRect(360, 105, 66, 30));
        setThisNodeID_btn->setFont(font1);
        setThisNodeID_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setClusterPara_btn = new QPushButton(frame_3);
        setClusterPara_btn->setObjectName(QString::fromUtf8("setClusterPara_btn"));
        setClusterPara_btn->setGeometry(QRect(360, 140, 66, 30));
        setClusterPara_btn->setFont(font1);
        setClusterPara_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        label_36 = new QLabel(frame_3);
        label_36->setObjectName(QString::fromUtf8("label_36"));
        label_36->setGeometry(QRect(15, 174, 121, 30));
        label_36->setMinimumSize(QSize(80, 0));
        label_36->setFont(font1);
        label_36->setStyleSheet(QString::fromUtf8("color:white;"));
        setFreq_txt = new QLineEdit(frame_3);
        setFreq_txt->setObjectName(QString::fromUtf8("setFreq_txt"));
        setFreq_txt->setGeometry(QRect(136, 174, 219, 30));
        setFreq_txt->setFont(font1);
        setFreq_txt->setStyleSheet(QString::fromUtf8("background-color: #d6d6d6;\n"
"border:1px solid #000000;"));
        setFreq_txt->setAlignment(Qt::AlignCenter);
        setFreq_btn = new QPushButton(frame_3);
        setFreq_btn->setObjectName(QString::fromUtf8("setFreq_btn"));
        setFreq_btn->setGeometry(QRect(360, 174, 66, 30));
        setFreq_btn->setFont(font1);
        setFreq_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setAimNode_btn = new QPushButton(frame_3);
        setAimNode_btn->setObjectName(QString::fromUtf8("setAimNode_btn"));
        setAimNode_btn->setGeometry(QRect(360, 208, 66, 30));
        setAimNode_btn->setFont(font1);
        setAimNode_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setAimNode_txt = new QLineEdit(frame_3);
        setAimNode_txt->setObjectName(QString::fromUtf8("setAimNode_txt"));
        setAimNode_txt->setGeometry(QRect(136, 208, 219, 30));
        setAimNode_txt->setFont(font1);
        setAimNode_txt->setStyleSheet(QString::fromUtf8("background-color: #d6d6d6;\n"
"border:1px solid #000000;"));
        setAimNode_txt->setAlignment(Qt::AlignCenter);
        label_37 = new QLabel(frame_3);
        label_37->setObjectName(QString::fromUtf8("label_37"));
        label_37->setGeometry(QRect(15, 208, 121, 30));
        label_37->setMinimumSize(QSize(80, 0));
        label_37->setFont(font1);
        label_37->setStyleSheet(QString::fromUtf8("color:white;"));
        setSilentMode_btn = new QPushButton(frame_3);
        setSilentMode_btn->setObjectName(QString::fromUtf8("setSilentMode_btn"));
        setSilentMode_btn->setGeometry(QRect(360, 242, 66, 30));
        setSilentMode_btn->setFont(font1);
        setSilentMode_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setSilentMode_txt = new QComboBox(frame_3);
        setSilentMode_txt->addItem(QString());
        setSilentMode_txt->addItem(QString());
        setSilentMode_txt->setObjectName(QString::fromUtf8("setSilentMode_txt"));
        setSilentMode_txt->setGeometry(QRect(136, 242, 219, 30));
        setSilentMode_txt->setFont(font1);
        setSilentMode_txt->setStyleSheet(QString::fromUtf8("QComboBox\n"
"{\n"
"background-color:#d6d6d6;\n"
"color: #06565d;\n"
"border:1px solid #000000;\n"
"}\n"
"QComboBox::drop-down {\n"
"background-color:#689498;\n"
"width:40px;\n"
"padding:0px 0px 0px 0px;\n"
"}\n"
"QComboBox::down-arrow {\n"
"	image: url(:/image/down.png);\n"
"width:24px;\n"
"height:16px\n"
"}\n"
"QComboBox QAbstractItemView{\n"
"font: 14px '\350\213\271\346\226\271 \347\211\271\347\262\227';\n"
"outline:0px;\n"
"border:1px solid rgba(75, 75, 75, 0.17);\n"
"}\n"
"QComboBox QAbstractItemView::item{\n"
"height:30px;\n"
"background-color: white;\n"
"color: #06565d ;\n"
"}\n"
"QComboBox QAbstractItemView::item:selected,QComboBox QAbstractItemView::item:hover{\n"
"color: white;\n"
"background-color: #689498;\n"
"}\n"
"\n"
""));
        label_11 = new QLabel(frame_3);
        label_11->setObjectName(QString::fromUtf8("label_11"));
        label_11->setGeometry(QRect(15, 242, 121, 30));
        label_11->setMinimumSize(QSize(80, 0));
        label_11->setFont(font1);
        label_11->setStyleSheet(QString::fromUtf8("color:white;"));
        setBeamTestMode_txt = new QComboBox(frame_3);
        setBeamTestMode_txt->addItem(QString());
        setBeamTestMode_txt->addItem(QString());
        setBeamTestMode_txt->setObjectName(QString::fromUtf8("setBeamTestMode_txt"));
        setBeamTestMode_txt->setGeometry(QRect(136, 277, 111, 30));
        setBeamTestMode_txt->setFont(font1);
        setBeamTestMode_txt->setStyleSheet(QString::fromUtf8("QComboBox\n"
"{\n"
"background-color:#d6d6d6;\n"
"color: #06565d;\n"
"border:1px solid #000000;\n"
"}\n"
"QComboBox::drop-down {\n"
"background-color:#689498;\n"
"width:40px;\n"
"padding:0px 0px 0px 0px;\n"
"}\n"
"QComboBox::down-arrow {\n"
"	image: url(:/image/down.png);\n"
"width:24px;\n"
"height:16px\n"
"}\n"
"QComboBox QAbstractItemView{\n"
"font: 14px '\350\213\271\346\226\271 \347\211\271\347\262\227';\n"
"outline:0px;\n"
"border:1px solid rgba(75, 75, 75, 0.17);\n"
"}\n"
"QComboBox QAbstractItemView::item{\n"
"height:30px;\n"
"background-color: white;\n"
"color: #06565d ;\n"
"}\n"
"QComboBox QAbstractItemView::item:selected,QComboBox QAbstractItemView::item:hover{\n"
"color: white;\n"
"background-color: #689498;\n"
"}\n"
"\n"
""));
        label_12 = new QLabel(frame_3);
        label_12->setObjectName(QString::fromUtf8("label_12"));
        label_12->setGeometry(QRect(15, 277, 121, 30));
        label_12->setMinimumSize(QSize(80, 0));
        label_12->setFont(font1);
        label_12->setStyleSheet(QString::fromUtf8("color:white;"));
        setBeamTestMode_btn = new QPushButton(frame_3);
        setBeamTestMode_btn->setObjectName(QString::fromUtf8("setBeamTestMode_btn"));
        setBeamTestMode_btn->setGeometry(QRect(360, 277, 66, 30));
        setBeamTestMode_btn->setFont(font1);
        setBeamTestMode_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setSendBeam_txt = new QLineEdit(frame_3);
        setSendBeam_txt->setObjectName(QString::fromUtf8("setSendBeam_txt"));
        setSendBeam_txt->setGeometry(QRect(250, 277, 51, 30));
        setSendBeam_txt->setFont(font1);
        setSendBeam_txt->setStyleSheet(QString::fromUtf8("background-color: #d6d6d6;\n"
"border:1px solid #000000;"));
        setSendBeam_txt->setAlignment(Qt::AlignCenter);
        setRecvBeam_txt = new QLineEdit(frame_3);
        setRecvBeam_txt->setObjectName(QString::fromUtf8("setRecvBeam_txt"));
        setRecvBeam_txt->setGeometry(QRect(304, 277, 51, 30));
        setRecvBeam_txt->setFont(font1);
        setRecvBeam_txt->setStyleSheet(QString::fromUtf8("background-color: #d6d6d6;\n"
"border:1px solid #000000;"));
        setRecvBeam_txt->setAlignment(Qt::AlignCenter);
        setDynamicResAlloc_btn = new QPushButton(frame_3);
        setDynamicResAlloc_btn->setObjectName(QString::fromUtf8("setDynamicResAlloc_btn"));
        setDynamicResAlloc_btn->setGeometry(QRect(360, 312, 66, 30));
        setDynamicResAlloc_btn->setFont(font1);
        setDynamicResAlloc_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setDynamicResAlloc_txt = new QLineEdit(frame_3);
        setDynamicResAlloc_txt->setObjectName(QString::fromUtf8("setDynamicResAlloc_txt"));
        setDynamicResAlloc_txt->setGeometry(QRect(136, 312, 219, 30));
        setDynamicResAlloc_txt->setFont(font1);
        setDynamicResAlloc_txt->setStyleSheet(QString::fromUtf8("background-color: #d6d6d6;\n"
"border:1px solid #000000;"));
        setDynamicResAlloc_txt->setAlignment(Qt::AlignCenter);
        label_38 = new QLabel(frame_3);
        label_38->setObjectName(QString::fromUtf8("label_38"));
        label_38->setGeometry(QRect(15, 312, 121, 30));
        label_38->setMinimumSize(QSize(80, 0));
        label_38->setFont(font1);
        label_38->setStyleSheet(QString::fromUtf8("color:white;"));
        label_39 = new QLabel(frame_3);
        label_39->setObjectName(QString::fromUtf8("label_39"));
        label_39->setGeometry(QRect(15, 348, 121, 30));
        label_39->setMinimumSize(QSize(80, 0));
        label_39->setFont(font1);
        label_39->setStyleSheet(QString::fromUtf8("color:white;"));
        setSlotTable_btn = new QPushButton(frame_3);
        setSlotTable_btn->setObjectName(QString::fromUtf8("setSlotTable_btn"));
        setSlotTable_btn->setGeometry(QRect(360, 348, 66, 30));
        setSlotTable_btn->setFont(font1);
        setSlotTable_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setSlotTable_txt = new QLineEdit(frame_3);
        setSlotTable_txt->setObjectName(QString::fromUtf8("setSlotTable_txt"));
        setSlotTable_txt->setGeometry(QRect(136, 348, 219, 30));
        setSlotTable_txt->setFont(font1);
        setSlotTable_txt->setStyleSheet(QString::fromUtf8("background-color: #d6d6d6;\n"
"border:1px solid #000000;"));
        setSlotTable_txt->setAlignment(Qt::AlignCenter);
        setClusterLink_btn = new QPushButton(frame_3);
        setClusterLink_btn->setObjectName(QString::fromUtf8("setClusterLink_btn"));
        setClusterLink_btn->setGeometry(QRect(360, 384, 66, 30));
        setClusterLink_btn->setFont(font1);
        setClusterLink_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setClusterLink_txt = new QLineEdit(frame_3);
        setClusterLink_txt->setObjectName(QString::fromUtf8("setClusterLink_txt"));
        setClusterLink_txt->setGeometry(QRect(136, 384, 219, 30));
        setClusterLink_txt->setFont(font1);
        setClusterLink_txt->setStyleSheet(QString::fromUtf8("background-color: #d6d6d6;\n"
"border:1px solid #000000;"));
        setClusterLink_txt->setAlignment(Qt::AlignCenter);
        label_40 = new QLabel(frame_3);
        label_40->setObjectName(QString::fromUtf8("label_40"));
        label_40->setGeometry(QRect(15, 384, 121, 30));
        label_40->setMinimumSize(QSize(80, 0));
        label_40->setFont(font1);
        label_40->setStyleSheet(QString::fromUtf8("color:white;"));
        setStatisticalInfoClear_btn = new QPushButton(frame_3);
        setStatisticalInfoClear_btn->setObjectName(QString::fromUtf8("setStatisticalInfoClear_btn"));
        setStatisticalInfoClear_btn->setGeometry(QRect(22, 497, 121, 30));
        setStatisticalInfoClear_btn->setFont(font1);
        setStatisticalInfoClear_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setNetWorkingStart_btn = new QPushButton(frame_3);
        setNetWorkingStart_btn->setObjectName(QString::fromUtf8("setNetWorkingStart_btn"));
        setNetWorkingStart_btn->setGeometry(QRect(159, 497, 121, 30));
        setNetWorkingStart_btn->setFont(font1);
        setNetWorkingStart_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setNetWorkingStop_btn = new QPushButton(frame_3);
        setNetWorkingStop_btn->setObjectName(QString::fromUtf8("setNetWorkingStop_btn"));
        setNetWorkingStop_btn->setGeometry(QRect(296, 497, 121, 30));
        setNetWorkingStop_btn->setFont(font1);
        setNetWorkingStop_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setBeamScanCtrl_btn = new QPushButton(frame_3);
        setBeamScanCtrl_btn->setObjectName(QString::fromUtf8("setBeamScanCtrl_btn"));
        setBeamScanCtrl_btn->setGeometry(QRect(160, 530, 121, 30));
        setBeamScanCtrl_btn->setFont(font1);
        setBeamScanCtrl_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setReentryNetwrok_btn = new QPushButton(frame_3);
        setReentryNetwrok_btn->setObjectName(QString::fromUtf8("setReentryNetwrok_btn"));
        setReentryNetwrok_btn->setGeometry(QRect(23, 530, 121, 30));
        setReentryNetwrok_btn->setFont(font1);
        setReentryNetwrok_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setPosInfoBroadcast_btn = new QPushButton(frame_3);
        setPosInfoBroadcast_btn->setObjectName(QString::fromUtf8("setPosInfoBroadcast_btn"));
        setPosInfoBroadcast_btn->setGeometry(QRect(296, 530, 121, 30));
        setPosInfoBroadcast_btn->setFont(font1);
        setPosInfoBroadcast_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setWorkPara_txt = new QLineEdit(frame_3);
        setWorkPara_txt->setObjectName(QString::fromUtf8("setWorkPara_txt"));
        setWorkPara_txt->setGeometry(QRect(136, 420, 148, 30));
        setWorkPara_txt->setFont(font1);
        setWorkPara_txt->setStyleSheet(QString::fromUtf8("background-color: #d6d6d6;\n"
"border:1px solid #000000;"));
        setWorkPara_txt->setAlignment(Qt::AlignCenter);
        label_41 = new QLabel(frame_3);
        label_41->setObjectName(QString::fromUtf8("label_41"));
        label_41->setGeometry(QRect(15, 420, 121, 30));
        label_41->setMinimumSize(QSize(80, 0));
        label_41->setFont(font1);
        label_41->setStyleSheet(QString::fromUtf8("color:white;"));
        getWorkPara_btn = new QPushButton(frame_3);
        getWorkPara_btn->setObjectName(QString::fromUtf8("getWorkPara_btn"));
        getWorkPara_btn->setGeometry(QRect(360, 420, 66, 30));
        getWorkPara_btn->setFont(font1);
        getWorkPara_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setWorkPara_btn = new QPushButton(frame_3);
        setWorkPara_btn->setObjectName(QString::fromUtf8("setWorkPara_btn"));
        setWorkPara_btn->setGeometry(QRect(289, 420, 66, 30));
        setWorkPara_btn->setFont(font1);
        setWorkPara_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setNetworkTopo_txt = new QLineEdit(frame_3);
        setNetworkTopo_txt->setObjectName(QString::fromUtf8("setNetworkTopo_txt"));
        setNetworkTopo_txt->setGeometry(QRect(136, 460, 219, 30));
        setNetworkTopo_txt->setFont(font1);
        setNetworkTopo_txt->setStyleSheet(QString::fromUtf8("background-color: #d6d6d6;\n"
"border:1px solid #000000;"));
        setNetworkTopo_txt->setAlignment(Qt::AlignCenter);
        label_42 = new QLabel(frame_3);
        label_42->setObjectName(QString::fromUtf8("label_42"));
        label_42->setGeometry(QRect(15, 460, 121, 30));
        label_42->setMinimumSize(QSize(80, 0));
        label_42->setFont(font1);
        label_42->setStyleSheet(QString::fromUtf8("color:white;"));
        setNetworkTopo_btn = new QPushButton(frame_3);
        setNetworkTopo_btn->setObjectName(QString::fromUtf8("setNetworkTopo_btn"));
        setNetworkTopo_btn->setGeometry(QRect(360, 460, 66, 30));
        setNetworkTopo_btn->setFont(font1);
        setNetworkTopo_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        getNetWorkTopo_btn = new QPushButton(frame_3);
        getNetWorkTopo_btn->setObjectName(QString::fromUtf8("getNetWorkTopo_btn"));
        getNetWorkTopo_btn->setGeometry(QRect(23, 563, 121, 30));
        getNetWorkTopo_btn->setFont(font1);
        getNetWorkTopo_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        getFreqInspection_btn = new QPushButton(frame_3);
        getFreqInspection_btn->setObjectName(QString::fromUtf8("getFreqInspection_btn"));
        getFreqInspection_btn->setGeometry(QRect(160, 563, 121, 30));
        getFreqInspection_btn->setFont(font1);
        getFreqInspection_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        setAutoSelFreq_btn = new QPushButton(frame_3);
        setAutoSelFreq_btn->setObjectName(QString::fromUtf8("setAutoSelFreq_btn"));
        setAutoSelFreq_btn->setGeometry(QRect(296, 563, 121, 30));
        setAutoSelFreq_btn->setFont(font1);
        setAutoSelFreq_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        stackedWidget->addWidget(page_2);
        frame_9 = new QFrame(centralwidget);
        frame_9->setObjectName(QString::fromUtf8("frame_9"));
        frame_9->setGeometry(QRect(440, 830, 580, 255));
        frame_9->setStyleSheet(QString::fromUtf8("#frame_9{color: #373f4c;\n"
"background-color: #f9f9f9;}"));
        frame_9->setFrameShape(QFrame::StyledPanel);
        frame_9->setFrameShadow(QFrame::Raised);
        gridLayout_6 = new QGridLayout(frame_9);
        gridLayout_6->setObjectName(QString::fromUtf8("gridLayout_6"));
        clear_btn = new QPushButton(frame_9);
        clear_btn->setObjectName(QString::fromUtf8("clear_btn"));
        clear_btn->setMaximumSize(QSize(50, 16777215));
        QFont font5;
        font5.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font5.setPointSize(11);
        clear_btn->setFont(font5);

        gridLayout_6->addWidget(clear_btn, 0, 2, 1, 1);

        label_6 = new QLabel(frame_9);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        QFont font6;
        font6.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font6.setPointSize(16);
        label_6->setFont(font6);

        gridLayout_6->addWidget(label_6, 0, 1, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_6->addItem(horizontalSpacer, 0, 3, 1, 1);

        orderShow_txt = new QTextEdit(frame_9);
        orderShow_txt->setObjectName(QString::fromUtf8("orderShow_txt"));
        QFont font7;
        font7.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font7.setPointSize(8);
        orderShow_txt->setFont(font7);
        orderShow_txt->setStyleSheet(QString::fromUtf8("background-color:#f9f9f9;border:none;"));

        gridLayout_6->addWidget(orderShow_txt, 2, 1, 1, 3);

        iperfSet_btn = new QPushButton(centralwidget);
        iperfSet_btn->setObjectName(QString::fromUtf8("iperfSet_btn"));
        iperfSet_btn->setGeometry(QRect(1471, 16, 111, 31));
        iperfSet_btn->setFont(font1);
        iperfSet_btn->setStyleSheet(QString::fromUtf8(""));
        testNetwork_btn = new QPushButton(centralwidget);
        testNetwork_btn->setObjectName(QString::fromUtf8("testNetwork_btn"));
        testNetwork_btn->setGeometry(QRect(1596, 16, 111, 31));
        testNetwork_btn->setFont(font1);
        testNetwork_btn->setStyleSheet(QString::fromUtf8(""));
        tx082->setCentralWidget(centralwidget);
        tabWidget->raise();
        label_17->raise();
        timeShow_txt->raise();
        ipset_btn->raise();
        mini_btn->raise();
        close_btn->raise();
        stackedWidget->raise();
        frame_9->raise();
        iperfSet_btn->raise();
        testNetwork_btn->raise();

        retranslateUi(tx082);

        tabWidget->setCurrentIndex(-1);
        stackedWidget->setCurrentIndex(0);
        setWorkState_txt->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(tx082);
    } // setupUi

    void retranslateUi(QMainWindow *tx082)
    {
        tx082->setWindowTitle(QApplication::translate("tx082", "tx082", nullptr));
        label_17->setText(QApplication::translate("tx082", "\346\227\240\347\272\277\351\200\232\344\277\241\350\256\276\345\244\207\346\216\247\345\210\266\350\275\257\344\273\266", nullptr));
        timeShow_txt->setText(QString());
        close_btn->setText(QString());
        mini_btn->setText(QString());
        ipset_btn->setText(QApplication::translate("tx082", "ip\350\256\276\347\275\256", nullptr));
        label_9->setText(QApplication::translate("tx082", "\347\212\266\346\200\201\346\230\276\347\244\272", nullptr));
        devStateSelect_btn->setText(QApplication::translate("tx082", "\346\237\245\350\257\242\347\212\266\346\200\201", nullptr));
        getWorkBandWidth_txt->setText(QString());
        label_4->setText(QApplication::translate("tx082", "\345\267\245\344\275\234\345\270\246\345\256\275\357\274\232", nullptr));
        getWorkFreq_txt->setText(QString());
        label_3->setText(QApplication::translate("tx082", "\345\267\245\344\275\234\351\242\221\346\256\265\357\274\232", nullptr));
        getBeanLockRes_txt->setText(QString());
        label_14->setText(QApplication::translate("tx082", "\346\263\242\346\235\237\351\224\201\345\256\232\347\273\223\346\236\234\357\274\232", nullptr));
        getPhaseAntTemp_txt->setText(QString());
        label_16->setText(QApplication::translate("tx082", "\347\233\270\346\216\247\351\230\265\345\244\251\347\272\277\346\270\251\345\272\246\357\274\232", nullptr));
        getPhaseAntVersion_txt->setText(QString());
        label_18->setText(QApplication::translate("tx082", "\347\233\270\346\216\247\351\230\265\345\244\251\347\272\277\347\211\210\346\234\254\357\274\232", nullptr));
        getChipTemp_txt->setText(QString());
        label_21->setText(QApplication::translate("tx082", "\350\212\257\347\211\207\346\270\251\345\272\246\357\274\232", nullptr));
        getSyncState_txt->setText(QString());
        label_22->setText(QApplication::translate("tx082", "\346\216\210\346\227\266/\345\220\214\346\255\245\347\212\266\346\200\201\357\274\232", nullptr));
        getCurrentState_txt->setText(QString());
        label_23->setText(QApplication::translate("tx082", "\345\275\223\345\211\215\345\267\245\344\275\234\347\212\266\346\200\201\357\274\232", nullptr));
        getClusterState_txt->setText(QString());
        label_24->setText(QApplication::translate("tx082", "\347\260\207\347\212\266\346\200\201\357\274\232", nullptr));
        getTimeSlotRes_txt->setText(QString());
        label_25->setText(QApplication::translate("tx082", "\346\227\266\351\232\231\350\265\204\346\272\220\344\275\277\347\224\250\357\274\232", nullptr));
        getBusinessRate_txt->setText(QString());
        label_27->setText(QApplication::translate("tx082", "\344\270\232\345\212\241\351\200\237\347\216\207\347\273\237\350\256\241\357\274\232", nullptr));
        getAbnormalWorkState_txt->setText(QString());
        label_28->setText(QApplication::translate("tx082", "\345\274\202\345\270\270\345\267\245\344\275\234\347\212\266\346\200\201\357\274\232", nullptr));
        devPic_txt->setText(QString());
        devConnectState_txt->setText(QApplication::translate("tx082", "\346\234\252\350\277\236\346\216\245", nullptr));
        devConnectState_pic->setText(QString());
        devNodeID_txt->setText(QApplication::translate("tx082", "RC-TX-001", nullptr));
        label_5->setText(QApplication::translate("tx082", "\350\212\202\347\202\271\347\274\226\345\217\267\357\274\232", nullptr));
        label_65->setText(QApplication::translate("tx082", "\350\256\276\345\244\207\345\217\202\346\225\260\350\256\276\347\275\256", nullptr));
        currentNodeId_btn->setText(QApplication::translate("tx082", "\351\205\215\347\275\256", nullptr));
        currentNodeId_txt->setPlaceholderText(QApplication::translate("tx082", "1-6", nullptr));
        label_19->setText(QApplication::translate("tx082", "\346\234\254\350\212\202\347\202\271ID\357\274\232", nullptr));
        setWorkState_btn->setText(QApplication::translate("tx082", "\351\205\215\347\275\256", nullptr));
        label_7->setText(QApplication::translate("tx082", "\345\267\245\344\275\234\347\212\266\346\200\201\357\274\232", nullptr));
        setWorkState_txt->setItemText(0, QApplication::translate("tx082", "\344\270\273\350\212\202\347\202\271", nullptr));
        setWorkState_txt->setItemText(1, QApplication::translate("tx082", "\344\273\216\350\212\202\347\202\271", nullptr));

        setWorkBandWidth_btn->setText(QApplication::translate("tx082", "\351\205\215\347\275\256", nullptr));
        setWorkBandWidth_txt->setItemText(0, QApplication::translate("tx082", "32Mbps", nullptr));
        setWorkBandWidth_txt->setItemText(1, QApplication::translate("tx082", "300Mbps", nullptr));

        label_10->setText(QApplication::translate("tx082", "\345\267\245\344\275\234\345\270\246\345\256\275\357\274\232", nullptr));
        setClusterPara_txt->setPlaceholderText(QString());
        label_33->setText(QApplication::translate("tx082", "\347\260\207\345\217\202\346\225\260\350\256\276\347\275\256\357\274\232", nullptr));
        label_35->setText(QApplication::translate("tx082", "\346\234\254\350\212\202\347\202\271ID:", nullptr));
        setThisNodeID_txt->setPlaceholderText(QApplication::translate("tx082", "\346\234\254\350\212\202\347\202\271ID", nullptr));
        setNodeID_txt->setPlaceholderText(QApplication::translate("tx082", "\350\212\202\347\202\271ID", nullptr));
        setThisNodeID_btn->setText(QApplication::translate("tx082", "\351\205\215\347\275\256", nullptr));
        setClusterPara_btn->setText(QApplication::translate("tx082", "\351\205\215\347\275\256", nullptr));
        label_36->setText(QApplication::translate("tx082", "\351\242\221\347\202\271\350\256\276\347\275\256(MHz)\357\274\232", nullptr));
        setFreq_txt->setPlaceholderText(QString());
        setFreq_btn->setText(QApplication::translate("tx082", "\351\205\215\347\275\256", nullptr));
        setAimNode_btn->setText(QApplication::translate("tx082", "\351\205\215\347\275\256", nullptr));
        setAimNode_txt->setPlaceholderText(QString());
        label_37->setText(QApplication::translate("tx082", "\347\233\256\347\232\204\350\212\202\347\202\271\357\274\232", nullptr));
        setSilentMode_btn->setText(QApplication::translate("tx082", "\351\205\215\347\275\256", nullptr));
        setSilentMode_txt->setItemText(0, QApplication::translate("tx082", "\346\255\243\345\270\270\346\250\241\345\274\217", nullptr));
        setSilentMode_txt->setItemText(1, QApplication::translate("tx082", "\351\235\231\351\273\230\346\250\241\345\274\217", nullptr));

        label_11->setText(QApplication::translate("tx082", "\351\235\231\351\273\230\346\250\241\345\274\217\350\256\276\347\275\256\357\274\232", nullptr));
        setBeamTestMode_txt->setItemText(0, QApplication::translate("tx082", "\346\255\243\345\270\270\346\250\241\345\274\217", nullptr));
        setBeamTestMode_txt->setItemText(1, QApplication::translate("tx082", "\346\265\213\350\257\225\346\250\241\345\274\217", nullptr));

        label_12->setText(QApplication::translate("tx082", "\346\263\242\346\235\237\346\265\213\350\257\225\346\250\241\345\274\217\357\274\232", nullptr));
        setBeamTestMode_btn->setText(QApplication::translate("tx082", "\351\205\215\347\275\256", nullptr));
        setSendBeam_txt->setPlaceholderText(QApplication::translate("tx082", "1-20", nullptr));
        setRecvBeam_txt->setPlaceholderText(QApplication::translate("tx082", "1-19", nullptr));
        setDynamicResAlloc_btn->setText(QApplication::translate("tx082", "\351\205\215\347\275\256", nullptr));
        setDynamicResAlloc_txt->setPlaceholderText(QString());
        label_38->setText(QApplication::translate("tx082", "\345\212\250\346\200\201\350\265\204\346\272\220\345\210\206\351\205\215\357\274\232", nullptr));
        label_39->setText(QApplication::translate("tx082", "\346\227\266\351\232\231\350\241\250\350\256\276\347\275\256\357\274\232", nullptr));
        setSlotTable_btn->setText(QApplication::translate("tx082", "\351\205\215\347\275\256", nullptr));
        setSlotTable_txt->setPlaceholderText(QString());
        setClusterLink_btn->setText(QApplication::translate("tx082", "\351\205\215\347\275\256", nullptr));
        setClusterLink_txt->setPlaceholderText(QString());
        label_40->setText(QApplication::translate("tx082", "\347\260\207\351\223\276\350\267\257\350\256\276\347\275\256\357\274\232", nullptr));
        setStatisticalInfoClear_btn->setText(QApplication::translate("tx082", "\347\273\237\350\256\241\344\277\241\346\201\257\346\270\205\351\233\266", nullptr));
        setNetWorkingStart_btn->setText(QApplication::translate("tx082", "\347\273\204\347\275\221\345\220\257\345\212\250\350\256\276\347\275\256", nullptr));
        setNetWorkingStop_btn->setText(QApplication::translate("tx082", "\347\273\204\347\275\221\345\201\234\346\255\242\350\256\276\347\275\256", nullptr));
        setBeamScanCtrl_btn->setText(QApplication::translate("tx082", "\346\263\242\346\235\237\346\211\253\346\217\217\346\216\247\345\210\266", nullptr));
        setReentryNetwrok_btn->setText(QApplication::translate("tx082", "\345\206\215\345\205\245\347\275\221\350\247\246\345\217\221\350\256\276\347\275\256", nullptr));
        setPosInfoBroadcast_btn->setText(QApplication::translate("tx082", "\345\256\232\344\275\215\344\277\241\346\201\257\345\271\277\346\222\255", nullptr));
        setWorkPara_txt->setPlaceholderText(QString());
        label_41->setText(QApplication::translate("tx082", "\345\267\245\344\275\234\345\217\202\346\225\260\357\274\232", nullptr));
        getWorkPara_btn->setText(QApplication::translate("tx082", "\346\237\245\350\257\242", nullptr));
        setWorkPara_btn->setText(QApplication::translate("tx082", "\351\205\215\347\275\256", nullptr));
        setNetworkTopo_txt->setPlaceholderText(QString());
        label_42->setText(QApplication::translate("tx082", "\347\275\221\347\273\234\346\213\223\346\211\221\346\226\271\345\274\217\357\274\232", nullptr));
        setNetworkTopo_btn->setText(QApplication::translate("tx082", "\351\205\215\347\275\256", nullptr));
        getNetWorkTopo_btn->setText(QApplication::translate("tx082", "\347\275\221\347\273\234\346\213\223\346\211\221\346\237\245\350\257\242", nullptr));
        getFreqInspection_btn->setText(QApplication::translate("tx082", "\351\242\221\350\260\261\346\243\200\346\265\213", nullptr));
        setAutoSelFreq_btn->setText(QApplication::translate("tx082", "\350\207\252\351\200\202\345\272\224\351\200\211\351\242\221", nullptr));
        clear_btn->setText(QApplication::translate("tx082", "\346\270\205\347\251\272", nullptr));
        label_6->setText(QApplication::translate("tx082", "\350\256\260\345\275\225\344\270\255\345\277\203", nullptr));
        iperfSet_btn->setText(QApplication::translate("tx082", "iperf\350\256\276\347\275\256", nullptr));
        testNetwork_btn->setText(QApplication::translate("tx082", "\346\225\260\346\215\256\344\274\240\350\276\223\351\205\215\347\275\256", nullptr));
    } // retranslateUi

};

namespace Ui {
    class tx082: public Ui_tx082 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TX082_H
