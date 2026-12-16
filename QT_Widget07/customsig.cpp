#include "customsig.h"

CustomSig::CustomSig(QString strHint){
    button_=new QPushButton("触发自定义信号");
    button2_=new QPushButton("登录");

    connect(button_,&QPushButton::clicked,this,[this,strHint](){
        emit ValueChange(strHint);
    });

    connect(button2_,&QPushButton::clicked,this,[this](){
        emit Login();
    });
}