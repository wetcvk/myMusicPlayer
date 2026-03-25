#ifndef LYRICS_H
#define LYRICS_H

#include <QWidget>
#include <QString>
#include <QStringLiteral>
#include <QMap>
#include <QFile>
#include <QDebug>
#include <QList>
#include <QRegularExpression>
#include <QRegularExpressionMatch>

class Lyrics{
private:
    QString lyricsPath;//歌词路径
    QList<QString> listLyricsText;//歌词文本
    QList<int> listLyricsTime;//歌词时间
public:
    Lyrics();
    bool readLyricsFile(QString lyricsPath);
    bool analysisLyricsFile(QString line);
    QList<QString> getListLyricsText();
    QList<int> getListLyricsTime();
};

#endif // LYRICS_H
