/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/qt/02/toggle.cpp
 *
 * PURPOSE:
 *   Use the Boolean carried by a Qt signal.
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
    QPushButton button("Off");
    button.setCheckable(true);
    QObject::connect(&button, &QPushButton::toggled,
                     &button, [&button](bool on) {
        button.setText(on ? "On" : "Off");
    });
    button.show();
    return app.exec();
}
