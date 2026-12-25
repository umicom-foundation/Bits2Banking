<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/wt/03/script.md

PURPOSE:
  Record the example for Control a Wt button from a browser checkbox · Wt.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Wt 03 · Control a Wt button from a browser checkbox

**Continue this course** · [Next script · Return click feedback to a Wt page](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [enable.cpp](enable.cpp) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

In a fresh Linux folder with Wt 4 save `enable.cpp`. Run `g++ -std=c++17 enable.cpp -o enable -lwthttp -lwt`, then `mkdir public`. After success start `./enable --docroot public --http-address 127.0.0.1 --http-port 9090`. Open `http://127.0.0.1:9090/`. The drawing labels the button state.

```cpp
#include <Wt/WApplication.h>
#include <Wt/WContainerWidget.h>
#include <Wt/WCheckBox.h>
#include <Wt/WEnvironment.h>
#include <Wt/WPushButton.h>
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
        return app;
    });
}
```

## 0:00–0:28 · Create

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** How do we keep a browser button in step with a choice in the same Wt session?

**Sammy.** The checkbox from our last example changed its own label. Give it a neighbour this time. When the browser reports a change, the session updates its own Apply button.

## 0:28–1:13 · Disable

![Create · one session. Disable · setDisabled(true). Listen · checked and unChecked](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Create both widgets inside the application factory so each application instance has its own controls.

**Sammy.** The box begins clear. Disable Apply before the first page reaches the browser.

**Sammy.** Connect both signals. One enables the button and the other restores the disabled state.

**Sara.** Why do we send false when the user turns Enable on?

**Sammy.** Read the function name aloud. It asks whether the button should be disabled. When the user enables it, the answer is false.

## 1:13–2:02 · Listen

![Wt example with the expected result](screen.svg)

*Underline the two Boolean arguments and show the updated browser view after each click.*

**Sara.** What does the capture in square brackets keep?

**Sammy.** It copies the pointer to this session's Apply widget so the callback can reach it later.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Enable unchecked
Apply disabled
```

**Sara.** What if we undo the choice?

**Sammy.** Tick Enable. Wait for the updated button shown below. Then clear the box and compare with the first view. Stop the server with Ctrl+C when finished.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Enable checked
Apply enabled
```

**Sammy.** The second signal reverses the first change. Both handlers refer to the same button within this application. Apply has no business action in this exercise.

**Sara.** Should a real application rely on the disabled button to enforce a rule?

**Sammy.** No. The server must also check whether the action is allowed when it receives the request.

**If the demonstration differs** · If the browser no longer responds, check that the local server is still running and the browser is on the port you selected.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
