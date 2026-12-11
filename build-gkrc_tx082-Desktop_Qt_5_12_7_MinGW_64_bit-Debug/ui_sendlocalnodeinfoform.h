/********************************************************************************
** Form generated from reading UI file 'sendlocalnodeinfoform.ui'
**
** Created by: Qt User Interface Compiler version 5.12.7
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SENDLOCALNODEINFOFORM_H
#define UI_SENDLOCALNODEINFOFORM_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SendLocalNodeInfoForm
{
public:
    QPushButton *close_btn;
    QLabel *label;
    QLabel *posInfo_txt;
    QPushButton *send_btn;

    void setupUi(QWidget *SendLocalNodeInfoForm)
    {
        if (SendLocalNodeInfoForm->objectName().isEmpty())
            SendLocalNodeInfoForm->setObjectName(QString::fromUtf8("SendLocalNodeInfoForm"));
        SendLocalNodeInfoForm->resize(616, 318);
        SendLocalNodeInfoForm->setStyleSheet(QString::fromUtf8("#SendLocalNodeInfoForm{background-color: #44474c;}"));
        close_btn = new QPushButton(SendLocalNodeInfoForm);
        close_btn->setObjectName(QString::fromUtf8("close_btn"));
        close_btn->setGeometry(QRect(567, 9, 38, 38));
        close_btn->setStyleSheet(QString::fromUtf8("background-color: #233008;\n"
"border:none;"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/image/close.png"), QSize(), QIcon::Normal, QIcon::Off);
        close_btn->setIcon(icon);
        label = new QLabel(SendLocalNodeInfoForm);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(0, 0, 616, 54));
        QFont font;
        font.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font.setPointSize(16);
        font.setBold(false);
        font.setWeight(50);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("background-color: #516722;\n"
"color:white;"));
        label->setAlignment(Qt::AlignCenter);
        posInfo_txt = new QLabel(SendLocalNodeInfoForm);
        posInfo_txt->setObjectName(QString::fromUtf8("posInfo_txt"));
        posInfo_txt->setGeometry(QRect(63, 139, 488, 25));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font1.setPointSize(16);
        posInfo_txt->setFont(font1);
        posInfo_txt->setStyleSheet(QString::fromUtf8("color:white;"));
        posInfo_txt->setAlignment(Qt::AlignCenter);
        send_btn = new QPushButton(SendLocalNodeInfoForm);
        send_btn->setObjectName(QString::fromUtf8("send_btn"));
        send_btn->setGeometry(QRect(218, 236, 178, 42));
        QFont font2;
        font2.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font2.setPointSize(14);
        send_btn->setFont(font2);
        send_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        label->raise();
        close_btn->raise();
        posInfo_txt->raise();
        send_btn->raise();

        retranslateUi(SendLocalNodeInfoForm);

        QMetaObject::connectSlotsByName(SendLocalNodeInfoForm);
    } // setupUi

    void retranslateUi(QWidget *SendLocalNodeInfoForm)
    {
        SendLocalNodeInfoForm->setWindowTitle(QApplication::translate("SendLocalNodeInfoForm", "Form", nullptr));
        close_btn->setText(QString());
        label->setText(QApplication::translate("SendLocalNodeInfoForm", "\345\217\221\351\200\201\346\234\254\346\234\272\350\212\202\347\202\271\344\277\241\346\201\257", nullptr));
        posInfo_txt->setText(QApplication::translate("SendLocalNodeInfoForm", "\344\275\215\347\275\256\344\277\241\346\201\257\357\274\232112.12345,E,28.12345,N,48.8,H", nullptr));
        send_btn->setText(QApplication::translate("SendLocalNodeInfoForm", "\345\217\221\351\200\201", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SendLocalNodeInfoForm: public Ui_SendLocalNodeInfoForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SENDLOCALNODEINFOFORM_H
