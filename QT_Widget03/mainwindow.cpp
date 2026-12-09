#include "mainwindow.h"

MainWindow::MainWindow(QWidget* parent)
{
    setWindowTitle("QT学习3");
    setFixedSize(650,300);

    QTableWidget* tab=new QTableWidget(3,6);
    QHBoxLayout* lyt=new QHBoxLayout;
    QWidget* ctr=new QWidget;

    QTableWidgetItem* item1Name=new QTableWidgetItem;
    QTableWidgetItem* item1Sex=new QTableWidgetItem;
    QStringList header={"姓名","性别","年龄","电话","地址","备注"};//标签文本数小于实际列数时自动填充列序号
    tab->setHorizontalHeaderLabels(header);

    item1Name->setText("张三");
    item1Name->setTextAlignment(Qt::AlignCenter);
    tab->setItem(0,0,item1Name);

    item1Sex->setText("19");
    item1Sex->setTextAlignment(Qt::AlignCenter);
    tab->setItem(0,1,item1Sex);

    lyt->addWidget(tab);
    setCentralWidget(ctr);
    ctr->setLayout(lyt);
}

MainWindow::~MainWindow()
{

}