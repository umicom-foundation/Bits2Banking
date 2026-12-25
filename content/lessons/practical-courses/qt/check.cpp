/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/qt/check.cpp
 *
 * PURPOSE:
 *   Connect a Qt signal to a lambda.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <QApplication>
#include <QPushButton>

int main(int argc, char **argv) {
    QApplication app(argc, argv);
    QPushButton button("Check");
    QObject::connect(&button, &QPushButton::clicked,
                     &button, [&button]() {
        button.setText("Ready");
    });
    button.show();
    return app.exec();
}
