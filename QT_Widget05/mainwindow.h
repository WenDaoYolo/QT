#include <QMainWindow>
#include<QPushButton>
#include<iostream>
#include<QFont>

class MainWindow : public QMainWindow
{
    Q_OBJECT
public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;
private:
};