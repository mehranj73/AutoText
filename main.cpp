#include <QApplication>
#include <QPushButton>
#include "widget.h"

int main(int argc, char *argv[]) {
    QApplication a(argc, argv);
    widget window = widget();
    window.show();

    return QApplication::exec();
}