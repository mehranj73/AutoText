#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui { class widget; }
QT_END_NAMESPACE

class widget : public QWidget {
    Q_OBJECT

public:
    explicit widget(QWidget *parent = nullptr);
    ~widget() override;


    enum LoanType {
        PersonalLoan = 1,
        CarLoan,
        Mortgage,
        BusinessLoan
    };
    Q_ENUM(LoanType)


private slots:
    void number_changed() const;

private:
    Ui::widget *ui;
};

#endif // WIDGET_H
