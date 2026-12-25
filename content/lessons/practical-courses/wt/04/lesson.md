<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/wt/04/lesson.md

PURPOSE:
  Explain the worked example in Return click feedback to a Wt page · Wt.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Wt 04 · Return click feedback to a Wt page

[Video script](script.md) · [feedback.cpp](feedback.cpp) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How do we show a result in the same browser page after a button click?**

Keep the checkbox and Apply button in the Wt application. Add one line of text below them. The session will change that line when the button receives a click.

## 1. Before you run it

![Create · Waiting. Listen · clicked(). Respond · Applied](trace.svg)

1. **Create.** Create a text widget in the application alongside the controls. Put it on its own line.
2. **Listen.** Attach a function to the button. Capture the pointer to the text widget created for this application.
3. **Respond.** The function changes the text. Wt sends the resulting page update to the browser.

**Do we need a separate page for the response?**

No. The existing page already has a place for the result. We can change that widget in this application session.

## 2. Try it on your computer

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

### Follow the example

1. Find `addNew<Wt::WText>` and the initial message.
2. Follow the pointer into the square brackets on the clicked connection.
3. Check the browser after each action separately. The enabled state changes first and the text changes second.

**Why do we keep a pointer after adding the text to the page?**

The container manages the widget. The pointer gives the click function access to the same label later.

![Wt example with the expected result](screen.svg)

### Expected result

```text
Enable checked
Apply enabled
Waiting
```

## 3. Does checking the box also run the button handler?

Pause with Enable selected. Then click Apply once and wait for the response. Stop the server with Ctrl+C after the exercise.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Enable checked
Apply enabled
Applied
```

The checked signal made the button available. Only the separate click handler changed the message. This demonstration performs no external operation.

### If your result differs

If the first screen appears but never updates, check that the local server is still running. Confirm that the function is connected to Apply and the captured widget is the displayed one.

## 4. Check your understanding

Where should we create the label so that it belongs to this application?

**Worked answer.** Inside the application factory. The label is added to the root of the application created for this session.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
