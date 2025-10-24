#include "mylabel.h"
#include <iostream>
#include <QDebug>

MyLabel::MyLabel(QWidget* parent) : QLabel(parent)
{

}

MyLabel::~MyLabel()
{
//    std::cout << "~MyLabel 析构" << std::endl;
    // .cpp文件默认是utf-8编码，而Qt Creator不是，使用std::cout会出现乱码
    // 修改文件编码不合适，控制台也没有提供修改选项
    // 因此最简单的方式是使用Qt提供的qDebug()
    // qDebug是一个类，但是不会单独使用，因此qDebug()被封装成了宏进行调用
    qDebug() << "~MyLabel 析构";

    // 使用qDebug还有一个好处：
    // 打印的调试信息，是可以通过编译开关进行统一关闭的
    // 程序发布后可以避免用户看到日志
}
