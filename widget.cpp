#include "widget.h"
#include "ui_widget.h"
#include <QDebug>

widget::widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::widget)
{
    ui->setupUi(this);

   // connect(ui->loanNumEditText, SIGNAL(textChanged()), this, SLOT(number_changed()));

    connect(ui->loanNumEditText, &QTextEdit::textChanged, this, &widget::number_changed);




}

widget::~widget() {
    delete ui;
}

void widget::number_changed() const {
    bool ok;
    int num = ui->loanNumEditText->toPlainText().toInt(&ok);

    QString name;
    if (ok) {
        switch (num) {
            case PersonalLoan: name = "Personal Loan"; break;
            case CarLoan:      name = "Car Loan"; break;
            case Mortgage:     name = "Mortgage"; break;
            case BusinessLoan: name = "Business Loan"; break;
            default:           name = "Unknown Loan Type"; break;
        }
    } else {
        name.clear();
    }

    ui->loanNameTextEdit->setText(name);

}
