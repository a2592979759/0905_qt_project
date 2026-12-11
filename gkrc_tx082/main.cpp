#include "tx082.h"
#include <QApplication>
#include <QDebug>

/*全局滚动条样式：挂在应用级，所有窗口(QTextEdit/QTableView等内部滚动条)统一军装配色*/
static const char *SCROLLBAR_QSS =
        "QScrollBar:vertical{width:12px;background:#3A4A3B;margin:0px;border:none;}"
        "QScrollBar::handle:vertical{background:#6B8C5F;min-height:24px;border-radius:4px;}"
        "QScrollBar::handle:vertical:hover{background:#8A7D3A;}"
        "QScrollBar::add-line:vertical,QScrollBar::sub-line:vertical{height:0px;background:transparent;}"
        "QScrollBar::up-arrow:vertical,QScrollBar::down-arrow:vertical{height:0px;width:0px;background:transparent;}"
        "QScrollBar::add-page:vertical,QScrollBar::sub-page:vertical{background:transparent;}"
        "QScrollBar:horizontal{height:12px;background:#3A4A3B;margin:0px;border:none;}"
        "QScrollBar::handle:horizontal{background:#6B8C5F;min-width:24px;border-radius:4px;}"
        "QScrollBar::handle:horizontal:hover{background:#8A7D3A;}"
        "QScrollBar::add-line:horizontal,QScrollBar::sub-line:horizontal{width:0px;background:transparent;}"
        "QScrollBar::left-arrow:horizontal,QScrollBar::right-arrow:horizontal{height:0px;width:0px;background:transparent;}"
        "QScrollBar::add-page:horizontal,QScrollBar::sub-page:horizontal{background:transparent;}";

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    a.setStyleSheet(QString::fromLatin1(SCROLLBAR_QSS));
    tx082 w;
    w.show();
    return a.exec();
}
