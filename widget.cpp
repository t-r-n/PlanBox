#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    AddButton = new ClickButton(parent);
    AddButton->setText("test");



    QVBoxLayout *mainLayout = new QVBoxLayout(this);
    mainLayout->setSpacing(5);  // 行间距
    mainLayout->addWidget(AddButton);

    ui->setupUi(this);
}

Widget::~Widget()
{
    delete ui;
}

