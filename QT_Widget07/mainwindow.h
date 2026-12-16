#include <QMainWindow>
#include "customsig.h"
#include <QBoxLayout>
#include <QDialog>
#include <iostream>

class MainWindow : public QMainWindow
{
public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;
};