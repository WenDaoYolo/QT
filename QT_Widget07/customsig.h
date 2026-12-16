#include <QObject>
#include <QPushButton>

class CustomSig:public QObject
{
    Q_OBJECT;
signals:
    void ValueChange(QString hint);
    void Login();
public:
    QPushButton* button_,*button2_;
    CustomSig(QString strHint);
};