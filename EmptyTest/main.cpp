#include "mywidget.h"

#include <QApplication>

int main(int argc, char *argv[])//main的形参就是命令行参数
{
    QApplication a(argc, argv);//编写Qt图形化界面一定要有QApplication对象
    MyWidget w;//创建一个控件对象
    w.show();//显示控件对象：.show，隐藏控件对象：.hide
    //这两个方法都是从父类QWidget中继承下来的
    return a.exec();//exec表示让程序执行
}
