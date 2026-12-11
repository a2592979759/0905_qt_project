/********************************************************************************
** Form generated from reading UI file 'spectrummonitorform.ui'
**
** Created by: Qt User Interface Compiler version 5.12.7
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SPECTRUMMONITORFORM_H
#define UI_SPECTRUMMONITORFORM_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SpectrumMonitorForm
{
public:
    QGridLayout *gridLayout_2;
    QPushButton *sendFreqPoint_btn;
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout;
    QPushButton *zoom_btn;
    QSpacerItem *horizontalSpacer;
    QPushButton *startScanFreq_btn;
    QPushButton *stopAndRestart_btn;

    void setupUi(QWidget *SpectrumMonitorForm)
    {
        if (SpectrumMonitorForm->objectName().isEmpty())
            SpectrumMonitorForm->setObjectName(QString::fromUtf8("SpectrumMonitorForm"));
        SpectrumMonitorForm->resize(493, 310);
        SpectrumMonitorForm->setMinimumSize(QSize(493, 310));
        gridLayout_2 = new QGridLayout(SpectrumMonitorForm);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        sendFreqPoint_btn = new QPushButton(SpectrumMonitorForm);
        sendFreqPoint_btn->setObjectName(QString::fromUtf8("sendFreqPoint_btn"));
        sendFreqPoint_btn->setMinimumSize(QSize(100, 40));
        sendFreqPoint_btn->setMaximumSize(QSize(100, 40));
        QFont font;
        font.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font.setPointSize(12);
        sendFreqPoint_btn->setFont(font);
        sendFreqPoint_btn->setStyleSheet(QString::fromUtf8("border-radius: 20px;\n"
"border:2px solid #ffffff;\n"
"color:white;\n"
"background-color:qlineargradient(spread:pad, x1:0, y1:1, x2:0, y2:0, stop:0 rgba(26, 164, 146, 255), stop:0.5 rgba(20, 138, 148, 255), stop:1.0 rgba(13, 111, 149, 255));"));

        gridLayout_2->addWidget(sendFreqPoint_btn, 1, 2, 1, 1);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        zoom_btn = new QPushButton(SpectrumMonitorForm);
        zoom_btn->setObjectName(QString::fromUtf8("zoom_btn"));
        zoom_btn->setMinimumSize(QSize(32, 32));
        zoom_btn->setMaximumSize(QSize(32, 32));
        zoom_btn->setStyleSheet(QString::fromUtf8("background-color: #689498;\n"
"border:none;"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/image/magnify.png"), QSize(), QIcon::Normal, QIcon::Off);
        zoom_btn->setIcon(icon);

        horizontalLayout->addWidget(zoom_btn);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        gridLayout->addLayout(horizontalLayout, 0, 0, 1, 1);


        gridLayout_2->addLayout(gridLayout, 0, 0, 1, 5);

        startScanFreq_btn = new QPushButton(SpectrumMonitorForm);
        startScanFreq_btn->setObjectName(QString::fromUtf8("startScanFreq_btn"));
        startScanFreq_btn->setMinimumSize(QSize(100, 40));
        startScanFreq_btn->setMaximumSize(QSize(100, 40));
        startScanFreq_btn->setFont(font);
        startScanFreq_btn->setStyleSheet(QString::fromUtf8("border-radius: 20px;\n"
"border:2px solid #ffffff;\n"
"color:white;\n"
"background-color:qlineargradient(spread:pad, x1:0, y1:1, x2:0, y2:0, stop:0 rgba(26, 164, 146, 255), stop:0.5 rgba(20, 138, 148, 255), stop:1.0 rgba(13, 111, 149, 255));"));

        gridLayout_2->addWidget(startScanFreq_btn, 1, 1, 1, 1);

        stopAndRestart_btn = new QPushButton(SpectrumMonitorForm);
        stopAndRestart_btn->setObjectName(QString::fromUtf8("stopAndRestart_btn"));
        stopAndRestart_btn->setMinimumSize(QSize(100, 40));
        stopAndRestart_btn->setMaximumSize(QSize(100, 40));
        stopAndRestart_btn->setFont(font);
        stopAndRestart_btn->setStyleSheet(QString::fromUtf8("border-radius: 20px;\n"
"border:2px solid #ffffff;\n"
"color:white;\n"
"background-color:qlineargradient(spread:pad, x1:0, y1:1, x2:0, y2:0, stop:0 rgba(26, 164, 146, 255), stop:0.5 rgba(20, 138, 148, 255), stop:1.0 rgba(13, 111, 149, 255));"));

        gridLayout_2->addWidget(stopAndRestart_btn, 1, 3, 1, 1);

        stopAndRestart_btn->raise();
        sendFreqPoint_btn->raise();
        startScanFreq_btn->raise();

        retranslateUi(SpectrumMonitorForm);

        QMetaObject::connectSlotsByName(SpectrumMonitorForm);
    } // setupUi

    void retranslateUi(QWidget *SpectrumMonitorForm)
    {
        SpectrumMonitorForm->setWindowTitle(QApplication::translate("SpectrumMonitorForm", "Form", nullptr));
        sendFreqPoint_btn->setText(QApplication::translate("SpectrumMonitorForm", "\344\270\213\345\217\221\351\242\221\347\202\271", nullptr));
        zoom_btn->setText(QString());
        startScanFreq_btn->setText(QApplication::translate("SpectrumMonitorForm", "\345\274\200\345\220\257\346\211\253\351\242\221", nullptr));
        stopAndRestart_btn->setText(QApplication::translate("SpectrumMonitorForm", "\347\273\210\346\255\242\345\271\266\351\207\215\345\220\257", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SpectrumMonitorForm: public Ui_SpectrumMonitorForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SPECTRUMMONITORFORM_H
