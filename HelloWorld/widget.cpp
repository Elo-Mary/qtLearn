#include "widget.h"
#include "ui_widget.h"
#include <QLabel>
#include <QFont>
#include <QPushButton>
#include <QDebug>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    //Qt更推荐在堆上开辟空间
    QLabel* label = new QLabel(this);//标签
    label->setText("Hello,World");

    QLabel* lab = new QLabel(this);
    lab->setText("你好，Qt");
    setFixedSize(1000,900);
    QFont font("华文行楷",64);
    lab->move(0,300);
    lab->setStyleSheet("color:blue");

    // 此处是否有内存泄露？
    // 上述代码在Qt中不会内存泄漏！label对象在合适的时候被析构释放
    // 因为这个对象被挂在对象树上（一个N叉树）
    // 使用对象树，把这些内容组织起来，最主要的目的就是为了能够在合适的时机把对象统一进行释放
    // 例如窗口关闭或窗口销毁时进行销毁
    // 如果某个对象提前销毁，就会导致对应的控件在界面上不存在

    // 通过 new 的方式创建对象，也就是为了把这个对象的生命周期交给Qt的对象树统一管理
    // 如果在栈上，可能会导致对象提前释放，因为构造函数结束后就销毁了


    QPushButton* bt1 = new QPushButton("按钮1", this);
    bt1->move(200,300);
    qDebug() << "按钮1的坐标为：" << bt1->x() <<","<<bt1->y();

}

Widget::~Widget()
{
    delete ui;
}

