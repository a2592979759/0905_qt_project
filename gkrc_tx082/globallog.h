#ifndef GLOBALLOG_H
#define GLOBALLOG_H

#include <QObject>
#include <QTextStream>
#include <QDateTime>
#include <QFile>
#include <QCoreApplication>
#include <QDebug>
#include <QDir>

class GlobalLog
{
public:
    GlobalLog();
    void InitPara();
    void WriteToLog(const QString &message);

private:
    QString dirPath;
    QString filePath;
};

#endif // GLOBALLOG_H
