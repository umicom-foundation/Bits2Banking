<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/wt/02/script.md

PURPOSE:
  Record the example for Keep checkbox state in a Wt session · Wt.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Wt 02 · Keep checkbox state in a Wt session

**Continue this course** · [Next script · Control a Wt button from a browser checkbox](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [box.cpp](box.cpp) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

In a fresh Linux folder with Wt 4 and its HTTP connector save `box.cpp`. Run `g++ -std=c++17 box.cpp -o box -lwthttp -lwt`. After success create an empty directory with `mkdir public`. Start `./box --docroot public --http-address 127.0.0.1 --http-port 9090`. Open `http://127.0.0.1:9090/` and select the checkbox.

```cpp
#include <Wt/WApplication.h>
#include <Wt/WContainerWidget.h>
#include <Wt/WCheckBox.h>
#include <Wt/WEnvironment.h>
#include <memory>

int main(int argc, char **argv) {
    return Wt::WRun(argc, argv, [](const Wt::WEnvironment& env) {
        auto app = std::make_unique<Wt::WApplication>(env);
        auto *box = app->root()->addNew<Wt::WCheckBox>("Off");
        box->checked().connect([box] { box->setText("On"); });
        box->unChecked().connect([box] { box->setText("Off"); });
        return app;
    });
}
```

## 0:00–0:28 · Start a session

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** How can I tell whether the web checkbox has just been selected or cleared?

**Sammy.** The earlier Wt application created a push button. Replace it in a separate example with a checkbox. Wt provides one signal for selecting it and another for clearing it.

## 0:28–1:13 · Select the box

![Start a session · Off. Select the box · checked. Clear the box · unChecked](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Open the local page. The application creates an unchecked box and gives it the caption Off.

**Sammy.** The first handler changes the caption to On. It refers to the checkbox owned by this session’s application.

**Sammy.** The second handler restores Off. Look carefully at the capital C. Both handlers refer to the same widget.

**Islam.** Does changing the caption also change the selection?

**Sammy.** The checkbox already changed state during the click. Each handler only updates the label that describes it. A new session creates a fresh widget.

## 1:13–1:53 · Clear the box

![Wt example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Point to the two signal names and then the single checkbox.*

**Islam.** Do we need another widget to show that it was cleared?

**Sammy.** Use the same checkbox. One handler changes its caption on selection and the other changes it back when you clear it.

```text
On
```

**Islam.** Can I restore the initial caption in the same session?

**Sammy.** Clear the checkbox. Leave the server running while you compare the two states.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Off
```

**Sammy.** The second handler runs when the box is cleared. Stop the server with Ctrl+C when you finish the exercise.

**Islam.** How many checkbox objects did this session need?

**Sammy.** One. The two signals describe different changes to the same selection.

**If the demonstration differs** · If the application fails to compile, compare the spelling of `checked()` and `unChecked()` with the two calls above.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
