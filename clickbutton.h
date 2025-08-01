#ifndef CLICKBUTTON_H
#define CLICKBUTTON_H

#include <QWidget>
#include <QPushButton>
/*
该类形成界面的整体控件UI风格
*/
class ClickButton : public QPushButton
{
    Q_OBJECT
public:
    explicit ClickButton(QWidget *parent = nullptr);

signals:

};

#endif // CLICKBUTTON_H
