/********************************************************************************
** Form generated from reading UI file 'topologicalform.ui'
**
** Created by: Qt User Interface Compiler version 5.12.7
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TOPOLOGICALFORM_H
#define UI_TOPOLOGICALFORM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_TopologicalForm
{
public:
    QLabel *networking_topo_2;
    QLabel *networking_topo_info_2;
    QLabel *networking_topo_1;
    QLabel *networking_topo_4;
    QLabel *networking_topo_3;
    QLabel *networking_topo_info_1;
    QLabel *networking_topo_info_4;
    QLabel *networking_topo_info_3;
    QLabel *localNodeLogo_txt_1;
    QLabel *networking_topo_state_2;
    QLabel *networking_topo_pos_4;
    QLabel *networking_topo_state_4;
    QLabel *networking_topo_state_1;
    QLabel *networking_topo_pos_3;
    QLabel *networking_topo_pos_1;
    QLabel *networking_topo_pos_2;
    QLabel *localNodeLogo_txt_2;
    QLabel *localNodeLogo_txt_4;
    QLabel *networking_topo_state_3;
    QLabel *localNodeLogo_txt_3;
    QLabel *label;
    QLabel *targetNode1_txt;
    QLabel *targetNode2_txt;
    QPushButton *targetNodeSelect_btn;
    QLabel *inNetTime_txt;
    QLabel *transmissionDelay_txt;
    QLabel *inNetStartTime_txt;
    QLabel *inNetEndTime_txt;

    void setupUi(QWidget *TopologicalForm)
    {
        if (TopologicalForm->objectName().isEmpty())
            TopologicalForm->setObjectName(QString::fromUtf8("TopologicalForm"));
        TopologicalForm->resize(1480, 1080);
        TopologicalForm->setStyleSheet(QString::fromUtf8("#TopologicalForm{border:1px solid black;color: #373f4c;\n"
"background-color: #ebebeb;}"));
        networking_topo_2 = new QLabel(TopologicalForm);
        networking_topo_2->setObjectName(QString::fromUtf8("networking_topo_2"));
        networking_topo_2->setGeometry(QRect(260, 470, 112, 160));
        networking_topo_2->setPixmap(QPixmap(QString::fromUtf8(":/image/disconnectDev.png")));
        networking_topo_2->setScaledContents(false);
        networking_topo_info_2 = new QLabel(TopologicalForm);
        networking_topo_info_2->setObjectName(QString::fromUtf8("networking_topo_info_2"));
        networking_topo_info_2->setGeometry(QRect(280, 640, 111, 16));
        QFont font;
        font.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font.setPointSize(13);
        networking_topo_info_2->setFont(font);
        networking_topo_info_2->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        networking_topo_1 = new QLabel(TopologicalForm);
        networking_topo_1->setObjectName(QString::fromUtf8("networking_topo_1"));
        networking_topo_1->setGeometry(QRect(673, 116, 112, 160));
        networking_topo_1->setPixmap(QPixmap(QString::fromUtf8(":/image/disconnectDev.png")));
        networking_topo_1->setScaledContents(false);
        networking_topo_4 = new QLabel(TopologicalForm);
        networking_topo_4->setObjectName(QString::fromUtf8("networking_topo_4"));
        networking_topo_4->setGeometry(QRect(1099, 470, 112, 160));
        networking_topo_4->setStyleSheet(QString::fromUtf8(""));
        networking_topo_4->setPixmap(QPixmap(QString::fromUtf8(":/image/disconnectDev.png")));
        networking_topo_4->setScaledContents(false);
        networking_topo_3 = new QLabel(TopologicalForm);
        networking_topo_3->setObjectName(QString::fromUtf8("networking_topo_3"));
        networking_topo_3->setGeometry(QRect(680, 600, 112, 160));
        networking_topo_3->setPixmap(QPixmap(QString::fromUtf8(":/image/disconnectDev.png")));
        networking_topo_3->setScaledContents(false);
        networking_topo_info_1 = new QLabel(TopologicalForm);
        networking_topo_info_1->setObjectName(QString::fromUtf8("networking_topo_info_1"));
        networking_topo_info_1->setGeometry(QRect(693, 285, 111, 16));
        networking_topo_info_1->setFont(font);
        networking_topo_info_1->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        networking_topo_info_4 = new QLabel(TopologicalForm);
        networking_topo_info_4->setObjectName(QString::fromUtf8("networking_topo_info_4"));
        networking_topo_info_4->setGeometry(QRect(1119, 640, 111, 16));
        networking_topo_info_4->setFont(font);
        networking_topo_info_4->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        networking_topo_info_3 = new QLabel(TopologicalForm);
        networking_topo_info_3->setObjectName(QString::fromUtf8("networking_topo_info_3"));
        networking_topo_info_3->setGeometry(QRect(696, 770, 111, 16));
        networking_topo_info_3->setFont(font);
        networking_topo_info_3->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        localNodeLogo_txt_1 = new QLabel(TopologicalForm);
        localNodeLogo_txt_1->setObjectName(QString::fromUtf8("localNodeLogo_txt_1"));
        localNodeLogo_txt_1->setGeometry(QRect(705, 160, 34, 34));
        localNodeLogo_txt_1->setPixmap(QPixmap(QString::fromUtf8(":/image/localNodeID.png")));
        localNodeLogo_txt_1->setScaledContents(true);
        networking_topo_state_2 = new QLabel(TopologicalForm);
        networking_topo_state_2->setObjectName(QString::fromUtf8("networking_topo_state_2"));
        networking_topo_state_2->setGeometry(QRect(242, 635, 26, 26));
        networking_topo_state_2->setTextFormat(Qt::PlainText);
        networking_topo_state_2->setPixmap(QPixmap(QString::fromUtf8(":/image/disconnect.png")));
        networking_topo_state_2->setScaledContents(false);
        networking_topo_state_2->setAlignment(Qt::AlignCenter);
        networking_topo_state_2->setWordWrap(false);
        networking_topo_state_2->setOpenExternalLinks(false);
        networking_topo_pos_4 = new QLabel(TopologicalForm);
        networking_topo_pos_4->setObjectName(QString::fromUtf8("networking_topo_pos_4"));
        networking_topo_pos_4->setGeometry(QRect(1069, 660, 171, 20));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font1.setPointSize(9);
        networking_topo_pos_4->setFont(font1);
        networking_topo_pos_4->setStyleSheet(QString::fromUtf8("color: #737373;"));
        networking_topo_pos_4->setAlignment(Qt::AlignCenter);
        networking_topo_state_4 = new QLabel(TopologicalForm);
        networking_topo_state_4->setObjectName(QString::fromUtf8("networking_topo_state_4"));
        networking_topo_state_4->setGeometry(QRect(1081, 635, 26, 26));
        networking_topo_state_4->setTextFormat(Qt::PlainText);
        networking_topo_state_4->setPixmap(QPixmap(QString::fromUtf8(":/image/disconnect.png")));
        networking_topo_state_4->setScaledContents(false);
        networking_topo_state_4->setAlignment(Qt::AlignCenter);
        networking_topo_state_4->setWordWrap(false);
        networking_topo_state_4->setOpenExternalLinks(false);
        networking_topo_state_1 = new QLabel(TopologicalForm);
        networking_topo_state_1->setObjectName(QString::fromUtf8("networking_topo_state_1"));
        networking_topo_state_1->setGeometry(QRect(655, 280, 26, 26));
        networking_topo_state_1->setTextFormat(Qt::PlainText);
        networking_topo_state_1->setPixmap(QPixmap(QString::fromUtf8(":/image/disconnect.png")));
        networking_topo_state_1->setScaledContents(false);
        networking_topo_state_1->setAlignment(Qt::AlignCenter);
        networking_topo_state_1->setWordWrap(false);
        networking_topo_state_1->setOpenExternalLinks(false);
        networking_topo_pos_3 = new QLabel(TopologicalForm);
        networking_topo_pos_3->setObjectName(QString::fromUtf8("networking_topo_pos_3"));
        networking_topo_pos_3->setGeometry(QRect(645, 790, 171, 20));
        networking_topo_pos_3->setFont(font1);
        networking_topo_pos_3->setStyleSheet(QString::fromUtf8("color: #737373;"));
        networking_topo_pos_3->setAlignment(Qt::AlignCenter);
        networking_topo_pos_1 = new QLabel(TopologicalForm);
        networking_topo_pos_1->setObjectName(QString::fromUtf8("networking_topo_pos_1"));
        networking_topo_pos_1->setGeometry(QRect(643, 305, 171, 20));
        networking_topo_pos_1->setFont(font1);
        networking_topo_pos_1->setStyleSheet(QString::fromUtf8("color: #737373;"));
        networking_topo_pos_1->setAlignment(Qt::AlignCenter);
        networking_topo_pos_2 = new QLabel(TopologicalForm);
        networking_topo_pos_2->setObjectName(QString::fromUtf8("networking_topo_pos_2"));
        networking_topo_pos_2->setGeometry(QRect(230, 660, 171, 20));
        networking_topo_pos_2->setFont(font1);
        networking_topo_pos_2->setStyleSheet(QString::fromUtf8("color: #737373;"));
        networking_topo_pos_2->setAlignment(Qt::AlignCenter);
        localNodeLogo_txt_2 = new QLabel(TopologicalForm);
        localNodeLogo_txt_2->setObjectName(QString::fromUtf8("localNodeLogo_txt_2"));
        localNodeLogo_txt_2->setGeometry(QRect(292, 514, 34, 34));
        localNodeLogo_txt_2->setPixmap(QPixmap(QString::fromUtf8(":/image/localNodeID.png")));
        localNodeLogo_txt_2->setScaledContents(true);
        localNodeLogo_txt_4 = new QLabel(TopologicalForm);
        localNodeLogo_txt_4->setObjectName(QString::fromUtf8("localNodeLogo_txt_4"));
        localNodeLogo_txt_4->setGeometry(QRect(1131, 514, 34, 34));
        localNodeLogo_txt_4->setPixmap(QPixmap(QString::fromUtf8(":/image/localNodeID.png")));
        localNodeLogo_txt_4->setScaledContents(true);
        networking_topo_state_3 = new QLabel(TopologicalForm);
        networking_topo_state_3->setObjectName(QString::fromUtf8("networking_topo_state_3"));
        networking_topo_state_3->setGeometry(QRect(655, 765, 26, 26));
        networking_topo_state_3->setTextFormat(Qt::PlainText);
        networking_topo_state_3->setPixmap(QPixmap(QString::fromUtf8(":/image/disconnect.png")));
        networking_topo_state_3->setScaledContents(false);
        networking_topo_state_3->setAlignment(Qt::AlignCenter);
        networking_topo_state_3->setWordWrap(false);
        networking_topo_state_3->setOpenExternalLinks(false);
        localNodeLogo_txt_3 = new QLabel(TopologicalForm);
        localNodeLogo_txt_3->setObjectName(QString::fromUtf8("localNodeLogo_txt_3"));
        localNodeLogo_txt_3->setGeometry(QRect(711, 644, 34, 34));
        localNodeLogo_txt_3->setPixmap(QPixmap(QString::fromUtf8(":/image/localNodeID.png")));
        localNodeLogo_txt_3->setScaledContents(true);
        label = new QLabel(TopologicalForm);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(68, 34, 91, 31));
        QFont font2;
        font2.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font2.setPointSize(14);
        label->setFont(font2);
        targetNode1_txt = new QLabel(TopologicalForm);
        targetNode1_txt->setObjectName(QString::fromUtf8("targetNode1_txt"));
        targetNode1_txt->setGeometry(QRect(170, 30, 134, 40));
        targetNode1_txt->setFont(font);
        targetNode1_txt->setStyleSheet(QString::fromUtf8("background-color: #d6d6d6;\n"
"color: #06565d;"));
        targetNode1_txt->setAlignment(Qt::AlignCenter);
        targetNode2_txt = new QLabel(TopologicalForm);
        targetNode2_txt->setObjectName(QString::fromUtf8("targetNode2_txt"));
        targetNode2_txt->setGeometry(QRect(310, 30, 134, 40));
        targetNode2_txt->setFont(font);
        targetNode2_txt->setStyleSheet(QString::fromUtf8("background-color: #d6d6d6;\n"
"color: #06565d;"));
        targetNode2_txt->setAlignment(Qt::AlignCenter);
        targetNodeSelect_btn = new QPushButton(TopologicalForm);
        targetNodeSelect_btn->setObjectName(QString::fromUtf8("targetNodeSelect_btn"));
        targetNodeSelect_btn->setGeometry(QRect(450, 30, 66, 40));
        QFont font3;
        font3.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font3.setPointSize(12);
        targetNodeSelect_btn->setFont(font3);
        targetNodeSelect_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));
        inNetTime_txt = new QLabel(TopologicalForm);
        inNetTime_txt->setObjectName(QString::fromUtf8("inNetTime_txt"));
        inNetTime_txt->setGeometry(QRect(1190, 10, 141, 31));
        inNetTime_txt->setFont(font3);
        transmissionDelay_txt = new QLabel(TopologicalForm);
        transmissionDelay_txt->setObjectName(QString::fromUtf8("transmissionDelay_txt"));
        transmissionDelay_txt->setGeometry(QRect(1330, 10, 141, 31));
        transmissionDelay_txt->setFont(font3);
        inNetStartTime_txt = new QLabel(TopologicalForm);
        inNetStartTime_txt->setObjectName(QString::fromUtf8("inNetStartTime_txt"));
        inNetStartTime_txt->setGeometry(QRect(1190, 40, 281, 31));
        inNetStartTime_txt->setFont(font3);
        inNetEndTime_txt = new QLabel(TopologicalForm);
        inNetEndTime_txt->setObjectName(QString::fromUtf8("inNetEndTime_txt"));
        inNetEndTime_txt->setGeometry(QRect(1190, 70, 281, 31));
        inNetEndTime_txt->setFont(font3);

        retranslateUi(TopologicalForm);

        QMetaObject::connectSlotsByName(TopologicalForm);
    } // setupUi

    void retranslateUi(QWidget *TopologicalForm)
    {
        TopologicalForm->setWindowTitle(QApplication::translate("TopologicalForm", "Form", nullptr));
        networking_topo_2->setText(QString());
        networking_topo_info_2->setText(QApplication::translate("TopologicalForm", "RX-TX-002", nullptr));
        networking_topo_1->setText(QString());
        networking_topo_4->setText(QString());
        networking_topo_3->setText(QString());
        networking_topo_info_1->setText(QApplication::translate("TopologicalForm", "RX-TX-001", nullptr));
        networking_topo_info_4->setText(QApplication::translate("TopologicalForm", "RX-TX-004", nullptr));
        networking_topo_info_3->setText(QApplication::translate("TopologicalForm", "RX-TX-003", nullptr));
        localNodeLogo_txt_1->setText(QString());
        networking_topo_state_2->setText(QString());
        networking_topo_pos_4->setText(QApplication::translate("TopologicalForm", "(0,0,0)", nullptr));
        networking_topo_state_4->setText(QString());
        networking_topo_state_1->setText(QString());
        networking_topo_pos_3->setText(QApplication::translate("TopologicalForm", "(0,0,0)", nullptr));
        networking_topo_pos_1->setText(QApplication::translate("TopologicalForm", "(0,0,0)", nullptr));
        networking_topo_pos_2->setText(QApplication::translate("TopologicalForm", "(0,0,0)", nullptr));
        localNodeLogo_txt_2->setText(QString());
        localNodeLogo_txt_4->setText(QString());
        networking_topo_state_3->setText(QString());
        localNodeLogo_txt_3->setText(QString());
        label->setText(QApplication::translate("TopologicalForm", "\347\233\256\347\232\204\350\212\202\347\202\271\357\274\232", nullptr));
        targetNode1_txt->setText(QString());
        targetNode2_txt->setText(QString());
        targetNodeSelect_btn->setText(QApplication::translate("TopologicalForm", "\351\205\215\347\275\256", nullptr));
        inNetTime_txt->setText(QApplication::translate("TopologicalForm", "\345\205\245\347\275\221\346\227\266\351\227\264\357\274\232", nullptr));
        transmissionDelay_txt->setText(QApplication::translate("TopologicalForm", "\344\274\240\350\276\223\346\227\266\345\273\266\357\274\232", nullptr));
        inNetStartTime_txt->setText(QApplication::translate("TopologicalForm", "\345\205\245\347\275\221\345\274\200\345\247\213\346\227\266\345\210\273\357\274\232", nullptr));
        inNetEndTime_txt->setText(QApplication::translate("TopologicalForm", "\345\205\245\347\275\221\347\273\223\346\235\237\346\227\266\345\210\273\357\274\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TopologicalForm: public Ui_TopologicalForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TOPOLOGICALFORM_H
