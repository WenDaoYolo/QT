#include "mainwindow.h"

void MainWindow::BuildLayout1()
{
    auto l1=new QLabel("控制面板",this);
    auto l2=new QLabel("实时监控",this);
    auto l3=new QLabel("设备采集",this);
    auto l4=new QLabel("配置清单",this);
    auto l5=new QLabel("运行日志",this);
    l1->move(20,20);
    l2->move(20,50);
    l3->move(20,80);
    l4->move(20,110);
    l5->setGeometry(20,140,50,20);

    //Qss style...
    auto button1=new QPushButton("Clicked me",this);
    QString style1("QPushButton{background-color:pink;color:red};");
    button1->setStyleSheet(style1);
}

void MainWindow::BuildLayout2()
{
    auto project_tree=new QListWidget(this);
    project_tree->addItem("software");
    project_tree->addItem("development");

    //
    QListWidgetItem* qi1=new QListWidgetItem;
    qi1->setText("test101");
    qi1->setData(Qt::UserRole,1001);
    qi1->setData(Qt::UserRole+1,"zhangsan");

    int id=qi1->data(Qt::UserRole).toInt();
    QString str=qi1->data(Qt::UserRole+1).toString();
    std::cout<<id<<" "<<str.toStdString()<<std::endl;

    project_tree->addItem(qi1);
    project_tree->insertItem(0,"hello world");
    std::cout<<"find items:"<<project_tree->count()<<std::endl;

    project_tree->setSelectionMode(QAbstractItemView::MultiSelection);
    //project_tree->setViewMode(QListView::IconMode);
    project_tree->move(380,0);
    project_tree->setFixedSize(120,500);
    project_tree->sortItems(Qt::AscendingOrder);
    auto ptr=project_tree->findItems("hell",Qt::MatchStartsWith);
    std::cout<<"find result the begin of \"hell\":"<<ptr[0]->text().toStdString()<<std::endl;
}

MainWindow::MainWindow()
{
    this->setFixedSize(500,500);
    this->setWindowTitle("检测装置软件");

    BuildLayout1();
    BuildLayout2();
    std::cout<<"load success"<<std::endl;
}

MainWindow::~MainWindow()
{
    std::cout<<"closed success"<<std::endl;
}