#include "mainwindow.h"

void LoginPage(QWidget* parent)
{
    QDialog page(parent);
    page.setWindowTitle("登录页面");
    page.setFixedSize(400,400);
    page.setModal(true);
    page.exec();
}

MainWindow::MainWindow(QWidget *parent)
{
    setWindowTitle("QT_Learn07");
    setFixedSize(400,400);

    //点击按钮后发射信号，并携带定义的字符串参数
    auto cus=new CustomSig("custom signal is trigger!");
    auto hlayout=new QHBoxLayout;
    auto cen=new QWidget;

    hlayout->addWidget(cus->button_);hlayout->addWidget(cus->button2_);
    cen->setLayout(hlayout);
    setCentralWidget(cen);

    //连接信号槽，定义lambda作为槽，参数列表中接收信号携带的参数
    connect(cus,&CustomSig::ValueChange,this,[](QString strHint){ std::cout<<strHint.toStdString()<<std::endl; });
    connect(cus,&CustomSig::Login,this,[this](){LoginPage(this);});
}

MainWindow::~MainWindow(){}