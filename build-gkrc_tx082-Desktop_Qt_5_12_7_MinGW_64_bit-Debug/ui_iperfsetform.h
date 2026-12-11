/********************************************************************************
** Form generated from reading UI file 'iperfsetform.ui'
**
** Created by: Qt User Interface Compiler version 5.12.7
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_IPERFSETFORM_H
#define UI_IPERFSETFORM_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_IperfSetForm
{
public:
    QFrame *frame_8;
    QTextEdit *receiveIperfShow_txt;
    QLabel *label_19;
    QPushButton *revMsgClear_btn;
    QFrame *frame_7;
    QLineEdit *send_p_txt;
    QPushButton *startTest_btn;
    QLineEdit *send_c_txt;
    QLabel *label_24;
    QLabel *label_22;
    QLabel *label_27;
    QLabel *label_25;
    QLineEdit *send_b_txt;
    QLineEdit *send_t_txt;
    QLabel *label_23;
    QLineEdit *send_l_txt;
    QLabel *label_29;
    QFrame *frame_2;
    QLineEdit *receive_p_txt_;
    QLabel *label_26;
    QPushButton *startTest_btn_2;
    QFrame *frame_3;
    QLabel *label_18;
    QTextEdit *sendIperfShow_txt;
    QPushButton *sendMsgClear_btn;
    QPushButton *close_btn;
    QPushButton *min_btn;
    QFrame *frame_9;
    QLineEdit *crcErrorSum_txt;
    QPushButton *clearPacketSum_btn;
    QLineEdit *plSendSum_txt;
    QLabel *label_34;
    QLabel *label_30;
    QLineEdit *plRecvSum_txt;
    QLabel *label_33;

    void setupUi(QWidget *IperfSetForm)
    {
        if (IperfSetForm->objectName().isEmpty())
            IperfSetForm->setObjectName(QString::fromUtf8("IperfSetForm"));
        IperfSetForm->resize(1920, 1080);
        IperfSetForm->setStyleSheet(QString::fromUtf8("#IperfSetForm{background-color:#f1f1f1;}"));
        frame_8 = new QFrame(IperfSetForm);
        frame_8->setObjectName(QString::fromUtf8("frame_8"));
        frame_8->setGeometry(QRect(976, 390, 919, 671));
        frame_8->setStyleSheet(QString::fromUtf8("#frame_8{\n"
"background-color: #e5e7e8;}"));
        frame_8->setFrameShape(QFrame::StyledPanel);
        frame_8->setFrameShadow(QFrame::Raised);
        receiveIperfShow_txt = new QTextEdit(frame_8);
        receiveIperfShow_txt->setObjectName(QString::fromUtf8("receiveIperfShow_txt"));
        receiveIperfShow_txt->setGeometry(QRect(0, 50, 919, 621));
        QFont font;
        font.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font.setPointSize(12);
        receiveIperfShow_txt->setFont(font);
        receiveIperfShow_txt->setStyleSheet(QString::fromUtf8("background-color: #e5e7e8;\n"
"color: #000000;\n"
"border:none;\n"
"padding:10px;"));
        label_19 = new QLabel(frame_8);
        label_19->setObjectName(QString::fromUtf8("label_19"));
        label_19->setGeometry(QRect(0, 0, 919, 50));
        label_19->setMinimumSize(QSize(0, 35));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font1.setPointSize(16);
        label_19->setFont(font1);
        label_19->setStyleSheet(QString::fromUtf8("background-color: #7bad4a;\n"
"color:white;"));
        label_19->setAlignment(Qt::AlignCenter);
        revMsgClear_btn = new QPushButton(frame_8);
        revMsgClear_btn->setObjectName(QString::fromUtf8("revMsgClear_btn"));
        revMsgClear_btn->setGeometry(QRect(840, 10, 71, 31));
        revMsgClear_btn->setFont(font);
        frame_7 = new QFrame(IperfSetForm);
        frame_7->setObjectName(QString::fromUtf8("frame_7"));
        frame_7->setGeometry(QRect(23, 70, 920, 241));
        frame_7->setStyleSheet(QString::fromUtf8("#frame_7{color: #373f4c;\n"
"background-color: #ffffff;}"));
        frame_7->setFrameShape(QFrame::StyledPanel);
        frame_7->setFrameShadow(QFrame::Raised);
        send_p_txt = new QLineEdit(frame_7);
        send_p_txt->setObjectName(QString::fromUtf8("send_p_txt"));
        send_p_txt->setGeometry(QRect(137, 99, 289, 46));
        send_p_txt->setMinimumSize(QSize(90, 0));
        QFont font2;
        font2.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font2.setPointSize(12);
        font2.setBold(false);
        font2.setWeight(50);
        send_p_txt->setFont(font2);
        send_p_txt->setStyleSheet(QString::fromUtf8("background-color: #edeeef;\n"
"border:none;\n"
"color: #4c4b4b;"));
        send_p_txt->setAlignment(Qt::AlignCenter);
        startTest_btn = new QPushButton(frame_7);
        startTest_btn->setObjectName(QString::fromUtf8("startTest_btn"));
        startTest_btn->setGeometry(QRect(577, 178, 289, 46));
        QFont font3;
        font3.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \344\270\255\347\255\211"));
        font3.setPointSize(12);
        font3.setBold(false);
        font3.setWeight(50);
        startTest_btn->setFont(font3);
        startTest_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        send_c_txt = new QLineEdit(frame_7);
        send_c_txt->setObjectName(QString::fromUtf8("send_c_txt"));
        send_c_txt->setGeometry(QRect(137, 20, 289, 46));
        send_c_txt->setMinimumSize(QSize(90, 0));
        send_c_txt->setFont(font2);
        send_c_txt->setStyleSheet(QString::fromUtf8("background-color: #edeeef;\n"
"border:none;\n"
"color: #4c4b4b;"));
        send_c_txt->setAlignment(Qt::AlignCenter);
        label_24 = new QLabel(frame_7);
        label_24->setObjectName(QString::fromUtf8("label_24"));
        label_24->setGeometry(QRect(473, 20, 80, 46));
        label_24->setMinimumSize(QSize(60, 0));
        label_24->setFont(font);
        label_24->setStyleSheet(QString::fromUtf8("color: #4c4b4b;"));
        label_22 = new QLabel(frame_7);
        label_22->setObjectName(QString::fromUtf8("label_22"));
        label_22->setGeometry(QRect(33, 20, 80, 46));
        label_22->setMinimumSize(QSize(60, 0));
        label_22->setMaximumSize(QSize(80, 16777215));
        label_22->setFont(font);
        label_22->setStyleSheet(QString::fromUtf8("color: #4c4b4b;"));
        label_27 = new QLabel(frame_7);
        label_27->setObjectName(QString::fromUtf8("label_27"));
        label_27->setGeometry(QRect(473, 99, 80, 46));
        label_27->setMinimumSize(QSize(60, 0));
        label_27->setFont(font);
        label_27->setStyleSheet(QString::fromUtf8("color: #4c4b4b;"));
        label_25 = new QLabel(frame_7);
        label_25->setObjectName(QString::fromUtf8("label_25"));
        label_25->setGeometry(QRect(33, 178, 80, 46));
        label_25->setMinimumSize(QSize(60, 0));
        label_25->setFont(font);
        label_25->setStyleSheet(QString::fromUtf8("color: #4c4b4b;"));
        send_b_txt = new QLineEdit(frame_7);
        send_b_txt->setObjectName(QString::fromUtf8("send_b_txt"));
        send_b_txt->setGeometry(QRect(137, 178, 289, 46));
        send_b_txt->setMinimumSize(QSize(90, 0));
        send_b_txt->setFont(font2);
        send_b_txt->setStyleSheet(QString::fromUtf8("background-color: #edeeef;\n"
"border:none;\n"
"color: #4c4b4b;"));
        send_b_txt->setAlignment(Qt::AlignCenter);
        send_t_txt = new QLineEdit(frame_7);
        send_t_txt->setObjectName(QString::fromUtf8("send_t_txt"));
        send_t_txt->setGeometry(QRect(577, 20, 289, 46));
        send_t_txt->setMinimumSize(QSize(90, 0));
        send_t_txt->setFont(font2);
        send_t_txt->setStyleSheet(QString::fromUtf8("background-color: #edeeef;\n"
"border:none;\n"
"color: #4c4b4b;"));
        send_t_txt->setAlignment(Qt::AlignCenter);
        label_23 = new QLabel(frame_7);
        label_23->setObjectName(QString::fromUtf8("label_23"));
        label_23->setGeometry(QRect(33, 99, 80, 46));
        label_23->setMinimumSize(QSize(60, 0));
        label_23->setFont(font);
        label_23->setStyleSheet(QString::fromUtf8("color: #4c4b4b;"));
        send_l_txt = new QLineEdit(frame_7);
        send_l_txt->setObjectName(QString::fromUtf8("send_l_txt"));
        send_l_txt->setGeometry(QRect(577, 99, 289, 46));
        send_l_txt->setMinimumSize(QSize(90, 0));
        send_l_txt->setFont(font2);
        send_l_txt->setStyleSheet(QString::fromUtf8("background-color: #edeeef;\n"
"border:none;\n"
"color: #4c4b4b;"));
        send_l_txt->setAlignment(Qt::AlignCenter);
        label_29 = new QLabel(IperfSetForm);
        label_29->setObjectName(QString::fromUtf8("label_29"));
        label_29->setGeometry(QRect(902, 15, 140, 37));
        label_29->setMinimumSize(QSize(60, 0));
        QFont font4;
        font4.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font4.setPointSize(20);
        label_29->setFont(font4);
        label_29->setStyleSheet(QString::fromUtf8(""));
        label_29->setAlignment(Qt::AlignCenter);
        frame_2 = new QFrame(IperfSetForm);
        frame_2->setObjectName(QString::fromUtf8("frame_2"));
        frame_2->setGeometry(QRect(976, 70, 920, 241));
        frame_2->setStyleSheet(QString::fromUtf8("#frame_2{color: #373f4c;\n"
"background-color: #ffffff;}"));
        frame_2->setFrameShape(QFrame::StyledPanel);
        frame_2->setFrameShadow(QFrame::Raised);
        receive_p_txt_ = new QLineEdit(frame_2);
        receive_p_txt_->setObjectName(QString::fromUtf8("receive_p_txt_"));
        receive_p_txt_->setGeometry(QRect(349, 18, 289, 46));
        receive_p_txt_->setMinimumSize(QSize(90, 0));
        receive_p_txt_->setFont(font2);
        receive_p_txt_->setStyleSheet(QString::fromUtf8("background-color: #edeeef;\n"
"border:none;\n"
"color: #4c4b4b;"));
        receive_p_txt_->setAlignment(Qt::AlignCenter);
        label_26 = new QLabel(frame_2);
        label_26->setObjectName(QString::fromUtf8("label_26"));
        label_26->setGeometry(QRect(245, 18, 80, 46));
        label_26->setMinimumSize(QSize(80, 0));
        label_26->setFont(font);
        label_26->setStyleSheet(QString::fromUtf8("color: #4c4b4b;"));
        startTest_btn_2 = new QPushButton(frame_2);
        startTest_btn_2->setObjectName(QString::fromUtf8("startTest_btn_2"));
        startTest_btn_2->setGeometry(QRect(349, 110, 289, 46));
        startTest_btn_2->setMinimumSize(QSize(80, 0));
        startTest_btn_2->setFont(font3);
        startTest_btn_2->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        frame_3 = new QFrame(IperfSetForm);
        frame_3->setObjectName(QString::fromUtf8("frame_3"));
        frame_3->setGeometry(QRect(23, 390, 919, 671));
        frame_3->setStyleSheet(QString::fromUtf8("#frame_3{\n"
"background-color: #e5e7e8;}"));
        frame_3->setFrameShape(QFrame::StyledPanel);
        frame_3->setFrameShadow(QFrame::Raised);
        label_18 = new QLabel(frame_3);
        label_18->setObjectName(QString::fromUtf8("label_18"));
        label_18->setGeometry(QRect(0, 0, 919, 50));
        label_18->setMinimumSize(QSize(0, 35));
        label_18->setFont(font1);
        label_18->setStyleSheet(QString::fromUtf8("background-color: #7bad4a;\n"
"color:white;"));
        label_18->setAlignment(Qt::AlignCenter);
        sendIperfShow_txt = new QTextEdit(frame_3);
        sendIperfShow_txt->setObjectName(QString::fromUtf8("sendIperfShow_txt"));
        sendIperfShow_txt->setGeometry(QRect(0, 50, 919, 621));
        sendIperfShow_txt->setFont(font);
        sendIperfShow_txt->setStyleSheet(QString::fromUtf8("background-color: #e5e7e8;\n"
"color: #000000;\n"
"border:none;\n"
"padding:10px;"));
        sendMsgClear_btn = new QPushButton(frame_3);
        sendMsgClear_btn->setObjectName(QString::fromUtf8("sendMsgClear_btn"));
        sendMsgClear_btn->setGeometry(QRect(840, 10, 71, 31));
        sendMsgClear_btn->setFont(font);
        close_btn = new QPushButton(IperfSetForm);
        close_btn->setObjectName(QString::fromUtf8("close_btn"));
        close_btn->setGeometry(QRect(1849, 15, 42, 42));
        close_btn->setStyleSheet(QString::fromUtf8("background-color: #689498;\n"
"border:none;\n"
""));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/image/close.png"), QSize(), QIcon::Normal, QIcon::Off);
        close_btn->setIcon(icon);
        close_btn->setIconSize(QSize(20, 20));
        min_btn = new QPushButton(IperfSetForm);
        min_btn->setObjectName(QString::fromUtf8("min_btn"));
        min_btn->setGeometry(QRect(1790, 15, 42, 42));
        QFont font5;
        font5.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font5.setPointSize(28);
        min_btn->setFont(font5);
        min_btn->setStyleSheet(QString::fromUtf8("background-color: #689498;\n"
"border:none;\n"
"color:white;\n"
""));
        min_btn->setIconSize(QSize(20, 20));
        frame_9 = new QFrame(IperfSetForm);
        frame_9->setObjectName(QString::fromUtf8("frame_9"));
        frame_9->setGeometry(QRect(23, 320, 1872, 61));
        frame_9->setStyleSheet(QString::fromUtf8("#frame_9{color: #373f4c;\n"
"background-color: #ffffff;}"));
        frame_9->setFrameShape(QFrame::StyledPanel);
        frame_9->setFrameShadow(QFrame::Raised);
        crcErrorSum_txt = new QLineEdit(frame_9);
        crcErrorSum_txt->setObjectName(QString::fromUtf8("crcErrorSum_txt"));
        crcErrorSum_txt->setGeometry(QRect(1170, 7, 289, 46));
        crcErrorSum_txt->setMinimumSize(QSize(90, 0));
        crcErrorSum_txt->setFont(font2);
        crcErrorSum_txt->setStyleSheet(QString::fromUtf8("background-color: #edeeef;\n"
"border:none;\n"
"color: #4c4b4b;"));
        crcErrorSum_txt->setAlignment(Qt::AlignCenter);
        clearPacketSum_btn = new QPushButton(frame_9);
        clearPacketSum_btn->setObjectName(QString::fromUtf8("clearPacketSum_btn"));
        clearPacketSum_btn->setGeometry(QRect(1560, 7, 289, 46));
        clearPacketSum_btn->setFont(font3);
        clearPacketSum_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        plSendSum_txt = new QLineEdit(frame_9);
        plSendSum_txt->setObjectName(QString::fromUtf8("plSendSum_txt"));
        plSendSum_txt->setGeometry(QRect(210, 7, 289, 46));
        plSendSum_txt->setMinimumSize(QSize(90, 0));
        plSendSum_txt->setFont(font2);
        plSendSum_txt->setStyleSheet(QString::fromUtf8("background-color: #edeeef;\n"
"border:none;\n"
"color: #4c4b4b;"));
        plSendSum_txt->setAlignment(Qt::AlignCenter);
        label_34 = new QLabel(frame_9);
        label_34->setObjectName(QString::fromUtf8("label_34"));
        label_34->setGeometry(QRect(533, 7, 170, 46));
        label_34->setMinimumSize(QSize(170, 0));
        label_34->setFont(font);
        label_34->setStyleSheet(QString::fromUtf8("color: #4c4b4b;"));
        label_30 = new QLabel(frame_9);
        label_30->setObjectName(QString::fromUtf8("label_30"));
        label_30->setGeometry(QRect(33, 7, 170, 46));
        label_30->setMinimumSize(QSize(170, 0));
        label_30->setMaximumSize(QSize(170, 16777215));
        label_30->setFont(font);
        label_30->setStyleSheet(QString::fromUtf8("color: #4c4b4b;"));
        plRecvSum_txt = new QLineEdit(frame_9);
        plRecvSum_txt->setObjectName(QString::fromUtf8("plRecvSum_txt"));
        plRecvSum_txt->setGeometry(QRect(710, 7, 289, 46));
        plRecvSum_txt->setMinimumSize(QSize(90, 0));
        plRecvSum_txt->setFont(font2);
        plRecvSum_txt->setStyleSheet(QString::fromUtf8("background-color: #edeeef;\n"
"border:none;\n"
"color: #4c4b4b;"));
        plRecvSum_txt->setAlignment(Qt::AlignCenter);
        label_33 = new QLabel(frame_9);
        label_33->setObjectName(QString::fromUtf8("label_33"));
        label_33->setGeometry(QRect(1030, 7, 130, 46));
        label_33->setMinimumSize(QSize(130, 0));
        label_33->setFont(font);
        label_33->setStyleSheet(QString::fromUtf8("color: #4c4b4b;"));

        retranslateUi(IperfSetForm);

        QMetaObject::connectSlotsByName(IperfSetForm);
    } // setupUi

    void retranslateUi(QWidget *IperfSetForm)
    {
        IperfSetForm->setWindowTitle(QApplication::translate("IperfSetForm", "iperf\350\256\276\347\275\256", nullptr));
        label_19->setText(QApplication::translate("IperfSetForm", "\346\216\245\346\224\266\346\266\210\346\201\257\346\230\276\347\244\272", nullptr));
        revMsgClear_btn->setText(QApplication::translate("IperfSetForm", "\346\270\205\347\251\272", nullptr));
        send_p_txt->setText(QApplication::translate("IperfSetForm", "62452", nullptr));
        startTest_btn->setText(QApplication::translate("IperfSetForm", "\345\217\221\351\200\201\345\274\200\345\247\213\346\265\213\350\257\225", nullptr));
        send_c_txt->setText(QApplication::translate("IperfSetForm", "192.168.3.200", nullptr));
        label_24->setText(QApplication::translate("IperfSetForm", "\345\217\221\351\200\201-t\357\274\232", nullptr));
        label_22->setText(QApplication::translate("IperfSetForm", "\345\217\221\351\200\201-c\357\274\232", nullptr));
        label_27->setText(QApplication::translate("IperfSetForm", "\345\217\221\351\200\201-l\357\274\232", nullptr));
        label_25->setText(QApplication::translate("IperfSetForm", "\345\217\221\351\200\201-b\357\274\232", nullptr));
        send_b_txt->setText(QApplication::translate("IperfSetForm", "100", nullptr));
        send_t_txt->setText(QApplication::translate("IperfSetForm", "60", nullptr));
        label_23->setText(QApplication::translate("IperfSetForm", "\345\217\221\351\200\201-p\357\274\232", nullptr));
        send_l_txt->setText(QApplication::translate("IperfSetForm", "876", nullptr));
        label_29->setText(QApplication::translate("IperfSetForm", "iperf\350\256\276\347\275\256", nullptr));
        receive_p_txt_->setText(QApplication::translate("IperfSetForm", "62452", nullptr));
        label_26->setText(QApplication::translate("IperfSetForm", "\346\216\245\346\224\266-p\357\274\232", nullptr));
        startTest_btn_2->setText(QApplication::translate("IperfSetForm", "\346\216\245\346\224\266\345\274\200\345\247\213\346\265\213\350\257\225", nullptr));
        label_18->setText(QApplication::translate("IperfSetForm", "\345\217\221\351\200\201\346\266\210\346\201\257\346\230\276\347\244\272", nullptr));
        sendMsgClear_btn->setText(QApplication::translate("IperfSetForm", "\346\270\205\347\251\272", nullptr));
        close_btn->setText(QString());
        min_btn->setText(QApplication::translate("IperfSetForm", "-", nullptr));
        crcErrorSum_txt->setText(QApplication::translate("IperfSetForm", "0", nullptr));
        clearPacketSum_btn->setText(QApplication::translate("IperfSetForm", "\346\270\205\351\231\244\345\214\205\346\225\260\347\273\237\350\256\241", nullptr));
        plSendSum_txt->setText(QApplication::translate("IperfSetForm", "0", nullptr));
        label_34->setText(QApplication::translate("IperfSetForm", "PL\346\216\245\346\224\266\347\274\226\347\240\201\345\235\227\346\200\273\346\225\260\357\274\232", nullptr));
        label_30->setText(QApplication::translate("IperfSetForm", "PL\345\217\221\351\200\201\347\274\226\347\240\201\345\235\227\346\200\273\346\225\260\357\274\232", nullptr));
        plRecvSum_txt->setText(QApplication::translate("IperfSetForm", "0", nullptr));
        label_33->setText(QApplication::translate("IperfSetForm", "Crc\351\224\231\350\257\257\346\200\273\346\225\260\357\274\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class IperfSetForm: public Ui_IperfSetForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_IPERFSETFORM_H
