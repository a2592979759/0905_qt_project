/********************************************************************************
** Form generated from reading UI file 'testform.ui'
**
** Created by: Qt User Interface Compiler version 5.12.7
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TESTFORM_H
#define UI_TESTFORM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_TestForm
{
public:
    QGroupBox *groupBox;
    QLabel *label_3;
    QLineEdit *_14SourceIP_txt;
    QLabel *label_4;
    QLineEdit *_14SourcePort_txt;
    QLineEdit *_PLSourceIP_txt;
    QLineEdit *recvSendPLPort_txt;
    QLabel *label_11;
    QLabel *label_12;
    QLabel *label_13;
    QLineEdit *_PLAimIP_txt;
    QLabel *label_14;
    QLineEdit *_14AimIP_txt;
    QLineEdit *_14AimPort_txt;
    QLabel *label_15;
    QGroupBox *groupBox_4;
    QLabel *label_8;
    QPushButton *startRecv_btn;
    QLabel *label_9;
    QPushButton *stopRecv_btn;
    QPushButton *startSend_btn;
    QLabel *label_7;
    QPushButton *stopSend_btn;
    QLabel *label_10;
    QGroupBox *groupBox_5;
    QGridLayout *gridLayout;
    QTextEdit *record_txt;
    QPushButton *clearRecord_txt;

    void setupUi(QWidget *TestForm)
    {
        if (TestForm->objectName().isEmpty())
            TestForm->setObjectName(QString::fromUtf8("TestForm"));
        TestForm->resize(711, 648);
        TestForm->setMinimumSize(QSize(711, 648));
        TestForm->setMaximumSize(QSize(711, 648));
        groupBox = new QGroupBox(TestForm);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setGeometry(QRect(10, 10, 691, 161));
        QFont font;
        font.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font.setPointSize(12);
        groupBox->setFont(font);
        label_3 = new QLabel(groupBox);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(360, 50, 171, 31));
        label_3->setFont(font);
        _14SourceIP_txt = new QLineEdit(groupBox);
        _14SourceIP_txt->setObjectName(QString::fromUtf8("_14SourceIP_txt"));
        _14SourceIP_txt->setGeometry(QRect(150, 50, 171, 31));
        _14SourceIP_txt->setAlignment(Qt::AlignCenter);
        label_4 = new QLabel(groupBox);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(20, 50, 101, 31));
        label_4->setFont(font);
        _14SourcePort_txt = new QLineEdit(groupBox);
        _14SourcePort_txt->setObjectName(QString::fromUtf8("_14SourcePort_txt"));
        _14SourcePort_txt->setGeometry(QRect(550, 50, 121, 31));
        _14SourcePort_txt->setAlignment(Qt::AlignCenter);
        _PLSourceIP_txt = new QLineEdit(groupBox);
        _PLSourceIP_txt->setObjectName(QString::fromUtf8("_PLSourceIP_txt"));
        _PLSourceIP_txt->setGeometry(QRect(150, 103, 171, 31));
        _PLSourceIP_txt->setAlignment(Qt::AlignCenter);
        recvSendPLPort_txt = new QLineEdit(groupBox);
        recvSendPLPort_txt->setObjectName(QString::fromUtf8("recvSendPLPort_txt"));
        recvSendPLPort_txt->setGeometry(QRect(550, 103, 121, 31));
        recvSendPLPort_txt->setAlignment(Qt::AlignCenter);
        label_11 = new QLabel(groupBox);
        label_11->setObjectName(QString::fromUtf8("label_11"));
        label_11->setGeometry(QRect(20, 103, 101, 31));
        label_11->setFont(font);
        label_12 = new QLabel(groupBox);
        label_12->setObjectName(QString::fromUtf8("label_12"));
        label_12->setGeometry(QRect(360, 103, 171, 31));
        label_12->setFont(font);
        label_13 = new QLabel(groupBox);
        label_13->setObjectName(QString::fromUtf8("label_13"));
        label_13->setGeometry(QRect(20, 103, 101, 31));
        label_13->setFont(font);
        _PLAimIP_txt = new QLineEdit(groupBox);
        _PLAimIP_txt->setObjectName(QString::fromUtf8("_PLAimIP_txt"));
        _PLAimIP_txt->setGeometry(QRect(150, 103, 171, 31));
        _PLAimIP_txt->setAlignment(Qt::AlignCenter);
        label_14 = new QLabel(groupBox);
        label_14->setObjectName(QString::fromUtf8("label_14"));
        label_14->setGeometry(QRect(20, 50, 101, 31));
        label_14->setFont(font);
        _14AimIP_txt = new QLineEdit(groupBox);
        _14AimIP_txt->setObjectName(QString::fromUtf8("_14AimIP_txt"));
        _14AimIP_txt->setGeometry(QRect(150, 50, 171, 31));
        _14AimIP_txt->setAlignment(Qt::AlignCenter);
        _14AimPort_txt = new QLineEdit(groupBox);
        _14AimPort_txt->setObjectName(QString::fromUtf8("_14AimPort_txt"));
        _14AimPort_txt->setGeometry(QRect(550, 50, 121, 31));
        _14AimPort_txt->setAlignment(Qt::AlignCenter);
        label_15 = new QLabel(groupBox);
        label_15->setObjectName(QString::fromUtf8("label_15"));
        label_15->setGeometry(QRect(360, 50, 171, 31));
        label_15->setFont(font);
        groupBox_4 = new QGroupBox(TestForm);
        groupBox_4->setObjectName(QString::fromUtf8("groupBox_4"));
        groupBox_4->setGeometry(QRect(10, 180, 691, 91));
        groupBox_4->setFont(font);
        label_8 = new QLabel(groupBox_4);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        label_8->setGeometry(QRect(55, 40, 111, 31));
        label_8->setFont(font);
        startRecv_btn = new QPushButton(groupBox_4);
        startRecv_btn->setObjectName(QString::fromUtf8("startRecv_btn"));
        startRecv_btn->setGeometry(QRect(165, 40, 131, 31));
        label_9 = new QLabel(groupBox_4);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setGeometry(QRect(400, 40, 111, 31));
        label_9->setFont(font);
        stopRecv_btn = new QPushButton(groupBox_4);
        stopRecv_btn->setObjectName(QString::fromUtf8("stopRecv_btn"));
        stopRecv_btn->setGeometry(QRect(510, 40, 131, 31));
        startSend_btn = new QPushButton(groupBox_4);
        startSend_btn->setObjectName(QString::fromUtf8("startSend_btn"));
        startSend_btn->setGeometry(QRect(165, 40, 131, 31));
        label_7 = new QLabel(groupBox_4);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(55, 40, 111, 31));
        label_7->setFont(font);
        stopSend_btn = new QPushButton(groupBox_4);
        stopSend_btn->setObjectName(QString::fromUtf8("stopSend_btn"));
        stopSend_btn->setGeometry(QRect(510, 40, 131, 31));
        label_10 = new QLabel(groupBox_4);
        label_10->setObjectName(QString::fromUtf8("label_10"));
        label_10->setGeometry(QRect(400, 40, 111, 31));
        label_10->setFont(font);
        groupBox_5 = new QGroupBox(TestForm);
        groupBox_5->setObjectName(QString::fromUtf8("groupBox_5"));
        groupBox_5->setGeometry(QRect(10, 280, 691, 361));
        groupBox_5->setFont(font);
        gridLayout = new QGridLayout(groupBox_5);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        record_txt = new QTextEdit(groupBox_5);
        record_txt->setObjectName(QString::fromUtf8("record_txt"));

        gridLayout->addWidget(record_txt, 1, 0, 1, 1);

        clearRecord_txt = new QPushButton(groupBox_5);
        clearRecord_txt->setObjectName(QString::fromUtf8("clearRecord_txt"));

        gridLayout->addWidget(clearRecord_txt, 2, 0, 1, 1);


        retranslateUi(TestForm);

        QMetaObject::connectSlotsByName(TestForm);
    } // setupUi

    void retranslateUi(QWidget *TestForm)
    {
        TestForm->setWindowTitle(QApplication::translate("TestForm", "\346\225\260\346\215\256\344\274\240\350\276\223\351\205\215\347\275\256", nullptr));
        groupBox->setTitle(QApplication::translate("TestForm", "\347\275\221\347\273\234\350\256\276\347\275\256", nullptr));
        label_3->setText(QApplication::translate("TestForm", "14\346\272\220\347\253\257\345\217\243(\346\216\245\346\224\266)\357\274\232", nullptr));
        _14SourceIP_txt->setText(QApplication::translate("TestForm", "224.8.18.188", nullptr));
        label_4->setText(QApplication::translate("TestForm", "14\346\272\220IP\357\274\232", nullptr));
        _14SourcePort_txt->setText(QApplication::translate("TestForm", "1818", nullptr));
        _PLSourceIP_txt->setText(QApplication::translate("TestForm", "192.168.14.5", nullptr));
        recvSendPLPort_txt->setText(QApplication::translate("TestForm", "62452", nullptr));
        label_11->setText(QApplication::translate("TestForm", "PL\346\272\220IP\357\274\232", nullptr));
        label_12->setText(QApplication::translate("TestForm", "PL\347\253\257\345\217\243\357\274\232", nullptr));
        label_13->setText(QApplication::translate("TestForm", "PL\347\233\256\347\232\204IP\357\274\232", nullptr));
        _PLAimIP_txt->setText(QApplication::translate("TestForm", "192.168.14.205", nullptr));
        label_14->setText(QApplication::translate("TestForm", "14\347\233\256\347\232\204IP\357\274\232", nullptr));
        _14AimIP_txt->setText(QApplication::translate("TestForm", "224.8.18.188", nullptr));
        _14AimPort_txt->setText(QApplication::translate("TestForm", "1818", nullptr));
        label_15->setText(QApplication::translate("TestForm", "14\347\233\256\347\232\204\347\253\257\345\217\243(\345\217\221\351\200\201)\357\274\232", nullptr));
        groupBox_4->setTitle(QApplication::translate("TestForm", "\346\223\215\344\275\234", nullptr));
        label_8->setText(QApplication::translate("TestForm", "\345\274\200\345\247\213\346\216\245\346\224\266\357\274\232", nullptr));
        startRecv_btn->setText(QApplication::translate("TestForm", "\345\274\200\345\247\213\346\216\245\346\224\266", nullptr));
        label_9->setText(QApplication::translate("TestForm", "\345\201\234\346\255\242\346\216\245\346\224\266\357\274\232", nullptr));
        stopRecv_btn->setText(QApplication::translate("TestForm", "\345\201\234\346\255\242\346\216\245\346\224\266", nullptr));
        startSend_btn->setText(QApplication::translate("TestForm", "\345\274\200\345\247\213\345\217\221\351\200\201", nullptr));
        label_7->setText(QApplication::translate("TestForm", "\345\274\200\345\247\213\345\217\221\351\200\201\357\274\232", nullptr));
        stopSend_btn->setText(QApplication::translate("TestForm", "\345\201\234\346\255\242\345\217\221\351\200\201", nullptr));
        label_10->setText(QApplication::translate("TestForm", "\345\201\234\346\255\242\345\217\221\351\200\201\357\274\232", nullptr));
        groupBox_5->setTitle(QApplication::translate("TestForm", "\350\256\260\345\275\225", nullptr));
        clearRecord_txt->setText(QApplication::translate("TestForm", "\346\270\205\347\251\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TestForm: public Ui_TestForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TESTFORM_H
