#include "musicplayer.h"
#include "QSS.h"

void musicPlayer::initWidget(){//初始化控件
    player=new QMediaPlayer(this);//播放器
    playlist=new QMediaPlaylist(this);//播放列表
    playlist->setPlaybackMode(QMediaPlaylist::Loop);//播放顺序(默认为列表循环)
    player->setPlaylist(playlist);//设置播放列表
    player->setVolume(50);//设置默认音量为50

    mute=true;//静音切换判定
    playOrPause=true;//播放或暂停切换判定

    playMode=0;//标记播放模式
    /*——这里的播放模式，0代表列表循环，1代表列表随机，2代表单曲循环——*/

    btnPlay=new QPushButton(this);//初始化播放按钮
    btnPlay->setIcon(QIcon(":/new/pictures/pictures/play_icon.png"));//设置播放按钮图标
    btnPlay->setFlat(true);//设置按钮边框透明，下同
    btnSound=new QPushButton(this);//初始化音量按钮
    btnSound->setIcon(QIcon(":/new/pictures/pictures/volume_high_icon.png"));//设置音量按钮图标
    btnSound->setFlat(true);
    btnFile=new QPushButton(this);//初始化打开文件夹按钮
    btnFile->setIcon(QIcon(":/new/pictures/pictures/file_icon.png"));//设置打开文件夹按钮图标
    btnFile->setFlat(true);
    btnRemove=new QPushButton(this);//初始化移除按钮
    btnRemove->setIcon(QIcon(":/new/pictures/pictures/remove_icon.svg"));//设置移除按钮图标
    btnRemove->setFlat(true);
    btnClear=new QPushButton(this);//初始化清除按钮
    btnClear->setIcon(QIcon(":/new/pictures/pictures/clear_icon.svg"));//设置清除按钮图标
    btnClear->setFlat(true);
    btnPre=new QPushButton(this);//初始化上一首按钮
    btnPre->setIcon(QIcon(":/new/pictures/pictures/pre_icon.png"));//设置上一首按钮图标
    btnPre->setFlat(true);
    btnNext=new QPushButton(this);//初始化下一首按钮
    btnNext->setIcon(QIcon(":/new/pictures/pictures/next_icon.png"));//设置下一首图标
    btnNext->setFlat(true);
    btnBackground=new QPushButton(this);//初始化背景图片按钮
    btnBackground->setIcon(QIcon(":/new/pictures/pictures/background.svg"));//设置背景图片按钮图标
    btnBackground->setFlat(true);
    btnSort=new QPushButton(this);//初始化排序按钮
    btnSort->setIcon(QIcon(":/new/pictures/pictures/sort_icon.svg"));//设置排序按钮图标
    btnSort->setFlat(true);
    btnMode=new QPushButton(this);//初始化播放模式按钮
    btnMode->setIcon(QIcon(":/new/pictures/pictures/loop_icon.png"));//设置播放模式按钮图标
    btnMode->setFlat(true);

    labCurMedia=new QLabel(tr("当前无音乐列表"),this);//初始化当前播放文件名
    labRatio=new QLabel(tr("0:00/0:00"),this);//初始化播放进度
    labAlbum=new QLabel(this);//初始化专辑封面
    labLy1=new QLabel(this);//歌词显示框1
    labLy2=new QLabel(this);//歌词显示框2

    soundPosition=new QSlider(this);//初始化音量滑块
    soundPosition->setOrientation(Qt::Vertical);//设置音量滑块方向为竖直
    soundPosition->setMinimum(0);//设置音量滑块最小值
    soundPosition->setMaximum(100);//设置音量滑块最大值
    soundPosition->setMinimumHeight(50);//设置音量滑块最小高度
    soundPosition->setValue(50);//设置音量滑块初始值
    filePosition=new QSlider(this);//初始化文件进度滑块
    filePosition->setOrientation(Qt::Horizontal);//设置文件进度滑块方向为水平
    filePosition->setMinimumWidth(250);//设置文件进度滑块最小宽度

    listwidget=new QListWidget(this);//初始化文件列表
}

