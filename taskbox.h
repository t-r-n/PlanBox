#ifndef TASKBOX_H
#define TASKBOX_H

#include <QWidget>
/*
该类实现任务项的核心UI逻辑
 难点 点击加号任务项从单行扩展成列表
*/
class TaskBox : public QWidget
{
    Q_OBJECT
public:
    explicit TaskBox(QWidget *parent = nullptr);

signals:

};

#endif // TASKBOX_H
