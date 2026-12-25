/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/qt/04/feedback.cpp
 *
 * PURPOSE:
 *   Update a Qt label from a click.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <QApplication>
#include <QCheckBox>
#include <QPushButton>
#include <QVBoxLayout>
#include <QWidget>
#include <QLabel>

int main(int argc, char **argv) {
    QApplication app(argc, argv);
    QWidget window;
    auto *layout = new QVBoxLayout(&window);
    auto *box = new QCheckBox("Enable", &window);
    auto *apply = new QPushButton("Apply", &window);
    auto *status = new QLabel("Waiting", &window);
    layout->addWidget(box);
    layout->addWidget(apply);
    layout->addWidget(status);
    QObject::connect(apply, &QPushButton::clicked,
                     status, [status] { status->setText("Applied"); });
    QObject::connect(box, &QCheckBox::toggled,
                     apply, &QWidget::setEnabled);
    apply->setEnabled(box->isChecked());
    window.show();
    return app.exec();
}
