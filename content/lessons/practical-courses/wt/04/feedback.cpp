/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/wt/04/feedback.cpp
 *
 * PURPOSE:
 *   Return click feedback to a Wt page.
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
#include <Wt/WCheckBox.h>
#include <Wt/WEnvironment.h>
#include <Wt/WPushButton.h>
#include <Wt/WText.h>
#include <memory>

int main(int argc, char **argv) {
    return Wt::WRun(argc, argv, [](const Wt::WEnvironment& env) {
        auto app = std::make_unique<Wt::WApplication>(env);
        auto *box = app->root()->addNew<Wt::WCheckBox>("Enable");
        auto *apply = app->root()->addNew<Wt::WPushButton>("Apply");
        apply->setInline(false);
        apply->setDisabled(true);
        box->checked().connect([apply] { apply->setDisabled(false); });
        box->unChecked().connect([apply] { apply->setDisabled(true); });
        auto *status = app->root()->addNew<Wt::WText>("Waiting");
        status->setInline(false);
        apply->clicked().connect([status] {
            status->setText("Applied");
        });
        return app;
    });
}
