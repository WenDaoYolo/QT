#pragma once
#include <QMainWindow>
#include <QCloseEvent>
#include <QMessageBox>
#include "customdialog.h"

class MainWindow : public QMainWindow
{
    Q_OBJECT
public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    void closeEvent(QCloseEvent* e);
private:
};