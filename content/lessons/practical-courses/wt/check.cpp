/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/wt/check.cpp
 *
 * PURPOSE:
 *   Handle a web button in C++.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <Wt/WApplication.h>
#include <Wt/WContainerWidget.h>
#include <Wt/WEnvironment.h>
#include <Wt/WPushButton.h>
#include <memory>

int main(int argc, char **argv) {
    return Wt::WRun(argc, argv, [](const Wt::WEnvironment& env) {
        auto app = std::make_unique<Wt::WApplication>(env);
        auto *b = app->root()->addNew<Wt::WPushButton>("Check");
        b->clicked().connect([b] { b->setText("Ready"); });
        return app;
    });
}
