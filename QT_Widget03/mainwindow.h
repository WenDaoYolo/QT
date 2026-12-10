#pragma once
#include <QMainWindow>
#include <QTableWidget>
#include <QHBoxLayout>

#include<QComboBox>
#include<iostream>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT
public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private:

};
