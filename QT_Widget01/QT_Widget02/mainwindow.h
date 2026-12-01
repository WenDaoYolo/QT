#include <QMainWindow>
#include<QLabel>
#include<QLayout>
#include<iostream>
#include<QPushButton>
#include<QListWidget>

class MainWindow : public QMainWindow
{
    public:
        MainWindow();
        ~MainWindow();
    private:
        void BuildLayout1();
        void BuildLayout2();
};