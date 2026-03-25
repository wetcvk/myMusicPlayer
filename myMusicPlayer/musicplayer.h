#ifndef MUSICPLAYER_H
#define MUSICPLAYER_H

#include <QMainWindow>
#include <QFileDialog>
#include <QFile>
#include <QMediaPlayer>
#include <QMediaPlaylist>
#include <QListWidget>
#include <QListWidgetItem>
#include <QPushButton>
#include <QLabel>
#include <QSlider>
#include <QObject>
#include <QEvent>
#include <QMediaMetaData>
#include "lyrics.h"

class musicPlayer : public QMainWindow
{
    Q_OBJECT

public:
    explicit musicPlayer(QWidget *parent = nullptr);
    ~musicPlayer();
protected:
    bool eventFilter(QObject *watched,QEvent *event);
private:
    void initUi();
    void initSignal();
    void initWidget();

    void delfriend(QString str);

    QMediaPlayer *player;//播放器
    QMediaPlaylist *playlist;//播放列表

    QListWidget *listwidget;//列表

    QPushButton *btnPlay;//播放or暂停
    QPushButton *btnPre;//上一首
    QPushButton *btnNext;//下一首
    QPushButton *btnSound;//音量
    QPushButton *btnFile;//打开文件夹
    QPushButton *btnRemove;//移除
    QPushButton *btnClear;//清除
    QPushButton *btnBackground;//切换背景图片
    QPushButton *btnSort;//排序
    QPushButton *btnMode;//播放模式

    QSlider *soundPosition;//音量滑块
    QSlider *filePosition;//文件滑块

    QString durationTime;//总时长
    QString positionTime;//当前时长

    QLabel *labCurMedia;//列表标签
    QLabel *labRatio;//时间标签
    QLabel *labAlbum;//显示专辑图片
    QLabel *labLy1;//显示歌词
    QLabel *labLy2;//显示歌词

    QString playPath;

    bool mute;//声音图标切换判定
    bool playOrPause;//判断播放暂停
    bool sort=true;//判断排序方式

    int playMode;//播放模式标记
    int lyricsID=0;//歌词标记
    Lyrics lyrics;//歌词
private slots:
        void onStateChanged(QMediaPlayer::State state);//播放状态
        void onPlayListChanged(int listPosition);//列表位置
        void  onDurationChanged(qint64 duration);//播放器持续，持续时间
        void  onPositionChanged(qint64 position);//播放器当前位置

        void on_btnPlay_clicked();//点击播放按钮
        void on_btnPre_clicked();//点击上一首按钮
        void on_btnNext_clicked();//点击下一首按钮
        void on_btnSound_clicked();//点击音量按钮
        void on_btnFile_clicked();//点击文件夹按钮
        void on_btnRemove_clicked();//点击移除按钮
        void on_btnClear_clicked();//点击清除按钮
        void on_btnMode_clicked();//点击播放模式按钮
        void on_btnBackground_clicked();//点击背景图片按钮
        void on_btnSort_clicked();//点击排序按钮

        void on_sliderVolumn_valueChanged(int value);//声音调节
        void on_filePosition_valueChanged(int value);//播放进度条

        void on_listWidget_doubleClicked(const QModelIndex &index);//文件列表双击函数

        void albumImage_changed();//切换专辑封面
};

#endif // MAINWINDOW_H
