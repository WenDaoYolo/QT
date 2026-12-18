#include "customdialog.h"

CustomDialog::CustomDialog()
{
    setWindowTitle("Pop Window");
    setFixedSize(400,200);
}

void CustomDialog::closeEvent(QCloseEvent* e)
{
    std::cout<<"dialog will be shutdown"<<std::endl;
    e->accept();
    std::cout<<"shutdown success"<<std::endl;
}