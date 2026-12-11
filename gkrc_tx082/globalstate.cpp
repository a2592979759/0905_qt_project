#include "globalstate.h"

GlobalState::GlobalState()
{
    InitPara();
}

void GlobalState::InitPara()
{
    QString m_currentDir = QCoreApplication::applicationDirPath();
    QDateTime currentTime = QDateTime::currentDateTime();
    QString m_currentTime = currentTime.toString("yyyyMMddhhmmss");
    dirPath = m_currentDir + "/" + "State";
    filePath = m_currentDir + "/" + "State/" + m_currentTime + ".txt";
    qDebug()<<"filePath:"<<filePath;
}

void GlobalState::WriteToState(const QString &message)
{

    QDir dir(dirPath);
    if(!dir.exists())
    {
        QDir().mkdir(dirPath);
    }

    QFile logFile(filePath);
    if(!logFile.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text))
    {
        qDebug()<<"Failed to open log file";
        return;
    }

    QTextStream out(&logFile);

    /*写入当前数据到文件中*/
    out << message << "\n";

    logFile.close();
}
