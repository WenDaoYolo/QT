#include "customlineedit.h"

CustomLineEdit::CustomLineEdit()
{
    setPlaceholderText("回车后保存，ESC取消");
}

void CustomLineEdit::keyPressEvent(QKeyEvent* e)
{
    if(e->key()==Qt::Key_Return)
    {
        std::cout<<"save success!"<<std::endl;
        return;
    }
    else if(e->key()==Qt::Key_Escape)
    {
        std::cout<<"cannel success!"<<std::endl;
        return;
    }
    else
    {
        std::cout<<e->text().toStdString()<<std::endl;
        QLineEdit::keyPressEvent(e);
    }
}