void musicPlayer::initUi(){//初始化图形界面
    this->setWindowTitle("wetcvk's MusicPlayer");//设置播放器标题
    this->setWindowIcon(QIcon(":/new/pictures/pictures/wetcvk.jpg"));//设置播放器图标
    this->setFixedSize(1000,700);//固定设置播放器窗口大小
    //设置背景图片
    QPalette pa(this->palette());
    QPixmap pixmap=QPixmap(":/new/pictures/pictures/backGround.jpg");
    pixmap=pixmap.scaled(this->size());
    QBrush *pic = new QBrush(pixmap);
    pa.setBrush(QPalette::Window,*pic);
    this->setPalette(pa);

    listwidget->setStyleSheet(listWidgetSheet);//美化文件列表样式

    //设置播放按钮图标大小及位置
    btnPlay->setIconSize(QSize(60,60));
    btnPlay->setGeometry(140,600,60,60);
    //设置上一首按钮图标大小及位置
    btnPre->setIconSize(QSize(60,60));
    btnPre->setGeometry(60,600,60,60);
    //设置下一首按钮图标大小及位置
    btnNext->setIconSize(QSize(60,60));
    btnNext->setGeometry(220,600,60,60);
    //设置打开文件图标大小及位置
    btnFile->setIconSize(QSize(60,60));
    btnFile->setGeometry(30,14,60,60);
    //设置移除按钮图标大小及位置
    btnRemove->setIconSize(QSize(60,60));
    btnRemove->setGeometry(30,94,60,60);
    //设置清除按钮图标大小及位置
    btnClear->setIconSize(QSize(60,60));
    btnClear->setGeometry(30,174,60,60);
    //设置背景图片按钮图标大小及位置
    btnBackground->setIconSize(QSize(60,60));
    btnBackground->setGeometry(30,254,60,60);
    //设置排序按钮图标大小及位置
    btnSort->setIconSize(QSize(60,60));
    btnSort->setGeometry(30,334,60,60);
    //设置音量按钮图标大小及位置
    btnSound->setIconSize(QSize(60,60));
    btnSound->setGeometry(830,600,60,60);
    //设置播放模式按钮图标大小及位置
    btnMode->setIconSize(QSize(60,60));
    btnMode->setGeometry(910,600,60,60);

    //设置文件列表位置并使其透明
    listwidget->setGeometry(120,14,850,380);
    listwidget->setStyleSheet(QString("background-color: transparent;"));

    //设置当前播放文件名
    labCurMedia->setGeometry(320,650,250,15);
    labCurMedia->setStyleSheet(QString("font-weight: bold;"));
    //设置音乐播放进度
    labRatio->setGeometry(665,650,100,15);
    labRatio->setStyleSheet(QString("font-weight: bold;"));
    //设置专辑封面显示位置
    labAlbum->setGeometry(80,415,180,180);
    //设置歌词显示位置
    labLy1->setStyleSheet(labLySheet1);
    labLy2->setStyleSheet(labLySheet2);
    labLy1->setGeometry(300,470,700,50);
    labLy2->setGeometry(400,525,500,50);

    //设置进度条滑槽位置和形式
    filePosition->setGeometry(300,615,500,30);
    filePosition->setStyleSheet(sliderSheet1);
    //设置音量滑槽位置和形式和出现情形
    soundPosition->raise();
    soundPosition->setGeometry(845,500,30,100);
    soundPosition->setStyleSheet(sliderSheet2);
    soundPosition->setHidden(true);
    //为音量按钮和滑块设置鼠标悬停和离开事件过滤器
    //鼠标悬停在按钮时滑块出现，鼠标离开滑块时滑块消失
    btnSound->setAttribute(Qt::WA_Hover,true);
    soundPosition->setAttribute(Qt::WA_Hover,true);
    btnSound->installEventFilter(this);
    soundPosition->installEventFilter(this);
}

