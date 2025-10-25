#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include "button.h"
#include <QLineEdit>

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

public slots:
    void digitClicked();
    void pointClicked();
    void backspaceClicked();
    void clear();
    void clearAll();

    void muliplicativeOperatorClicked();
    void additiveOperatorClicked();
    void unaryOperatorClicked();
    void equalClicked();
    void changeClicked();

private:
    Button* createButton(const QString &text, void (Widget::*member)());

    bool calculate(double rightOperand, const QString& pendingOperator);

    void abortOperator();

private:
    double sumSofar = 0;
    double factorSofar = 0;

    QString pendingAdditiveOperator;
    QString pendingMultipcativeOperator;

    bool waitingForOperand = true;

    QLineEdit* display;
    Button* digitButtons[10];

};
#endif // WIDGET_H
