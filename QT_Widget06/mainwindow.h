#include <QMainWindow>
#include <QPushButton>
#include <QMessageBox>
#include <QBoxLayout>
#include <iostream>
#include <QLabel>

class MainWindow : public QMainWindow
{
public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    void Test101();
private:
};