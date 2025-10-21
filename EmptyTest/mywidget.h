#ifndef MYWIDGET_H
#define MYWIDGET_H
//header guard，保证头文件只包含一次

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui { class MyWidget; }
QT_END_NAMESPACE

class MyWidget : public QWidget//创建项目时选择的父类
{
    Q_OBJECT
    //Q_OBJECT是Qt内置的宏，涉及"信号和槽"

public:
    MyWidget(QWidget *parent = nullptr);
    //传参涉及"对象树"，创建的Qt的对象，可以把这个对象挂到对象树上
    //往树上挂的时候就需要指定"父节点"
    ~MyWidget();

private:
    Ui::MyWidget *ui;
    //和form file密切相关
};
#endif // MYWIDGET_H
