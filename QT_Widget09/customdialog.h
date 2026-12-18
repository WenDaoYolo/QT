#pragma once
#include<QCloseEvent>
#include<iostream>
#include<QDialog>

class CustomDialog:public QDialog
{
public:
    CustomDialog();
    void closeEvent(QCloseEvent* e);
};