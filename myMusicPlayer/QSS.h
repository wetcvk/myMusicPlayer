#ifndef QSS_H
#define QSS_H

#include <QString>

QString sliderSheet1=//样式表形式美化进度条滑槽
        "QSlider::groove:horizontal {"
        "border: 1px solid #00B0AE;"
        "background: #00B0AE;"
        "height: 4px;"
        "border-radius: 1px;"
        "padding-left:0px;"
        "padding-right:0px;"
        "}"

        "QSlider::sub-page:horizontal {"

        "background: #00B0AE;"
        "border: 1px solid #00B0AE;"
        "height: 2px;"
        "border-radius: 2px;"
        "}"

        "QSlider::add-page:horizontal {"
        "background: #EAEAEA;"
        "border: 0px solid #EAEAEA;"
        "height: 2px;"
        "border-radius: 2px;"
        "}"
        "QSlider::handle:horizontal "
        "{"
            "background: qradialgradient(spread:pad, cx:0.5, cy:0.5, radius:0.5, fx:0.5, fy:0.5, "
            "stop:0.6 #00B0AE,stop:0.98409 rgba(255, 255, 255, 255));"

            "width: 20px;"
            "margin-top: -8px;"
            "margin-bottom: -8px;"
            "border-radius: 7px;"
        "}"

        "QSlider::handle:horizontal:hover {"
            "background: qradialgradient(spread:pad, cx:0.5, cy:0.5, radius:0.5, fx:0.5, fy:0.5,"
            "stop:0.6 #00B0AE,stop:0.98409 rgba(255, 255, 255, 255));"

            "width: 20px;"
            "margin-top: -8px;"
            "margin-bottom: -8px;"
            "border-radius: 7px;"
        "}";

QString sliderSheet2=//样式表形式美化音量滑槽
        "QSlider::groove:vertical {"
        "border: 1px solid #00B0AE;"
        "background: #00B0AE;"
        "width:  2px;"
        "border-radius: 1px;"
        "padding-left:0px;"
        "padding-right:0px;"
        "}"

        "QSlider::add-page:vertical {"

        "background: #00B0AE;"
        "border: 1px solid #00B0AE;"
        "width: 2px;"
        "border-radius: 2px;"
        "}"

        "QSlider::sub-page:vertical {"
        "background: #EAEAEA;"
        "border: 0px solid #EAEAEA;"
        "width: 2px;"
        "border-radius: 2px;"
        "}"
        "QSlider::handle:vertical "
        "{"
            "background: qradialgradient(spread:pad, cx:0.5, cy:0.5, radius:0.5, fx:0.5, fy:0.5, "
            "stop:0.6 #00B0AE,stop:0.98409 rgba(255, 255, 255, 255));"

            "height: 16px;"
            "margin-left: -7px;"
            "margin-right: -7px;"
            "border-radius: 6px;"
        "}"

        "QSlider::handle:vertical:hover {"
            "background: qradialgradient(spread:pad, cx:0.5, cy:0.5, radius:0.5, fx:0.5, fy:0.5,"
            "stop:0.6 #00B0AE,stop:0.98409 rgba(255, 255, 255, 255));"

            "height: 16px;"
            "margin-left: -7px;"
            "margin-right: -7px;"
            "border-radius: 6px;"
        "}";

QString listWidgetSheet=//样式表形式美化文件列表
        "QListWidget{"
        "border:1px solid white;"
        "background:gray;"
        "color:balck;"
        "margin:5px,5px,0px,50px;"
        "}"
        "QListWidget::item{"
        "padding-top:24px;"
        "padding-bottom:4px;"
        "}";

QString labLySheet1=//样式表美化歌词显示
        "QLabel{"
        "font-family:\"Microsoft YaHei\";"
        "font-size:25px;"
        "font-weight:bold;"
        "padding-left:0px;"
        "}";

QString labLySheet2=//样式表美化歌词显示
        "QLabel{"
        "font-family:\"Microsoft YaHei\";"
        "font-size:25px;"
        "font-weight:bold;"
        "padding-right:0px;"
        "padding-top:0px;"
        "}";


#endif // SLIDERQSS_H