void musicPlayer::initSignal(){//初始化信号
    //检查播放状态信号
    connect(player,SIGNAL(stateChanged(QMediaPlayer::State)),this,SLOT(onStateChanged(QMediaPlayer::State)));
    //检查播放列表信号
    connect(playlist,SIGNAL(currentIndexChanged(int)),this,SLOT(onPlayListChanged(int)));
    //检查文件当前进度信号
    connect(player,SIGNAL(positionChanged(qint64 )),this,SLOT(onPositionChanged(qint64 )));
    //检查文件时长信号
    connect(player,SIGNAL(durationChanged(qint64)),this,SLOT(onDurationChanged(qint64)));
    //检查窗口列表双击信号
    connect(listwidget,SIGNAL(doubleClicked(const QModelIndex &)),this,SLOT(on_listWidget_doubleClicked(const QModelIndex &)));

    //音量信号
    connect(soundPosition,SIGNAL(sliderMoved(int)),this,SLOT(on_sliderVolumn_valueChanged(int)));

    //播放信号
    connect(btnPlay,SIGNAL(clicked()),this,SLOT(on_btnPlay_clicked()));
    //上一首信号
    connect(btnPre,SIGNAL(clicked()),this,SLOT(on_btnPre_clicked()));
    //下一首信号
    connect(btnNext,SIGNAL(clicked()),this,SLOT(on_btnNext_clicked()));
    //静音信号
    connect(btnSound,SIGNAL(clicked()),this,SLOT(on_btnSound_clicked()));
    //文件进程信号
    connect(filePosition,SIGNAL(valueChanged(int)),this,SLOT(on_filePosition_valueChanged(int)));
    //文件夹信号
    connect(btnFile,SIGNAL(clicked()),this,SLOT(on_btnFile_clicked()));
    //移除信号
    connect(btnRemove,SIGNAL(clicked()),this,SLOT(on_btnRemove_clicked()));
    //清除信号
    connect(btnClear,SIGNAL(clicked()),this,SLOT(on_btnClear_clicked()));
    //播放模式信号
    connect(btnMode,SIGNAL(clicked()),this,SLOT(on_btnMode_clicked()));
    //切换图片信号
    connect(player,SIGNAL(metaDataChanged()),this,SLOT(albumImage_changed()));
    //切换背景图片信号
    connect(btnBackground,SIGNAL(clicked()),this,SLOT(on_btnBackground_clicked()));
    //排序信号
    connect(btnSort,SIGNAL(clicked()),this,SLOT(on_btnSort_clicked()));
}

void musicPlayer::onStateChanged(QMediaPlayer::State state){//播放状态检验
    if(state==QMediaPlayer::StoppedState){
            on_btnNext_clicked();
        if(!(state==QMediaPlayer::PlayingState)){
            btnPlay->setIcon(QIcon(":/new/pictures/pictures/pause_icon.png"));
            playOrPause=false;
        }
    }
}

void musicPlayer::onPositionChanged(qint64 position){//检验当前播放时间
    if(filePosition->isSliderDown()){
        return;
    }
    filePosition->setSliderPosition(int(position));
    int secs=int(position)/1000;
    int mins=secs/60;
    secs=secs%60;
    positionTime=QString::asprintf("%d:%d",mins,secs);
    labRatio->setText(positionTime+"/"+durationTime);
    if(!lyrics.getListLyricsTime().empty()&&player->position()>=lyrics.getListLyricsTime().at(lyricsID)
            &&lyricsID<lyrics.getListLyricsTime().size()-1){
        labLy1->setText(lyrics.getListLyricsText().at(lyricsID));
        labLy2->setText(lyrics.getListLyricsText().at(lyricsID+1));
        lyricsID++;
    }
}

void musicPlayer::onDurationChanged(qint64 duration){//检验总时间
    filePosition->setMaximum(duration);
    int secs=int(duration)/1000;
    int mins=secs/60;
    secs=secs%60;
    durationTime=QString::asprintf("%d:%d",mins,secs);
    labRatio->setText(positionTime+"/"+durationTime);
}

void musicPlayer::onPlayListChanged(int position){//设置当前播放文件
    listwidget->setCurrentRow(position);
    QListWidgetItem *item=listwidget->currentItem();
    if(item){
        labCurMedia->setText(item->text());
    }
}

void musicPlayer::on_listWidget_doubleClicked(const QModelIndex &index){//双击列表文件播放
    int rowNo=index.row();
    playlist->setCurrentIndex(rowNo);
    player->play();
    btnPlay->setIcon(QIcon(":/new/pictures/pictures/pause_icon.png"));
    playOrPause =false;

    QListWidgetItem *item=listwidget->currentItem();
    QString name=item->text().left(item->text().lastIndexOf("."));
    if(!lyrics.readLyricsFile(playPath+"/"+name+".lrc")){
        labLy1->setText(playPath);
        labLy2->setText("请检查歌词文件是否存在");
    }
}

