#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

    void handleClicked();

signals:
    void mySignal(const QString& text, const QString& text2);

public:
    void handelMySignal(const QString& text);

public:
    void changeTitleText();
public slots:
    void handleChangeTitle1();
    void handleChangeTitle2();

private slots:
    void on_pushButton_clicked();

    void on_emitMySignal_clicked();

    void on_Func3_clicked();

private:
    Ui::Widget *ui;

private:
    bool isTitleText1 = true;
};
#endif // WIDGET_H
