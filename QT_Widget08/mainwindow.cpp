#include "mainwindow.h"

MainWindow::MainWindow(QWidget *parent):QMainWindow(parent)
{
    setWindowTitle("QT_Learn08");
    setFixedSize(500,500);

    auto hlyout=new QHBoxLayout;
    auto cen=new QWidget;setCentralWidget(cen);cen->setLayout(hlyout);

    auto customButton=new CustomButton;
    hlyout->addWidget(customButton);

    auto customEdit=new CustomLineEdit;
    hlyout->addWidget(customEdit);
}

MainWindow::~MainWindow(){}