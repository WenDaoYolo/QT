#include<QKeyEvent>
#include<QLineEdit>
#include<iostream>

class CustomLineEdit:public QLineEdit
{
public:
    CustomLineEdit();
    virtual void keyPressEvent(QKeyEvent* e);
};