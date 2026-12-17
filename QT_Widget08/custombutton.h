#include<QPushButton>
#include<iostream>
#include<QMouseEvent>

class CustomButton:public QPushButton
{
public:
    QPushButton* button_;

    CustomButton();
    virtual void mousePressEvent(QMouseEvent* e);
    virtual void mouseMoveEvent(QMouseEvent* e);
};
