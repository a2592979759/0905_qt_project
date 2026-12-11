/********************************************************************************
** Form generated from reading UI file 'ipset.ui'
**
** Created by: Qt User Interface Compiler version 5.12.7
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_IPSET_H
#define UI_IPSET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_ipSet
{
public:
    QLabel *label;
    QLabel *label_2;
    QPushButton *cancel_btn;
    QPushButton *confirm_btn;
    QLineEdit *sendIP_txt;
    QLineEdit *receiveIP_txt;
    QLabel *label_3;
    QLineEdit *ctrlInfoPort_txt;
    QLabel *label_4;
    QLineEdit *dataPort_txt;
    QLabel *label_5;
    QPushButton *close_btn;
    QLabel *label_7;
    QLineEdit *broadcastPort_txt;
    QLabel *label_8;
    QLineEdit *heartPort_txt;
    QLineEdit *freqPort_txt;
    QLabel *label_9;

    void setupUi(QDialog *ipSet)
    {
        if (ipSet->objectName().isEmpty())
            ipSet->setObjectName(QString::fromUtf8("ipSet"));
        ipSet->resize(557, 328);
        ipSet->setStyleSheet(QString::fromUtf8("#ipSet{background-color: #44474c;}"));
        label = new QLabel(ipSet);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(0, 0, 557, 54));
        QFont font;
        font.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font.setPointSize(16);
        font.setBold(false);
        font.setWeight(50);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("background-color: #516722;\n"
"color:white;"));
        label->setAlignment(Qt::AlignCenter);
        label_2 = new QLabel(ipSet);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(50, 170, 131, 40));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font1.setPointSize(12);
        label_2->setFont(font1);
        label_2->setStyleSheet(QString::fromUtf8("color:white;"));
        cancel_btn = new QPushButton(ipSet);
        cancel_btn->setObjectName(QString::fromUtf8("cancel_btn"));
        cancel_btn->setGeometry(QRect(89, 250, 137, 42));
        QFont font2;
        font2.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font2.setPointSize(14);
        cancel_btn->setFont(font2);
        cancel_btn->setStyleSheet(QString::fromUtf8("background-color: #7acad1;\n"
"border-radius: 2px;\n"
"border: 1px solid #000000;"));
        confirm_btn = new QPushButton(ipSet);
        confirm_btn->setObjectName(QString::fromUtf8("confirm_btn"));
        confirm_btn->setGeometry(QRect(320, 250, 137, 42));
        confirm_btn->setFont(font2);
        confirm_btn->setStyleSheet(QString::fromUtf8("background-color: #7acad1;\n"
"border-radius: 2px;\n"
"border: 1px solid #000000;"));
        sendIP_txt = new QLineEdit(ipSet);
        sendIP_txt->setObjectName(QString::fromUtf8("sendIP_txt"));
        sendIP_txt->setGeometry(QRect(180, 170, 272, 40));
        sendIP_txt->setFont(font1);
        sendIP_txt->setStyleSheet(QString::fromUtf8("color: #06565d;\n"
"padding-left:10px;\n"
"background-color: #d6d6d6;\n"
"border: 1px solid #000000;"));
        receiveIP_txt = new QLineEdit(ipSet);
        receiveIP_txt->setObjectName(QString::fromUtf8("receiveIP_txt"));
        receiveIP_txt->setGeometry(QRect(182, 100, 272, 40));
        receiveIP_txt->setFont(font1);
        receiveIP_txt->setStyleSheet(QString::fromUtf8("color: #06565d;\n"
"padding-left:10px;\n"
"background-color: #d6d6d6;\n"
"border: 1px solid #000000;"));
        label_3 = new QLabel(ipSet);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(50, 100, 131, 40));
        label_3->setFont(font1);
        label_3->setStyleSheet(QString::fromUtf8("color:white;"));
        ctrlInfoPort_txt = new QLineEdit(ipSet);
        ctrlInfoPort_txt->setObjectName(QString::fromUtf8("ctrlInfoPort_txt"));
        ctrlInfoPort_txt->setGeometry(QRect(250, 451, 272, 40));
        ctrlInfoPort_txt->setFont(font1);
        ctrlInfoPort_txt->setStyleSheet(QString::fromUtf8("color: #06565d;\n"
"padding-left:10px;\n"
"background-color: #d6d6d6;\n"
"border: 1px solid #000000;"));
        label_4 = new QLabel(ipSet);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(68, 451, 141, 40));
        label_4->setFont(font1);
        label_4->setStyleSheet(QString::fromUtf8("color:white;"));
        dataPort_txt = new QLineEdit(ipSet);
        dataPort_txt->setObjectName(QString::fromUtf8("dataPort_txt"));
        dataPort_txt->setGeometry(QRect(250, 490, 272, 40));
        dataPort_txt->setFont(font1);
        dataPort_txt->setStyleSheet(QString::fromUtf8("color: #06565d;\n"
"padding-left:10px;\n"
"background-color: #d6d6d6;\n"
"border: 1px solid #000000;"));
        label_5 = new QLabel(ipSet);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(68, 490, 141, 40));
        label_5->setFont(font1);
        label_5->setStyleSheet(QString::fromUtf8("color:white;"));
        close_btn = new QPushButton(ipSet);
        close_btn->setObjectName(QString::fromUtf8("close_btn"));
        close_btn->setGeometry(QRect(508, 7, 38, 38));
        close_btn->setStyleSheet(QString::fromUtf8("background-color: #233008;\n"
"border:none;"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/image/close.png"), QSize(), QIcon::Normal, QIcon::Off);
        close_btn->setIcon(icon);
        label_7 = new QLabel(ipSet);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(68, 530, 141, 40));
        label_7->setFont(font1);
        label_7->setStyleSheet(QString::fromUtf8("color:white;"));
        broadcastPort_txt = new QLineEdit(ipSet);
        broadcastPort_txt->setObjectName(QString::fromUtf8("broadcastPort_txt"));
        broadcastPort_txt->setGeometry(QRect(250, 530, 272, 40));
        broadcastPort_txt->setFont(font1);
        broadcastPort_txt->setStyleSheet(QString::fromUtf8("color: #06565d;\n"
"padding-left:10px;\n"
"background-color: #d6d6d6;\n"
"border: 1px solid #000000;"));
        label_8 = new QLabel(ipSet);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        label_8->setGeometry(QRect(68, 570, 181, 40));
        label_8->setFont(font1);
        label_8->setStyleSheet(QString::fromUtf8("color:white;"));
        heartPort_txt = new QLineEdit(ipSet);
        heartPort_txt->setObjectName(QString::fromUtf8("heartPort_txt"));
        heartPort_txt->setGeometry(QRect(250, 570, 272, 40));
        heartPort_txt->setFont(font1);
        heartPort_txt->setStyleSheet(QString::fromUtf8("color: #06565d;\n"
"padding-left:10px;\n"
"background-color: #d6d6d6;\n"
"border: 1px solid #000000;"));
        freqPort_txt = new QLineEdit(ipSet);
        freqPort_txt->setObjectName(QString::fromUtf8("freqPort_txt"));
        freqPort_txt->setGeometry(QRect(250, 610, 272, 40));
        freqPort_txt->setFont(font1);
        freqPort_txt->setStyleSheet(QString::fromUtf8("color: #06565d;\n"
"padding-left:10px;\n"
"background-color: #d6d6d6;\n"
"border: 1px solid #000000;"));
        label_9 = new QLabel(ipSet);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setGeometry(QRect(68, 610, 181, 40));
        label_9->setFont(font1);
        label_9->setStyleSheet(QString::fromUtf8("color:white;"));

        retranslateUi(ipSet);

        QMetaObject::connectSlotsByName(ipSet);
    } // setupUi

    void retranslateUi(QDialog *ipSet)
    {
        ipSet->setWindowTitle(QApplication::translate("ipSet", "Dialog", nullptr));
        label->setText(QApplication::translate("ipSet", "IP\350\256\276\347\275\256", nullptr));
        label_2->setText(QApplication::translate("ipSet", "\350\256\276\345\244\207IP\357\274\232", nullptr));
        cancel_btn->setText(QApplication::translate("ipSet", "\345\217\226\346\266\210", nullptr));
        confirm_btn->setText(QApplication::translate("ipSet", "\347\241\256\350\256\244", nullptr));
        sendIP_txt->setText(QApplication::translate("ipSet", "192.168.1.99", nullptr));
        receiveIP_txt->setText(QApplication::translate("ipSet", "192.168.1.2", nullptr));
        label_3->setText(QApplication::translate("ipSet", "\346\234\254\346\234\272IP\357\274\232", nullptr));
        ctrlInfoPort_txt->setText(QApplication::translate("ipSet", "62451", nullptr));
        label_4->setText(QApplication::translate("ipSet", "\346\216\247\345\210\266\346\266\210\346\201\257Port\357\274\232", nullptr));
        dataPort_txt->setText(QApplication::translate("ipSet", "62452", nullptr));
        label_5->setText(QApplication::translate("ipSet", "\344\270\232\345\212\241\346\225\260\346\215\256Port\357\274\232", nullptr));
        close_btn->setText(QString());
        label_7->setText(QApplication::translate("ipSet", "\345\271\277\346\222\255Port\357\274\232", nullptr));
        broadcastPort_txt->setText(QApplication::translate("ipSet", "62453", nullptr));
        label_8->setText(QApplication::translate("ipSet", "\347\273\204\347\275\221\347\212\266\346\200\201/\345\277\203\350\267\263\347\253\257\345\217\243Port\357\274\232", nullptr));
        heartPort_txt->setText(QApplication::translate("ipSet", "62454", nullptr));
        freqPort_txt->setText(QApplication::translate("ipSet", "62455", nullptr));
        label_9->setText(QApplication::translate("ipSet", "\351\242\221\350\260\261/\345\260\204\351\242\221\346\243\200\346\265\213\346\225\260\346\215\256Port\357\274\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ipSet: public Ui_ipSet {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_IPSET_H
