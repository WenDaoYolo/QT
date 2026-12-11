#pragma once
#include <QMainWindow>
#include <QTableWidget>
#include <QHBoxLayout>
#include<QComboBox>
#include<iostream>

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private:
};