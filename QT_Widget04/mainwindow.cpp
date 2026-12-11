#include "mainwindow.h"

MainWindow::MainWindow(QWidget* parent)
{
    //设置主窗口属性
    setWindowTitle("QT_Learn04");
    setFixedSize(500,500);

    //导航栏
    QStringList nav_title={"首页","文档","设置"};
    QListWidget* nav=new QListWidget;
    nav->addItems(nav_title);
    nav->setFixedHeight(100);

    //多页面容器
    QStackedWidget* pages=new QStackedWidget;
    QWidget* page_index=new QWidget; QWidget* page_document=new QWidget; QWidget* page_setting=new QWidget;
    pages->addWidget(page_index);pages->addWidget(page_document);pages->addWidget(page_setting);

    //设置垂直布局(上方导航栏，下方显示页面)
    QVBoxLayout* hlayout=new QVBoxLayout;
    hlayout->addWidget(nav);hlayout->addWidget(pages);

    //绑定信号槽，点击导航栏时返回对应的编号，然后切换编号对应的页面，信号槽带参连接机制(见后)
    connect(nav,&QListWidget::currentRowChanged,pages,&QStackedWidget::setCurrentIndex);

    //为各个页面添加并设置布局(这里简单演示)...
    auto index_layout=new QHBoxLayout; auto setting_layout=new QHBoxLayout; auto document_layout=new QHBoxLayout;
    index_layout->addWidget(new QLabel("这是首页")); document_layout->addWidget(new QLabel("这是文档")); setting_layout->addWidget(new QLabel("这是设置"));
    page_index->setLayout(index_layout); page_document->setLayout(document_layout); page_setting->setLayout(setting_layout);

    //设置容器中页面的框架样式
    pages->setFrameShape(QFrame::Box);
    pages->setFrameShadow(QFrame::Sunken);

    //主窗口布局
    QWidget* cen=new QWidget;
    cen->setLayout(hlayout);
    setCentralWidget(cen);
}

MainWindow::~MainWindow()
{

}