void musicPlayer::on_sliderVolumn_valueChanged(int value){//滑动滑槽改变播放音量
    player->setVolume(value);
    if(value==0){
        btnSound->setIcon(QIcon(":/new/pictures/pictures/volume_off_icon.png"));
    }
    if(value>0){
        btnSound->setIcon(QIcon(":/new/pictures/pictures/volume_high_icon.png"));
    }
}

void musicPlayer::on_filePosition_valueChanged(int value){
    player->setPosition(value);
}

void musicPlayer::on_btnPlay_clicked(){//点击播放or暂停按钮
    if(playOrPause){
        player->play();
        btnPlay->setIcon(QIcon(":/new/pictures/pictures/pause_icon.png"));
        playOrPause=false;
        if(!playlist->isEmpty()){
            QListWidgetItem *item=listwidget->currentItem();
            QString name=item->text().left(item->text().lastIndexOf("."));
            QString test(playPath+"/"+name+".lrc");
            QFile file(test);
            if(!file.exists()){
                labLy1->setText("未检测到歌词文件");
                labLy2->setText(playPath);
            }
        }
    }
    else{
        player->pause();
        btnPlay->setIcon(QIcon(":/new/pictures/pictures/play_icon.png"));
        playOrPause=true;
    }
}

void musicPlayer::on_btnPre_clicked(){//点击上一首按钮
    if(playlist->currentIndex()<0){
        playlist->setCurrentIndex(0);
        return;
    }
    playlist->previous();
    player->play();
    lyrics.getListLyricsText().clear();
    lyrics.getListLyricsTime().clear();
    labLy1->setText("");
    labLy2->setText("");
    QListWidgetItem *item=listwidget->currentItem();
    QString name=item->text().left(item->text().lastIndexOf("."));
    lyrics.readLyricsFile(playPath+"/"+name+".lrc");
}

void musicPlayer::on_btnNext_clicked(){//点击下一首按钮
    if(playlist->currentIndex()<0){
        playlist->setCurrentIndex(0);
        return;
    }
    playlist->next();
    lyrics.getListLyricsText().clear();
    lyrics.getListLyricsTime().clear();
    labLy1->setText("");
    labLy2->setText("");
    QListWidgetItem *item=listwidget->currentItem();
    QString name=item->text().left(item->text().lastIndexOf("."));
    lyrics.readLyricsFile(playPath+"/"+name+".lrc");
    for(int i=0;i<lyrics.getListLyricsText().size();i++){
        qDebug()<<lyrics.getListLyricsText().at(i);
    }
    player->play();
}

void musicPlayer::on_btnSound_clicked(){//点击音量按钮
    if(mute){
        btnSound->setIcon(QIcon(":/new/pictures/pictures/volume_off_icon.png"));
        player->setVolume(0);
        soundPosition->setValue(0);
        mute=false;
    }
    else{
        btnSound->setIcon(QIcon(":/new/pictures/pictures/volume_high_icon.png"));
        soundPosition->setValue(50);
        mute=true;
    }
}

void musicPlayer::on_btnFile_clicked(){//点击文件夹按钮
    QString curPath=QDir::homePath();
    QString diaTitle="选择音频文件";
    QString filter="音频文件(*.mp3 *.wav *.wma);;mp3文件(*.mp3);;wav文件(*.wav);;wma文件(*.wma);;所有文件(*.*)";
    QStringList filelist=QFileDialog::getOpenFileNames(this,QStringLiteral("选择音频文件"),
                                                       curPath,QStringLiteral("音频文件(*.mp3 *.wav *.wma);;mp3文件(*.mp3);;wav文件(*.wav);;wma文件(*.wma);;所有文件(*.*)"));
    if(!filelist.empty()){
        playPath=filelist.at(0).left(filelist.at(0).lastIndexOf("/"));
        QFileInfo test(playPath);
        playPath=test.filePath();
    }
    if(filter.count()<1){
        return;
    }
    for(int i=0;i<filelist.count();i++){
        QString aFile=filelist.at(i);
        playlist->addMedia(QUrl::fromLocalFile(aFile));
        QFileInfo fileInfo(aFile);
        listwidget->QListWidget::addItem(fileInfo.fileName());
    }
    if(player->state()!=QMediaPlayer::PlayingState){
        playlist->setCurrentIndex(0);
    }
}

