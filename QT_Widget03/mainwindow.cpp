#include "mainwindow.h"

MainWindow::MainWindow(QWidget* parent)
{
    //设置窗口属性
    setWindowTitle("QT学习3");
    setFixedSize(650,300);

    //创建表格和布局
    QTableWidget* tab=new QTableWidget(3,6);
    QHBoxLayout* lyt=new QHBoxLayout;
    QWidget* ctr=new QWidget;

    //调整每一行固定高度、调整某一行固定高度、根据内容自适应高度(一次性)、根据内容自适应高度(持续性)
    tab->verticalHeader()->setDefaultSectionSize(20);
    tab->setRowHeight(0,40);
    tab->resizeRowsToContents();
    tab->verticalHeader()->setSectionResizeMode(QHeaderView::ResizeToContents);

    //添加普通文本
    QTableWidgetItem* item1Name=new QTableWidgetItem;
    QTableWidgetItem* item1Sex=new QTableWidgetItem;

    //设置表格标题行：标签文本数小于实际列数时自动填充列序号
    QStringList header={"姓名","性别","年龄","电话","地址","备注"};
    tab->setHorizontalHeaderLabels(header);

    item1Name->setText("张三");
    item1Name->setTextAlignment(Qt::AlignCenter);
    tab->setItem(0,0,item1Name);

    item1Sex->setText("19");
    item1Sex->setTextAlignment(Qt::AlignCenter);
    tab->setItem(0,1,item1Sex);

    //获取普通文本，会返回一个QTableWidgetItem
    std::cout<<tab->item(0,1)->text().toStdString()<<std::endl;

    //添加控件
    auto combox=new QComboBox;
    combox->addItem("18岁");
    combox->addItem("刚满18岁");
    tab->setCellWidget(0,2,combox);

    //获取控件及其内容
    auto com=qobject_cast<QComboBox*>(tab->cellWidget(0,2));
    if(com) std::cout<<com->currentText().toStdString()<<std::endl;

    //添加布局
    lyt->addWidget(tab);
    setCentralWidget(ctr);
    ctr->setLayout(lyt);

    //同一个单元格内既有普通文本又有控件时，控件的优先级更高( 会遮盖普通文本 )
    //返回QWidget*控件，需要转换为对应的派生类指针再使用( 和c的malloc同理 )
    //注意：单元格中可能没有控件，此时会返回空指针，所以在使用前需要进行判空
}

MainWindow::~MainWindow()
{

}