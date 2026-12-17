#include "custombutton.h"

CustomButton::CustomButton()
{
    button_=new QPushButton("custom button");
    setText(button_->text());
    setMouseTracking(true);
}

void CustomButton::mousePressEvent(QMouseEvent* e)
{
    std::cout<<"mouse press is done"<<std::endl;
    QPushButton::mousePressEvent(e);//调用父类事件处理函数，保持原有行为状态
}

void CustomButton::mouseMoveEvent(QMouseEvent* e)
{
    std::cout<<"mouse is move"<<"("<<e->x()<<","<<e->y()<<")"<<std::endl;
    QPushButton::mouseMoveEvent(e);
}