void musicPlayer::on_btnRemove_clicked(){//点击移除按钮
    int pos=listwidget->currentRow();
    QListWidgetItem *item=listwidget->takeItem(pos);
    delete item;
    playlist->removeMedia(pos);
}

void musicPlayer::on_btnClear_clicked(){//点击清除按钮
    playlist->clear();
    listwidget->clear();
    player->stop();
    labCurMedia->setText("当前无音乐列表");
}

void musicPlayer::on_btnMode_clicked(){//点击播放模式按钮
    if(playMode%3==0){
        playlist->setPlaybackMode(QMediaPlaylist::Random);
        btnMode->setIcon(QIcon(":/new/pictures/pictures/random_icon.png"));
    }
    if(playMode%3==1){
        playlist->setPlaybackMode(QMediaPlaylist::CurrentItemInLoop);
        btnMode->setIcon(QIcon(":/new/pictures/pictures/currentLoop_icon.svg"));
    }
    if(playMode%3==2){
        playlist->setPlaybackMode(QMediaPlaylist::Loop);
        btnMode->setIcon(QIcon(":/new/pictures/pictures/loop_icon.png"));
    }
    playMode++;
}

void musicPlayer::on_btnBackground_clicked(){//点击背景图片按钮
    QString curPath=QDir::homePath();
    QString diaTitle="选择背景图片";
    QString filter="图片文件(*.jpg *.png *.jpeg *.bmp *.gif);;jpg文件(*.jpg);;png文件(*.png);;jpeg文件(*.jepg);;bmp文件(*.bmp);;所有文件(*.*)";
    QString file=QFileDialog::getOpenFileName(this,QStringLiteral("选择背景图片"),
                                                       curPath,QStringLiteral("图片文件(*.jpg *.png *.jpeg *.bmp);;jpg文件(*.jpg);;png文件(*.png);;jpeg文件(*.jpeg);;bmp文件(*.bmp);;所有文件(*.*)"));
    QPalette pa(this->palette());
    QPixmap pixmap=QPixmap(file);
    pixmap=pixmap.scaled(this->size());
    QBrush *pic = new QBrush(pixmap);
    pa.setBrush(QPalette::Window,*pic);
    this->setPalette(pa);
}

void musicPlayer::on_btnSort_clicked(){//点击排序按钮
    int row=0;
    QString line;
    if(sort){
        listwidget->sortItems(Qt::AscendingOrder);
        sort=false;
        playlist->clear();
        while(row<listwidget->count()){
            line=listwidget->item(row)->text();
            playlist->addMedia(QUrl::fromLocalFile(playPath+"/"+line));
            row++;
        }
    }
    else{
        listwidget->sortItems(Qt::DescendingOrder);
        sort=true;
        playlist->clear();
        while(row<listwidget->count()){
            line=listwidget->item(row)->text();
            playlist->addMedia(QUrl::fromLocalFile(playPath+"/"+line));
            row++;
        }
    }
}

void musicPlayer::albumImage_changed(){//切换专辑图片
    QVariant img=player->metaData(QMediaMetaData::ThumbnailImage);
    QPixmap pix1=QPixmap::fromImage(img.value<QImage>());
    QPixmap pix2=QPixmap(":/new/pictures/pictures/no_image.jpeg");
    pix2=pix2.scaled(labAlbum->size());
    if(!(pix1.isNull())){
        pix1=pix1.scaled(labAlbum->size());
        labAlbum->setPixmap(pix1);
    }
    else{
        labAlbum->setPixmap(pix2);
    }
}

bool musicPlayer::eventFilter(QObject *watched, QEvent *event){//设置鼠标悬停事件
    if(watched==btnSound){
        if(event->type()==QEvent::HoverEnter){
            soundPosition->show();
            return true;
        }
    }
    if(watched==soundPosition){
        if(event->type()==QEvent::HoverLeave){
            soundPosition->setHidden(true);
            return true;
        }
    }
    return QWidget::eventFilter(watched,event);
}

musicPlayer::musicPlayer(QWidget *parent)
    : QMainWindow(parent){
    initWidget();
    initUi();
    initSignal();
}

musicPlayer::~musicPlayer()
{
}
