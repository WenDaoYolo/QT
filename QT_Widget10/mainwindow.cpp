#include "mainwindow.h"

MainWindow::MainWindow(QWidget *parent):QMainWindow(parent)
{
    setWindowTitle("QT_Learn10");
    setFixedSize(1200,400);

    auto cen=new QWidget;setCentralWidget(cen);
    auto hlyout=new QHBoxLayout;auto hlyout2=new QHBoxLayout;
    auto vlyout=new QVBoxLayout;vlyout->addLayout(hlyout);vlyout->addLayout(hlyout2);
    cen->setLayout(vlyout);

    //一维字符串列表：一份数据通过多个视图显示
    QStringList data={"banana","apple","strawbery"};
    auto mod1=new QStringListModel(data,this);
    auto view1=new QListView;
    auto view2=new QListView;
    view1->setModel(mod1);view2->setModel(mod1);
    hlyout->addWidget(view1);hlyout->addWidget(view2);
    //获取当前点击项...

    //通用表格
    auto mod2=new QStandardItemModel(0,3);mod2->setHorizontalHeaderLabels({" 姓名","年龄","性别"});
    auto view3=new QTableView;
    QList<QStandardItem*> row1;row1<<new QStandardItem("张三")<<new QStandardItem("22")<<new QStandardItem("男");
    QList<QStandardItem*> row2;row2<<new QStandardItem("李四")<<new QStandardItem("19")<<new QStandardItem("女");
    mod2->appendRow(row1);mod2->appendRow(row2);
    view3->setModel(mod2);hlyout2->addWidget(view3);

    //文件树
    auto mod3=new QFileSystemModel;
    auto view4=new QTreeView;
    QString customPath="D:/my_file/GitRepos/QT/QT_Widget10";// 用"/"或"\\"

    mod3->setRootPath(customPath);//异步加载指定的目录(后台线程加载)
    view4->setModel(mod3);

    //一般影响不大，可能会出现显示不稳定的情况：异步未加载完目录，然后设置当前显示目录时则无效(即默认从盘符显示)，加载完成后又跳转至指定的位置
    //解决方法：连接信号槽，等目录加载完成后再设置显示目录(信号directoryLoaded，并返回加载的文件路径)
    connect(mod3,&QFileSystemModel::directoryLoaded,this,[view4,mod3,customPath](const QString& path){
        if(path==customPath) view4->setRootIndex(mod3->index(customPath));
    });

    //常用场景和注意点
    //指定显示起点的索引，默认为无效索引，若不设置则固定从根目录或盘符开始显示
    //工程目录树或沙盒环境限制->则必须重设根目录的位置，常用于新建工程后加载并工程树目录

    //文件路径
    //QDir::homePath(家目录， windows为C:User/用户名，Linux下为/home)
    //QDir::rootPath(根目录，windows为当前工作目录所在盘符，Linux则为/)
    //QDir::currentPath(工作目录，即程序启动时所在的目录)
    //自定义路径：QString customPath="xxxx";setRootPath...setRootIndex...

    hlyout2->addWidget(view4);
}

MainWindow::~MainWindow(){}