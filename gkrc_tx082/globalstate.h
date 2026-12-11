#ifndef GLOBALSTATE_H
#define GLOBALSTATE_H

#include <QObject>
#include <QTextStream>
#include <QDateTime>
#include <QFile>
#include <QCoreApplication>
#include <QDebug>
#include <QDir>

class GlobalState
{
public:
    GlobalState();
    void InitPara();
    void WriteToState(const QString &message);

private:
    QString dirPath;
    QString filePath;

};

#endif // GLOBALSTATE_H
