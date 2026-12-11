#include "globallog.h"

GlobalLog::GlobalLog()
{
    InitPara();
}

void GlobalLog::InitPara()
{
    QString m_currentDir = QCoreApplication::applicationDirPath();
    QDateTime currentTime = QDateTime::currentDateTime();
    QString m_currentTime = currentTime.toString("yyyyMMddhhmmss");
    dirPath = m_currentDir + "/" + "Log";
    filePath = m_currentDir + "/" + "Log/" + m_currentTime + ".txt";
    qDebug()<<"filePath:"<<filePath;
}


void GlobalLog::WriteToLog(const QString &message)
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

    /*创建文本流对象用于写文件*/
    QTextStream out(&logFile);

    out << message << "\n";

    logFile.close();
}
