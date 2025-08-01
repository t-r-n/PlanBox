#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include "clickbutton.h"
#include <QVBoxLayout>


/*
根据UI设计对界面进行拆分
    主界面Widget
    子界面taskBox任务项

*/





QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

private:
    Ui::Widget *ui;
    ClickButton * AddButton;
};
#endif // WIDGET_H
