/********************************************************************************
** Form generated from reading UI file 'recommendfreqselect.ui'
**
** Created by: Qt User Interface Compiler version 5.12.7
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_RECOMMENDFREQSELECT_H
#define UI_RECOMMENDFREQSELECT_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_RecommendFreqSelect
{
public:
    QPushButton *confirm_btn;
    QPushButton *close_btn;
    QLabel *label;
    QRadioButton *radioButton;
    QRadioButton *radioButton_2;
    QRadioButton *radioButton_3;

    void setupUi(QWidget *RecommendFreqSelect)
    {
        if (RecommendFreqSelect->objectName().isEmpty())
            RecommendFreqSelect->setObjectName(QString::fromUtf8("RecommendFreqSelect"));
        RecommendFreqSelect->resize(557, 381);
        RecommendFreqSelect->setStyleSheet(QString::fromUtf8("#RecommendFreqSelect{background-color: #44474c;}"));
        confirm_btn = new QPushButton(RecommendFreqSelect);
        confirm_btn->setObjectName(QString::fromUtf8("confirm_btn"));
        confirm_btn->setGeometry(QRect(200, 310, 137, 42));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setPointSize(14);
        confirm_btn->setFont(font);
        confirm_btn->setStyleSheet(QString::fromUtf8("background-color: #7acad1;\n"
"border-radius: 2px;\n"
"border: 1px solid #000000;"));
        close_btn = new QPushButton(RecommendFreqSelect);
        close_btn->setObjectName(QString::fromUtf8("close_btn"));
        close_btn->setGeometry(QRect(508, 7, 38, 38));
        close_btn->setStyleSheet(QString::fromUtf8("background-color: #233008;\n"
"border:none;"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/image/close.png"), QSize(), QIcon::Normal, QIcon::Off);
        close_btn->setIcon(icon);
        label = new QLabel(RecommendFreqSelect);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(0, 0, 557, 54));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font1.setPointSize(16);
        font1.setBold(false);
        font1.setWeight(50);
        label->setFont(font1);
        label->setStyleSheet(QString::fromUtf8("background-color: #516722;\n"
"color:white;"));
        label->setAlignment(Qt::AlignCenter);
        radioButton = new QRadioButton(RecommendFreqSelect);
        radioButton->setObjectName(QString::fromUtf8("radioButton"));
        radioButton->setGeometry(QRect(130, 87, 350, 32));
        QFont font2;
        font2.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font2.setPointSize(15);
        radioButton->setFont(font2);
        radioButton->setStyleSheet(QString::fromUtf8("color:white;"));
        radioButton->setIconSize(QSize(30, 30));
        radioButton_2 = new QRadioButton(RecommendFreqSelect);
        radioButton_2->setObjectName(QString::fromUtf8("radioButton_2"));
        radioButton_2->setGeometry(QRect(130, 164, 350, 32));
        radioButton_2->setFont(font2);
        radioButton_2->setStyleSheet(QString::fromUtf8("color:white;"));
        radioButton_2->setIconSize(QSize(30, 30));
        radioButton_3 = new QRadioButton(RecommendFreqSelect);
        radioButton_3->setObjectName(QString::fromUtf8("radioButton_3"));
        radioButton_3->setGeometry(QRect(130, 240, 350, 32));
        radioButton_3->setFont(font2);
        radioButton_3->setStyleSheet(QString::fromUtf8("color:white;"));
        radioButton_3->setIconSize(QSize(30, 30));
        label->raise();
        confirm_btn->raise();
        close_btn->raise();
        radioButton->raise();
        radioButton_2->raise();
        radioButton_3->raise();

        retranslateUi(RecommendFreqSelect);

        QMetaObject::connectSlotsByName(RecommendFreqSelect);
    } // setupUi

    void retranslateUi(QWidget *RecommendFreqSelect)
    {
        RecommendFreqSelect->setWindowTitle(QApplication::translate("RecommendFreqSelect", "Form", nullptr));
        confirm_btn->setText(QApplication::translate("RecommendFreqSelect", "\347\241\256\350\256\244", nullptr));
        close_btn->setText(QString());
        label->setText(QApplication::translate("RecommendFreqSelect", "\346\216\250\350\215\220\351\242\221\347\202\271", nullptr));
        radioButton->setText(QApplication::translate("RecommendFreqSelect", "1100(\345\272\225\345\231\252\345\271\263\345\235\207\345\200\274500)", nullptr));
        radioButton_2->setText(QApplication::translate("RecommendFreqSelect", "1200(\345\272\225\345\231\252\345\271\263\345\235\207\345\200\274400)", nullptr));
        radioButton_3->setText(QApplication::translate("RecommendFreqSelect", "1300(\345\272\225\345\231\252\345\271\263\345\235\207\345\200\274300)", nullptr));
    } // retranslateUi

};

namespace Ui {
    class RecommendFreqSelect: public Ui_RecommendFreqSelect {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RECOMMENDFREQSELECT_H
