/********************************************************************************
** Form generated from reading UI file 'devctrlform.ui'
**
** Created by: Qt User Interface Compiler version 5.12.7
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DEVCTRLFORM_H
#define UI_DEVCTRLFORM_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DevCtrlForm
{
public:
    QFrame *frame;
    QLabel *devConnectState_pic;
    QLabel *devConnectState_txt;
    QPushButton *down_btn;
    QLabel *devPic_txt;
    QLabel *devNumTip_txt;
    QLabel *devNum_txt;
    QLabel *localNodeLogo_txt;
    QFrame *frame_2;
    QTabWidget *tabWidget;
    QWidget *tab;
    QFrame *frame_4;
    QFrame *frame_5;
    QLabel *gpsPos_txt;
    QLabel *label;
    QFrame *frame_6;
    QLabel *workBandwidthSelect_txt;
    QLabel *label_2;
    QFrame *frame_7;
    QLabel *workFreqSelect_txt;
    QLabel *label_3;
    QPushButton *stateSelect_btn;
    QFrame *frame_9;
    QLabel *sendPower_txt;
    QLabel *label_5;
    QWidget *tab_2;
    QFrame *frame_3;
    QPushButton *nCurrentNodeId_btn;
    QLineEdit *nCurrentNodeId_txt;
    QComboBox *nWorkFreqSet_txt;
    QPushButton *nBandWidthSet_btn;
    QComboBox *nBandWidthSet_txt;
    QLabel *label_44;
    QComboBox *sendPowerSet_txt;
    QLabel *label_48;
    QLabel *label_20;
    QLabel *label_43;
    QLineEdit *centerNodeID_txt;
    QLabel *label_22;
    QPushButton *networkMode;
    QComboBox *netModeSet_txt;

    void setupUi(QWidget *DevCtrlForm)
    {
        if (DevCtrlForm->objectName().isEmpty())
            DevCtrlForm->setObjectName(QString::fromUtf8("DevCtrlForm"));
        DevCtrlForm->resize(382, 367);
        frame = new QFrame(DevCtrlForm);
        frame->setObjectName(QString::fromUtf8("frame"));
        frame->setGeometry(QRect(0, 0, 382, 90));
        frame->setStyleSheet(QString::fromUtf8("#frame{\n"
"background-color:#2b2c2d;\n"
"border:  1px solid #000000;\n"
"}"));
        frame->setFrameShape(QFrame::StyledPanel);
        frame->setFrameShadow(QFrame::Raised);
        devConnectState_pic = new QLabel(frame);
        devConnectState_pic->setObjectName(QString::fromUtf8("devConnectState_pic"));
        devConnectState_pic->setGeometry(QRect(106, 11, 25, 25));
        devConnectState_pic->setTextFormat(Qt::PlainText);
        devConnectState_pic->setPixmap(QPixmap(QString::fromUtf8(":/image/disconnect.png")));
        devConnectState_pic->setScaledContents(false);
        devConnectState_pic->setAlignment(Qt::AlignCenter);
        devConnectState_pic->setWordWrap(false);
        devConnectState_pic->setOpenExternalLinks(false);
        devConnectState_txt = new QLabel(frame);
        devConnectState_txt->setObjectName(QString::fromUtf8("devConnectState_txt"));
        devConnectState_txt->setGeometry(QRect(140, 6, 121, 31));
        QFont font;
        font.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font.setPointSize(13);
        devConnectState_txt->setFont(font);
        devConnectState_txt->setStyleSheet(QString::fromUtf8("color:white;"));
        devConnectState_txt->setTextFormat(Qt::PlainText);
        devConnectState_txt->setScaledContents(false);
        devConnectState_txt->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        devConnectState_txt->setWordWrap(false);
        devConnectState_txt->setOpenExternalLinks(false);
        down_btn = new QPushButton(frame);
        down_btn->setObjectName(QString::fromUtf8("down_btn"));
        down_btn->setGeometry(QRect(338, 50, 31, 23));
        down_btn->setStyleSheet(QString::fromUtf8("background-color:transparent;border:none;"));
        QIcon icon;
        icon.addFile(QString::fromUtf8("image/down.png"), QSize(), QIcon::Normal, QIcon::Off);
        down_btn->setIcon(icon);
        down_btn->setIconSize(QSize(26, 16));
        devPic_txt = new QLabel(frame);
        devPic_txt->setObjectName(QString::fromUtf8("devPic_txt"));
        devPic_txt->setGeometry(QRect(25, 7, 41, 68));
        devPic_txt->setPixmap(QPixmap(QString::fromUtf8(":/image/devIcon.png")));
        devPic_txt->setAlignment(Qt::AlignCenter);
        devNumTip_txt = new QLabel(frame);
        devNumTip_txt->setObjectName(QString::fromUtf8("devNumTip_txt"));
        devNumTip_txt->setGeometry(QRect(110, 40, 91, 31));
        devNumTip_txt->setFont(font);
        devNumTip_txt->setStyleSheet(QString::fromUtf8("color:white;"));
        devNumTip_txt->setTextFormat(Qt::PlainText);
        devNumTip_txt->setScaledContents(false);
        devNumTip_txt->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        devNumTip_txt->setWordWrap(false);
        devNumTip_txt->setOpenExternalLinks(false);
        devNum_txt = new QLabel(frame);
        devNum_txt->setObjectName(QString::fromUtf8("devNum_txt"));
        devNum_txt->setGeometry(QRect(200, 40, 111, 31));
        devNum_txt->setFont(font);
        devNum_txt->setStyleSheet(QString::fromUtf8("color:white;"));
        devNum_txt->setTextFormat(Qt::PlainText);
        devNum_txt->setScaledContents(false);
        devNum_txt->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        devNum_txt->setWordWrap(false);
        devNum_txt->setOpenExternalLinks(false);
        localNodeLogo_txt = new QLabel(frame);
        localNodeLogo_txt->setObjectName(QString::fromUtf8("localNodeLogo_txt"));
        localNodeLogo_txt->setGeometry(QRect(332, 6, 41, 41));
        localNodeLogo_txt->setPixmap(QPixmap(QString::fromUtf8(":/image/localNodeID.png")));
        frame_2 = new QFrame(DevCtrlForm);
        frame_2->setObjectName(QString::fromUtf8("frame_2"));
        frame_2->setGeometry(QRect(0, 90, 382, 277));
        frame_2->setStyleSheet(QString::fromUtf8(""));
        frame_2->setFrameShape(QFrame::StyledPanel);
        frame_2->setFrameShadow(QFrame::Raised);
        tabWidget = new QTabWidget(frame_2);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tabWidget->setGeometry(QRect(0, 0, 384, 281));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font1.setPointSize(12);
        tabWidget->setFont(font1);
        tabWidget->setStyleSheet(QString::fromUtf8("QTabBar::tab{background-color:#2b2c2d; width:191px;height:32 px;color: #848484 ;border:none;}\n"
"QTabBar::tab:selected{color:white;background-color:#516722;border:none;}\n"
"QTabWidget{background-color:#44474c;border:none;}"));
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        frame_4 = new QFrame(tab);
        frame_4->setObjectName(QString::fromUtf8("frame_4"));
        frame_4->setGeometry(QRect(0, 0, 382, 249));
        frame_4->setStyleSheet(QString::fromUtf8("#frame_4{background-color:#44474c}"));
        frame_4->setFrameShape(QFrame::StyledPanel);
        frame_4->setFrameShadow(QFrame::Raised);
        frame_5 = new QFrame(frame_4);
        frame_5->setObjectName(QString::fromUtf8("frame_5"));
        frame_5->setGeometry(QRect(5, 20, 371, 40));
        frame_5->setStyleSheet(QString::fromUtf8("#frame_5{background-color: #2b2c2d;}"));
        frame_5->setFrameShape(QFrame::StyledPanel);
        frame_5->setFrameShadow(QFrame::Raised);
        gpsPos_txt = new QLabel(frame_5);
        gpsPos_txt->setObjectName(QString::fromUtf8("gpsPos_txt"));
        gpsPos_txt->setGeometry(QRect(101, 3, 271, 31));
        gpsPos_txt->setFont(font1);
        gpsPos_txt->setStyleSheet(QString::fromUtf8("color:white;"));
        label = new QLabel(frame_5);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(1, 3, 101, 31));
        label->setFont(font1);
        label->setStyleSheet(QString::fromUtf8("color:white;"));
        frame_6 = new QFrame(frame_4);
        frame_6->setObjectName(QString::fromUtf8("frame_6"));
        frame_6->setGeometry(QRect(5, 80, 181, 40));
        frame_6->setStyleSheet(QString::fromUtf8("#frame_6{background-color: #2b2c2d;}"));
        frame_6->setFrameShape(QFrame::StyledPanel);
        frame_6->setFrameShadow(QFrame::Raised);
        workBandwidthSelect_txt = new QLabel(frame_6);
        workBandwidthSelect_txt->setObjectName(QString::fromUtf8("workBandwidthSelect_txt"));
        workBandwidthSelect_txt->setGeometry(QRect(90, 3, 81, 31));
        workBandwidthSelect_txt->setFont(font1);
        workBandwidthSelect_txt->setStyleSheet(QString::fromUtf8("color:#89f5ff;"));
        workBandwidthSelect_txt->setAlignment(Qt::AlignCenter);
        label_2 = new QLabel(frame_6);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(0, 3, 101, 31));
        label_2->setFont(font1);
        label_2->setStyleSheet(QString::fromUtf8("color:white;"));
        frame_7 = new QFrame(frame_4);
        frame_7->setObjectName(QString::fromUtf8("frame_7"));
        frame_7->setGeometry(QRect(195, 80, 181, 40));
        frame_7->setStyleSheet(QString::fromUtf8("#frame_7{background-color: #2b2c2d;}"));
        frame_7->setFrameShape(QFrame::StyledPanel);
        frame_7->setFrameShadow(QFrame::Raised);
        workFreqSelect_txt = new QLabel(frame_7);
        workFreqSelect_txt->setObjectName(QString::fromUtf8("workFreqSelect_txt"));
        workFreqSelect_txt->setGeometry(QRect(80, 3, 91, 31));
        workFreqSelect_txt->setFont(font1);
        workFreqSelect_txt->setStyleSheet(QString::fromUtf8("color:#89f5ff;"));
        workFreqSelect_txt->setAlignment(Qt::AlignCenter);
        label_3 = new QLabel(frame_7);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(0, 3, 101, 31));
        label_3->setFont(font1);
        label_3->setStyleSheet(QString::fromUtf8("color:white;"));
        stateSelect_btn = new QPushButton(frame_4);
        stateSelect_btn->setObjectName(QString::fromUtf8("stateSelect_btn"));
        stateSelect_btn->setGeometry(QRect(121, 200, 136, 32));
        stateSelect_btn->setFont(font1);
        stateSelect_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        frame_9 = new QFrame(frame_4);
        frame_9->setObjectName(QString::fromUtf8("frame_9"));
        frame_9->setGeometry(QRect(5, 140, 181, 40));
        frame_9->setStyleSheet(QString::fromUtf8("#frame_9{background-color: #2b2c2d;}"));
        frame_9->setFrameShape(QFrame::StyledPanel);
        frame_9->setFrameShadow(QFrame::Raised);
        sendPower_txt = new QLabel(frame_9);
        sendPower_txt->setObjectName(QString::fromUtf8("sendPower_txt"));
        sendPower_txt->setGeometry(QRect(90, 3, 91, 31));
        sendPower_txt->setFont(font1);
        sendPower_txt->setStyleSheet(QString::fromUtf8("color:#89f5ff;"));
        sendPower_txt->setAlignment(Qt::AlignCenter);
        label_5 = new QLabel(frame_9);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(0, 3, 101, 31));
        label_5->setFont(font1);
        label_5->setStyleSheet(QString::fromUtf8("color:white;"));
        tabWidget->addTab(tab, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName(QString::fromUtf8("tab_2"));
        frame_3 = new QFrame(tab_2);
        frame_3->setObjectName(QString::fromUtf8("frame_3"));
        frame_3->setGeometry(QRect(0, 0, 385, 247));
        frame_3->setStyleSheet(QString::fromUtf8("#frame_3{background-color:#44474c}"));
        frame_3->setFrameShape(QFrame::StyledPanel);
        frame_3->setFrameShadow(QFrame::Raised);
        nCurrentNodeId_btn = new QPushButton(frame_3);
        nCurrentNodeId_btn->setObjectName(QString::fromUtf8("nCurrentNodeId_btn"));
        nCurrentNodeId_btn->setGeometry(QRect(300, 270, 66, 40));
        nCurrentNodeId_btn->setFont(font1);
        nCurrentNodeId_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000; "));
        nCurrentNodeId_txt = new QLineEdit(frame_3);
        nCurrentNodeId_txt->setObjectName(QString::fromUtf8("nCurrentNodeId_txt"));
        nCurrentNodeId_txt->setGeometry(QRect(90, 270, 200, 40));
        QFont font2;
        font2.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font2.setPointSize(12);
        nCurrentNodeId_txt->setFont(font2);
        nCurrentNodeId_txt->setStyleSheet(QString::fromUtf8("background-color: #d6d6d6;\n"
"border:1px solid #000000;\n"
"color: #06565d;"));
        nCurrentNodeId_txt->setAlignment(Qt::AlignCenter);
        nWorkFreqSet_txt = new QComboBox(frame_3);
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->addItem(QString());
        nWorkFreqSet_txt->setObjectName(QString::fromUtf8("nWorkFreqSet_txt"));
        nWorkFreqSet_txt->setGeometry(QRect(90, 70, 200, 40));
        nWorkFreqSet_txt->setFont(font2);
        nWorkFreqSet_txt->setStyleSheet(QString::fromUtf8("QComboBox\n"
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
        nBandWidthSet_btn = new QPushButton(frame_3);
        nBandWidthSet_btn->setObjectName(QString::fromUtf8("nBandWidthSet_btn"));
        nBandWidthSet_btn->setGeometry(QRect(300, 70, 66, 40));
        nBandWidthSet_btn->setFont(font1);
        nBandWidthSet_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000; "));
        nBandWidthSet_txt = new QComboBox(frame_3);
        nBandWidthSet_txt->addItem(QString());
        nBandWidthSet_txt->addItem(QString());
        nBandWidthSet_txt->addItem(QString());
        nBandWidthSet_txt->setObjectName(QString::fromUtf8("nBandWidthSet_txt"));
        nBandWidthSet_txt->setGeometry(QRect(90, 30, 200, 40));
        nBandWidthSet_txt->setFont(font2);
        nBandWidthSet_txt->setStyleSheet(QString::fromUtf8("QComboBox\n"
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
        label_44 = new QLabel(frame_3);
        label_44->setObjectName(QString::fromUtf8("label_44"));
        label_44->setGeometry(QRect(10, 70, 81, 40));
        label_44->setMinimumSize(QSize(80, 0));
        label_44->setFont(font1);
        label_44->setStyleSheet(QString::fromUtf8("color:#eaeaea;"));
        sendPowerSet_txt = new QComboBox(frame_3);
        sendPowerSet_txt->addItem(QString());
        sendPowerSet_txt->addItem(QString());
        sendPowerSet_txt->addItem(QString());
        sendPowerSet_txt->setObjectName(QString::fromUtf8("sendPowerSet_txt"));
        sendPowerSet_txt->setGeometry(QRect(90, 110, 200, 40));
        sendPowerSet_txt->setFont(font2);
        sendPowerSet_txt->setStyleSheet(QString::fromUtf8("QComboBox\n"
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
        label_48 = new QLabel(frame_3);
        label_48->setObjectName(QString::fromUtf8("label_48"));
        label_48->setGeometry(QRect(10, 110, 81, 40));
        label_48->setMinimumSize(QSize(80, 0));
        label_48->setFont(font1);
        label_48->setStyleSheet(QString::fromUtf8("color:#eaeaea;"));
        label_20 = new QLabel(frame_3);
        label_20->setObjectName(QString::fromUtf8("label_20"));
        label_20->setGeometry(QRect(10, 270, 81, 40));
        label_20->setMinimumSize(QSize(80, 0));
        label_20->setFont(font1);
        label_20->setStyleSheet(QString::fromUtf8("color:#eaeaea;"));
        label_43 = new QLabel(frame_3);
        label_43->setObjectName(QString::fromUtf8("label_43"));
        label_43->setGeometry(QRect(10, 30, 81, 40));
        label_43->setMinimumSize(QSize(80, 0));
        label_43->setFont(font1);
        label_43->setStyleSheet(QString::fromUtf8("color:#eaeaea;"));
        centerNodeID_txt = new QLineEdit(frame_3);
        centerNodeID_txt->setObjectName(QString::fromUtf8("centerNodeID_txt"));
        centerNodeID_txt->setGeometry(QRect(239, 172, 51, 40));
        centerNodeID_txt->setFont(font2);
        centerNodeID_txt->setStyleSheet(QString::fromUtf8("background-color: #d6d6d6;\n"
"border:1px solid #000000;\n"
"color: #06565d;"));
        centerNodeID_txt->setAlignment(Qt::AlignCenter);
        label_22 = new QLabel(frame_3);
        label_22->setObjectName(QString::fromUtf8("label_22"));
        label_22->setGeometry(QRect(10, 172, 81, 40));
        label_22->setMinimumSize(QSize(80, 0));
        label_22->setFont(font1);
        label_22->setStyleSheet(QString::fromUtf8("color:#eaeaea;"));
        networkMode = new QPushButton(frame_3);
        networkMode->setObjectName(QString::fromUtf8("networkMode"));
        networkMode->setGeometry(QRect(300, 172, 66, 40));
        networkMode->setFont(font1);
        networkMode->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000; "));
        netModeSet_txt = new QComboBox(frame_3);
        netModeSet_txt->addItem(QString());
        netModeSet_txt->addItem(QString());
        netModeSet_txt->setObjectName(QString::fromUtf8("netModeSet_txt"));
        netModeSet_txt->setGeometry(QRect(90, 172, 141, 40));
        netModeSet_txt->setFont(font2);
        netModeSet_txt->setStyleSheet(QString::fromUtf8("QComboBox\n"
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
        tabWidget->addTab(tab_2, QString());

        retranslateUi(DevCtrlForm);

        tabWidget->setCurrentIndex(0);
        nWorkFreqSet_txt->setCurrentIndex(0);
        nBandWidthSet_txt->setCurrentIndex(0);
        sendPowerSet_txt->setCurrentIndex(0);
        netModeSet_txt->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(DevCtrlForm);
    } // setupUi

    void retranslateUi(QWidget *DevCtrlForm)
    {
        DevCtrlForm->setWindowTitle(QApplication::translate("DevCtrlForm", "Form", nullptr));
        devConnectState_pic->setText(QString());
        devConnectState_txt->setText(QApplication::translate("DevCtrlForm", "\346\234\252\350\277\236\346\216\245", nullptr));
        down_btn->setText(QString());
        devPic_txt->setText(QString());
        devNumTip_txt->setText(QApplication::translate("DevCtrlForm", "\350\212\202\347\202\271\347\274\226\345\217\267\357\274\232", nullptr));
        devNum_txt->setText(QApplication::translate("DevCtrlForm", "RC-TX-001", nullptr));
        localNodeLogo_txt->setText(QString());
        gpsPos_txt->setText(QApplication::translate("DevCtrlForm", "0,E,0,N,0,H", nullptr));
        label->setText(QApplication::translate("DevCtrlForm", "\344\275\215\347\275\256\344\277\241\346\201\257\357\274\232", nullptr));
        workBandwidthSelect_txt->setText(QApplication::translate("DevCtrlForm", "20MHz", nullptr));
        label_2->setText(QApplication::translate("DevCtrlForm", "\345\267\245\344\275\234\345\270\246\345\256\275\357\274\232", nullptr));
        workFreqSelect_txt->setText(QApplication::translate("DevCtrlForm", "1200MHz", nullptr));
        label_3->setText(QApplication::translate("DevCtrlForm", "\345\267\245\344\275\234\351\242\221\346\256\265\357\274\232", nullptr));
        stateSelect_btn->setText(QApplication::translate("DevCtrlForm", "\347\212\266\346\200\201\346\237\245\350\257\242", nullptr));
        sendPower_txt->setText(QApplication::translate("DevCtrlForm", "1000mW", nullptr));
        label_5->setText(QApplication::translate("DevCtrlForm", "\345\217\221\351\200\201\345\212\237\347\216\207\357\274\232", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QApplication::translate("DevCtrlForm", "\347\212\266\346\200\201\346\230\276\347\244\272", nullptr));
        nCurrentNodeId_btn->setText(QApplication::translate("DevCtrlForm", "\351\205\215\347\275\256", nullptr));
        nCurrentNodeId_txt->setPlaceholderText(QApplication::translate("DevCtrlForm", "1-6", nullptr));
        nWorkFreqSet_txt->setItemText(0, QApplication::translate("DevCtrlForm", "1200MHz", nullptr));
        nWorkFreqSet_txt->setItemText(1, QApplication::translate("DevCtrlForm", "1210MHz", nullptr));
        nWorkFreqSet_txt->setItemText(2, QApplication::translate("DevCtrlForm", "1220MHz", nullptr));
        nWorkFreqSet_txt->setItemText(3, QApplication::translate("DevCtrlForm", "1230MHz", nullptr));
        nWorkFreqSet_txt->setItemText(4, QApplication::translate("DevCtrlForm", "1240MHz", nullptr));
        nWorkFreqSet_txt->setItemText(5, QApplication::translate("DevCtrlForm", "1250MHz", nullptr));
        nWorkFreqSet_txt->setItemText(6, QApplication::translate("DevCtrlForm", "1260MHz", nullptr));
        nWorkFreqSet_txt->setItemText(7, QApplication::translate("DevCtrlForm", "1270MHz", nullptr));
        nWorkFreqSet_txt->setItemText(8, QApplication::translate("DevCtrlForm", "1280MHz", nullptr));
        nWorkFreqSet_txt->setItemText(9, QApplication::translate("DevCtrlForm", "1290MHz", nullptr));
        nWorkFreqSet_txt->setItemText(10, QApplication::translate("DevCtrlForm", "1300MHz", nullptr));
        nWorkFreqSet_txt->setItemText(11, QApplication::translate("DevCtrlForm", "1310MHz", nullptr));
        nWorkFreqSet_txt->setItemText(12, QApplication::translate("DevCtrlForm", "1320MHz", nullptr));
        nWorkFreqSet_txt->setItemText(13, QApplication::translate("DevCtrlForm", "1330MHz", nullptr));
        nWorkFreqSet_txt->setItemText(14, QApplication::translate("DevCtrlForm", "1340MHz", nullptr));
        nWorkFreqSet_txt->setItemText(15, QApplication::translate("DevCtrlForm", "1350MHz", nullptr));
        nWorkFreqSet_txt->setItemText(16, QApplication::translate("DevCtrlForm", "1360MHz", nullptr));
        nWorkFreqSet_txt->setItemText(17, QApplication::translate("DevCtrlForm", "1370MHz", nullptr));
        nWorkFreqSet_txt->setItemText(18, QApplication::translate("DevCtrlForm", "1380MHz", nullptr));
        nWorkFreqSet_txt->setItemText(19, QApplication::translate("DevCtrlForm", "1390MHz", nullptr));
        nWorkFreqSet_txt->setItemText(20, QApplication::translate("DevCtrlForm", "1400MHz", nullptr));
        nWorkFreqSet_txt->setItemText(21, QApplication::translate("DevCtrlForm", "1410MHz", nullptr));
        nWorkFreqSet_txt->setItemText(22, QApplication::translate("DevCtrlForm", "1420MHz", nullptr));
        nWorkFreqSet_txt->setItemText(23, QApplication::translate("DevCtrlForm", "1430MHz", nullptr));
        nWorkFreqSet_txt->setItemText(24, QApplication::translate("DevCtrlForm", "1440MHz", nullptr));
        nWorkFreqSet_txt->setItemText(25, QApplication::translate("DevCtrlForm", "1450MHz", nullptr));
        nWorkFreqSet_txt->setItemText(26, QApplication::translate("DevCtrlForm", "1460MHz", nullptr));
        nWorkFreqSet_txt->setItemText(27, QApplication::translate("DevCtrlForm", "1470MHz", nullptr));
        nWorkFreqSet_txt->setItemText(28, QApplication::translate("DevCtrlForm", "1480MHz", nullptr));
        nWorkFreqSet_txt->setItemText(29, QApplication::translate("DevCtrlForm", "1490MHz", nullptr));
        nWorkFreqSet_txt->setItemText(30, QApplication::translate("DevCtrlForm", "1500MHz", nullptr));

        nBandWidthSet_btn->setText(QApplication::translate("DevCtrlForm", "\351\205\215\347\275\256", nullptr));
        nBandWidthSet_txt->setItemText(0, QApplication::translate("DevCtrlForm", "20MHz", nullptr));
        nBandWidthSet_txt->setItemText(1, QApplication::translate("DevCtrlForm", "10MHz", nullptr));
        nBandWidthSet_txt->setItemText(2, QApplication::translate("DevCtrlForm", "5MHz", nullptr));

        label_44->setText(QApplication::translate("DevCtrlForm", "\345\267\245\344\275\234\351\242\221\346\256\265\357\274\232", nullptr));
        sendPowerSet_txt->setItemText(0, QApplication::translate("DevCtrlForm", "1000mW", nullptr));
        sendPowerSet_txt->setItemText(1, QApplication::translate("DevCtrlForm", "500mW", nullptr));
        sendPowerSet_txt->setItemText(2, QApplication::translate("DevCtrlForm", "200mW", nullptr));

        label_48->setText(QApplication::translate("DevCtrlForm", "\345\217\221\351\200\201\345\212\237\347\216\207\357\274\232", nullptr));
        label_20->setText(QApplication::translate("DevCtrlForm", "\350\212\202\347\202\271ID\357\274\232", nullptr));
        label_43->setText(QApplication::translate("DevCtrlForm", "\345\267\245\344\275\234\345\270\246\345\256\275\357\274\232", nullptr));
        centerNodeID_txt->setPlaceholderText(QApplication::translate("DevCtrlForm", "1-6", nullptr));
        label_22->setText(QApplication::translate("DevCtrlForm", "\347\273\204\347\275\221\346\250\241\345\274\217\357\274\232", nullptr));
        networkMode->setText(QApplication::translate("DevCtrlForm", "\351\205\215\347\275\256", nullptr));
        netModeSet_txt->setItemText(0, QApplication::translate("DevCtrlForm", "\350\207\252\347\273\204\347\275\221\346\250\241\345\274\217", nullptr));
        netModeSet_txt->setItemText(1, QApplication::translate("DevCtrlForm", "\344\270\255\345\277\203\350\212\202\347\202\271\346\250\241\345\274\217", nullptr));

        tabWidget->setTabText(tabWidget->indexOf(tab_2), QApplication::translate("DevCtrlForm", "\345\217\202\346\225\260\351\205\215\347\275\256", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DevCtrlForm: public Ui_DevCtrlForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DEVCTRLFORM_H
