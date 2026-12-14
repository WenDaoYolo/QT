#include "mainwindow.h"

MainWindow::MainWindow(QWidget* parent)
{
    setWindowTitle("QT_Learn05");
    setFixedSize(500,500);

    //字体类对象
    auto test=new QPushButton("字体类",this);
    QFont f1;
    f1.setPointSize(12);
    f1.setWeight(QFont::Bold);
    f1.setFamily("幼圆");
    test->setFont(f1);

    auto button1=new QPushButton(this);
    button1->setText("这是一个测试");button1->setFixedSize(160,60);button1->move(180,200);

    //qss样式表，复习：字符串的多段定义语法，方便定多行字符串提高可读性
    auto style1="QPushButton"
                        "{"
                            "color:white;font-size:18px;font-family:幼圆;background-color:red;"
                            "font-weight:bold;border:3px solid green;border-radius:5px;"
                        "}"
                        "QPushButton:hover{color:yellow;font-size:20px;}";
    //设置正常属性以及伪状态悬停时的属性(文本变为黄色，字体变为20px)
    //注：多种样式则分别写多个选择器模块，如果几个选择器样式相同可用，隔开减少代码冗余
    //1200 + 800 + 4600 + 300 + 3200 + 3200 + 3*2200 + 2000=15300+6600=21900
    button1->setStyleSheet(style1);
}

MainWindow::~MainWindow(){}