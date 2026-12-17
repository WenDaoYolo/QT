#include<QPushButton>
#include<iostream>
#include<QMouseEvent>

class CustomButton:public QPushButton
{
public:
    CustomButton();
    virtual void mousePressEvent(QMouseEvent* e);
    virtual void mouseMoveEvent(QMouseEvent* e);
};