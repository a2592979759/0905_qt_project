/********************************************************************************
** Form generated from reading UI file 'selecttargetnodeform.ui'
**
** Created by: Qt User Interface Compiler version 5.12.7
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SELECTTARGETNODEFORM_H
#define UI_SELECTTARGETNODEFORM_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SelectTargetNodeForm
{
public:
    QLabel *label;
    QPushButton *close_btn;
    QCheckBox *node1_checkBox;
    QCheckBox *node2_checkBox;
    QCheckBox *node3_checkBox;
    QCheckBox *node4_checkBox;
    QCheckBox *node5_checkBox;
    QCheckBox *node6_checkBox;
    QPushButton *confirm_btn;

    void setupUi(QWidget *SelectTargetNodeForm)
    {
        if (SelectTargetNodeForm->objectName().isEmpty())
            SelectTargetNodeForm->setObjectName(QString::fromUtf8("SelectTargetNodeForm"));
        SelectTargetNodeForm->resize(616, 368);
        SelectTargetNodeForm->setStyleSheet(QString::fromUtf8("#SelectTargetNodeForm{background-color: #44474c;}"));
        label = new QLabel(SelectTargetNodeForm);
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
        close_btn = new QPushButton(SelectTargetNodeForm);
        close_btn->setObjectName(QString::fromUtf8("close_btn"));
        close_btn->setGeometry(QRect(567, 9, 38, 38));
        close_btn->setStyleSheet(QString::fromUtf8("background-color: #233008;\n"
"border:none;"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/image/close.png"), QSize(), QIcon::Normal, QIcon::Off);
        close_btn->setIcon(icon);
        node1_checkBox = new QCheckBox(SelectTargetNodeForm);
        node1_checkBox->setObjectName(QString::fromUtf8("node1_checkBox"));
        node1_checkBox->setGeometry(QRect(63, 88, 208, 32));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font1.setPointSize(15);
        node1_checkBox->setFont(font1);
        node1_checkBox->setLayoutDirection(Qt::RightToLeft);
        node1_checkBox->setStyleSheet(QString::fromUtf8("QCheckBox {\n"
"border:none;\n"
"color:white;\n"
"}\n"
"QCheckBox::indicator {\n"
"    /* \351\200\211\346\213\251\346\241\206\345\260\272\345\257\270 */\n"
"    width:32px;\n"
"    height:32px;\n"
"}\n"
"QCheckBox::indicator:unchecked\n"
"{\n"
"	border-image: url(:/image/unselect.png);\n"
"}\n"
"\n"
"QCheckBox::indicator:checked\n"
"{\n"
"	border-image: url(:/image/selected.png);\n"
"}"));
        node1_checkBox->setIconSize(QSize(16, 16));
        node2_checkBox = new QCheckBox(SelectTargetNodeForm);
        node2_checkBox->setObjectName(QString::fromUtf8("node2_checkBox"));
        node2_checkBox->setGeometry(QRect(63, 165, 208, 32));
        node2_checkBox->setFont(font1);
        node2_checkBox->setLayoutDirection(Qt::RightToLeft);
        node2_checkBox->setStyleSheet(QString::fromUtf8("QCheckBox {\n"
"border:none;\n"
"color:white;\n"
"}\n"
"QCheckBox::indicator {\n"
"    /* \351\200\211\346\213\251\346\241\206\345\260\272\345\257\270 */\n"
"    width:32px;\n"
"    height:32px;\n"
"}\n"
"QCheckBox::indicator:unchecked\n"
"{\n"
"	border-image: url(:/image/unselect.png);\n"
"}\n"
"\n"
"QCheckBox::indicator:checked\n"
"{\n"
"	border-image: url(:/image/selected.png);\n"
"}"));
        node2_checkBox->setIconSize(QSize(16, 16));
        node3_checkBox = new QCheckBox(SelectTargetNodeForm);
        node3_checkBox->setObjectName(QString::fromUtf8("node3_checkBox"));
        node3_checkBox->setGeometry(QRect(63, 241, 208, 32));
        node3_checkBox->setFont(font1);
        node3_checkBox->setLayoutDirection(Qt::RightToLeft);
        node3_checkBox->setStyleSheet(QString::fromUtf8("QCheckBox {\n"
"border:none;\n"
"color:white;\n"
"}\n"
"QCheckBox::indicator {\n"
"    /* \351\200\211\346\213\251\346\241\206\345\260\272\345\257\270 */\n"
"    width:32px;\n"
"    height:32px;\n"
"}\n"
"QCheckBox::indicator:unchecked\n"
"{\n"
"	border-image: url(:/image/unselect.png);\n"
"}\n"
"\n"
"QCheckBox::indicator:checked\n"
"{\n"
"	border-image: url(:/image/selected.png);\n"
"}"));
        node3_checkBox->setIconSize(QSize(16, 16));
        node4_checkBox = new QCheckBox(SelectTargetNodeForm);
        node4_checkBox->setObjectName(QString::fromUtf8("node4_checkBox"));
        node4_checkBox->setGeometry(QRect(352, 88, 208, 32));
        node4_checkBox->setFont(font1);
        node4_checkBox->setLayoutDirection(Qt::RightToLeft);
        node4_checkBox->setStyleSheet(QString::fromUtf8("QCheckBox {\n"
"border:none;\n"
"color:white;\n"
"}\n"
"QCheckBox::indicator {\n"
"    /* \351\200\211\346\213\251\346\241\206\345\260\272\345\257\270 */\n"
"    width:32px;\n"
"    height:32px;\n"
"}\n"
"QCheckBox::indicator:unchecked\n"
"{\n"
"	border-image: url(:/image/unselect.png);\n"
"}\n"
"\n"
"QCheckBox::indicator:checked\n"
"{\n"
"	border-image: url(:/image/selected.png);\n"
"}"));
        node4_checkBox->setIconSize(QSize(16, 16));
        node5_checkBox = new QCheckBox(SelectTargetNodeForm);
        node5_checkBox->setObjectName(QString::fromUtf8("node5_checkBox"));
        node5_checkBox->setGeometry(QRect(352, 165, 208, 32));
        node5_checkBox->setFont(font1);
        node5_checkBox->setLayoutDirection(Qt::RightToLeft);
        node5_checkBox->setStyleSheet(QString::fromUtf8("QCheckBox {\n"
"border:none;\n"
"color:white;\n"
"}\n"
"QCheckBox::indicator {\n"
"    /* \351\200\211\346\213\251\346\241\206\345\260\272\345\257\270 */\n"
"    width:32px;\n"
"    height:32px;\n"
"}\n"
"QCheckBox::indicator:unchecked\n"
"{\n"
"	border-image: url(:/image/unselect.png);\n"
"}\n"
"\n"
"QCheckBox::indicator:checked\n"
"{\n"
"	border-image: url(:/image/selected.png);\n"
"}"));
        node5_checkBox->setIconSize(QSize(16, 16));
        node6_checkBox = new QCheckBox(SelectTargetNodeForm);
        node6_checkBox->setObjectName(QString::fromUtf8("node6_checkBox"));
        node6_checkBox->setGeometry(QRect(352, 241, 208, 32));
        node6_checkBox->setFont(font1);
        node6_checkBox->setLayoutDirection(Qt::RightToLeft);
        node6_checkBox->setStyleSheet(QString::fromUtf8("QCheckBox {\n"
"border:none;\n"
"color:white;\n"
"}\n"
"QCheckBox::indicator {\n"
"    /* \351\200\211\346\213\251\346\241\206\345\260\272\345\257\270 */\n"
"    width:32px;\n"
"    height:32px;\n"
"}\n"
"QCheckBox::indicator:unchecked\n"
"{\n"
"	border-image: url(:/image/unselect.png);\n"
"}\n"
"\n"
"QCheckBox::indicator:checked\n"
"{\n"
"	border-image: url(:/image/selected.png);\n"
"}"));
        node6_checkBox->setIconSize(QSize(16, 16));
        confirm_btn = new QPushButton(SelectTargetNodeForm);
        confirm_btn->setObjectName(QString::fromUtf8("confirm_btn"));
        confirm_btn->setGeometry(QRect(218, 306, 178, 42));
        QFont font2;
        font2.setFamily(QString::fromUtf8("\350\213\271\346\226\271 \347\262\227\344\275\223"));
        font2.setPointSize(14);
        confirm_btn->setFont(font2);
        confirm_btn->setStyleSheet(QString::fromUtf8("background-color: #89f5ff;\n"
"border-radius: 2px;\n"
"border:1px solid  #000000;"));

        retranslateUi(SelectTargetNodeForm);

        QMetaObject::connectSlotsByName(SelectTargetNodeForm);
    } // setupUi

    void retranslateUi(QWidget *SelectTargetNodeForm)
    {
        SelectTargetNodeForm->setWindowTitle(QApplication::translate("SelectTargetNodeForm", "Form", nullptr));
        label->setText(QApplication::translate("SelectTargetNodeForm", "\345\217\221\351\200\201\346\234\254\346\234\272\350\212\202\347\202\271\344\277\241\346\201\257", nullptr));
        close_btn->setText(QString());
        node1_checkBox->setText(QApplication::translate("SelectTargetNodeForm", "RC-TX-001   ", nullptr));
        node2_checkBox->setText(QApplication::translate("SelectTargetNodeForm", "RC-TX-002   ", nullptr));
        node3_checkBox->setText(QApplication::translate("SelectTargetNodeForm", "RC-TX-003   ", nullptr));
        node4_checkBox->setText(QApplication::translate("SelectTargetNodeForm", "RC-TX-004   ", nullptr));
        node5_checkBox->setText(QApplication::translate("SelectTargetNodeForm", "RC-TX-005   ", nullptr));
        node6_checkBox->setText(QApplication::translate("SelectTargetNodeForm", "RC-TX-006   ", nullptr));
        confirm_btn->setText(QApplication::translate("SelectTargetNodeForm", "\347\241\256\345\256\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SelectTargetNodeForm: public Ui_SelectTargetNodeForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SELECTTARGETNODEFORM_H
