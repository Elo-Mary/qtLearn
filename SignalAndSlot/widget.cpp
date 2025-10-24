#include "widget.h"
#include "ui_widget.h"
#include <QPushButton>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    QPushButton* button = new QPushButton(this);
    button->setText("close");
    button->move(200, 200);
    connect(button, &QPushButton::clicked, this, &Widget::close);

    QPushButton* btn = new QPushButton(this);
    btn->setText("Func1");
    btn->move(100, 100);
    connect(btn, &QPushButton::clicked, this, &Widget::handleClicked);

    connect(this, &Widget::mySignal, this, &Widget::handelMySignal);
//    this->mySignal();
//    emit mySignal(); //发送信号

    connect(ui->cTitle, &QPushButton::clicked, this, &Widget::handleChangeTitle1);
    connect(ui->cTitleText, &QPushButton::clicked, this, &Widget::changeTitleText);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::handleClicked()
{
    this->setWindowTitle("Func1 has run");
}

void Widget::handelMySignal(const QString& text)
{
    this->setWindowTitle(text);
}

void Widget::changeTitleText()
{
    if(this->isTitleText1 == true)
    {
        disconnect(ui->cTitle, &QPushButton::clicked, this, &Widget::handleChangeTitle1);
        connect(ui->cTitle, &QPushButton::clicked, this, &Widget::handleChangeTitle2);
        this->isTitleText1 = false;
    }
    else
    {
        disconnect(ui->cTitle, &QPushButton::clicked, this, &Widget::handleChangeTitle2);
        connect(ui->cTitle, &QPushButton::clicked, this, &Widget::handleChangeTitle1);
        this->isTitleText1 = true;
    }
}

void Widget::handleChangeTitle1()
{
    this->setWindowTitle("title_1");
}

void Widget::handleChangeTitle2()
{
    this->setWindowTitle("title_2");
}

// 在Qt中，除了connect连接信号槽之外，也可以通过"函数名字"的方式来自动连接
void Widget::on_pushButton_clicked()
{
    this->setWindowTitle("func2 has run");
}

void Widget::on_emitMySignal_clicked()
{
    emit mySignal("QString My Signal", ""); //发送信号
}

void Widget::on_Func3_clicked()
{
    emit mySignal("on_Func3_clicked", "");
}


