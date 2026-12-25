<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/wt/04/script.md

PURPOSE:
  Record the example for Return click feedback to a Wt page · Wt.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Wt 04 · Return click feedback to a Wt page

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [feedback.cpp](feedback.cpp) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

In a fresh Linux folder with Wt 4 save `feedback.cpp`. Enter `g++ -std=c++17 feedback.cpp -o feedback -lwthttp -lwt`. After success enter `mkdir public`, then `./feedback --docroot public --http-address 127.0.0.1 --http-port 9090`. Visit `http://127.0.0.1:9090/` and tick Enable.

```cpp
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
```

**Demonstration notes**

1. Find `addNew<Wt::WText>` and the initial message.
2. Follow the pointer into the square brackets on the clicked connection.
3. Check the browser after each action separately. The enabled state changes first and the text changes second.

## 0:00–0:28 · Create

*Show @image1 with the result covered. Adam reads the question and Sammy marks the starting values.*

**Adam.** How do we show a result in the same browser page after a button click?

**Sammy.** Keep the checkbox and Apply button in the Wt application. Add one line of text below them. The session will change that line when the button receives a click.

## 0:28–1:13 · Listen

![Create · Waiting. Listen · clicked(). Respond · Applied](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Create a text widget in the application alongside the controls. Put it on its own line.

**Sammy.** Attach a function to the button. Capture the pointer to the text widget created for this application.

**Sammy.** The function changes the text. Wt sends the resulting page update to the browser.

**Adam.** Do we need a separate page for the response?

**Sammy.** No. The existing page already has a place for the result. We can change that widget in this application session.

## 1:13–2:02 · Respond

![Wt example with the expected result](screen.svg)

*Keep the server running in a second window while showing the two browser states.*

**Adam.** Why do we keep a pointer after adding the text to the page?

**Sammy.** The container manages the widget. The pointer gives the click function access to the same label later.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Enable checked
Apply enabled
Waiting
```

**Adam.** Does checking the box also run the button handler?

**Sammy.** Pause with Enable selected. Then click Apply once and wait for the response. Stop the server with Ctrl+C after the exercise.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Enable checked
Apply enabled
Applied
```

**Sammy.** The checked signal made the button available. Only the separate click handler changed the message. This demonstration performs no external operation.

**Adam.** Where should we create the label so that it belongs to this application?

**Sammy.** Inside the application factory. The label is added to the root of the application created for this session.

**If the demonstration differs** · If the first screen appears but never updates, check that the local server is still running. Confirm that the function is connected to Apply and the captured widget is the displayed one.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
