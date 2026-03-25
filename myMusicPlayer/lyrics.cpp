#include "lyrics.h"
#include "convertFile.h"

QList<QString> Lyrics::getListLyricsText(){//读取歌词文本
    return this->listLyricsText;
}

QList<int> Lyrics::getListLyricsTime(){//读取歌词时间
    return this->listLyricsTime;
}

bool Lyrics::readLyricsFile(QString lyricsPath){//读取文件
    convert_file(lyricsPath);
    QFile file(lyricsPath);
    if(!file.open(QIODevice::ReadOnly|QIODevice::Text)){
        listLyricsText.clear();
        listLyricsTime.clear();
        return false;
    }
    QString line="";
    while((line=file.readLine())>0){
        analysisLyricsFile(line);
        qDebug()<<line;
    }
    return true;
}

bool Lyrics::analysisLyricsFile(QString line){//解析歌词
    if(line == NULL || line.isEmpty()){
        return false;
    }
    QRegularExpression regularExpression("\\[(\\d+)?:(\\d+)?(\\.\\d+)?\\](.*)?");
    QRegularExpressionMatch match;
    match = regularExpression.match(line);
    if(match.hasMatch()) {
        int totalTime;
        totalTime = match.captured(1).toInt() * 60000 + match.captured(2).toInt() * 1000;//计算该时间点毫秒数
        QString currentText =match.captured(4);//获取歌词文本
        listLyricsText.push_back(currentText);
        listLyricsTime.push_back(totalTime);
        return true;
    }
    return false;
}

Lyrics::Lyrics(){}
