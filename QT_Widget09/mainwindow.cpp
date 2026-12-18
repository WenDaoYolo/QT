#include "mainwindow.h"

MainWindow::MainWindow(QWidget *parent):QMainWindow(parent)
{
    setWindowTitle("QT_Learn09");
    setFixedSize(500,500);
    //...
}

void MainWindow::closeEvent(QCloseEvent* e)
{
    auto p=new CustomDialog;
    p->setModal(true);
    p->exec();

    auto ret=QMessageBox::information(this,"关闭","尚未保存，是否退出",QMessageBox::Yes|QMessageBox::No);
    ret==QMessageBox::Yes?e->accept():e->ignore();
}

MainWindow::~MainWindow(){}