#include "mainwindow.h"

void StaticPopWindow(QWidget* parent)
{
    QMessageBox::StandardButton reply=QMessageBox::question(parent,"系统提示","程序已正常加载，是否启动软件?",QMessageBox::Yes|QMessageBox::No|QMessageBox::Cancel);
    if(reply==QMessageBox::Yes)
    {
        std::cout<<"yes"<<std::endl;
        //...
    }
    else if(reply==QMessageBox::No)
    {
        std::cout<<"no"<<std::endl;
        //...
    }
    else
    {
        std::cout<<"cancel"<<std::endl;
        //...
    }
}

void CustomPopWindow(QWidget* parent)
{
    //如果是一次性弹窗，可直接在栈区构造，用完直接销毁
    QMessageBox msgBox(parent);
    msgBox.setText("自定义消息弹窗");
    msgBox.setInformativeText("构造的消息弹窗类");
    msgBox.setDetailedText("这里是展开后的详细信息");
    std::cout<<msgBox.detailedText().toStdString()<<std::endl;
    msgBox.setIcon(QMessageBox::Critical);
    msgBox.setStandardButtons(QMessageBox::Yes|QMessageBox::No|QMessageBox::Save);
    msgBox.setDefaultButton(QMessageBox::No);
    msgBox.setEscapeButton(QMessageBox::Yes);
    msgBox.addButton(QMessageBox::Cancel);

    //static_cast将返回值转换后再接收
    auto reply=static_cast<QMessageBox::StandardButton>(msgBox.exec());
    if(reply==QMessageBox::Yes)
        std::cout<<"yes"<<std::endl;
    else
        std::cout<<"other"<<std::endl;
}

void MainWindow::Test101(){ std::cout<<"this is test 101"<<std::endl; }
void Test102(){ std::cout<<"this is test 102"<<std::endl; };

MainWindow::MainWindow(QWidget* parent)
{
    setWindowTitle("QT_Learn06");
    setFixedSize(500,500);

    auto b1=new QPushButton("test1");
    auto b2=new QPushButton("test2");
    auto b3=new QPushButton("test3");
    auto b4=new QPushButton("PopWindow");
    auto hlayout=new QHBoxLayout;
    auto cen=new QWidget;cen->setLayout(hlayout);setCentralWidget(cen);
    hlayout->addWidget(b1);hlayout->addWidget(b2);hlayout->addWidget(b3);hlayout->addWidget(b4);

    connect(b1,&QPushButton::clicked,this,&MainWindow::Test101);
    connect(b2,&QPushButton::clicked,this,&Test102);
    connect(b3,&QPushButton::clicked,this,[](){ std::cout<<"this is test 103"<<std::endl; });
    connect(b4,&QPushButton::clicked,this,[this](){ CustomPopWindow(this); });

    //StaticPopWindow(this);
    //CustomPopWindow(this);
}

MainWindow::~MainWindow(){}