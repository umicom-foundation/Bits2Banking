<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/qt/02/script.md

PURPOSE:
  Record the example for Use the Boolean carried by a Qt signal · Qt.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Qt 02 · Use the Boolean carried by a Qt signal

**Continue this course** · [Next script · Connect a Qt checkbox to a button](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [toggle.cpp](toggle.cpp) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `toggle.cpp` on the same Linux Qt 6 desktop. In Bash run `g++ -std=c++17 -fPIC toggle.cpp -o toggle $(pkg-config --cflags --libs Qt6Widgets)`. Start `./toggle` after a successful build. Click once.

```cpp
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
```

## 0:00–0:28 · Enable the state

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** Can the signal tell the handler which caption to display?

**Sammy.** In the first Qt exercise we connected a click to a lambda. We’ll make the button checkable and let the toggled signal deliver the new state to the function.

## 0:28–1:13 · Receive the signal

![Enable the state · setCheckable(true). Receive the signal · bool on. Write the caption · On or Off](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** An ordinary push button does not retain a checked state by default. Enable it before asking the button to remember a selection.

**Sammy.** Follow the Boolean from the toggled signal into the lambda. The first press switches the value from false to true.

**Sammy.** The conditional expression chooses a string using that Boolean. Updating the text leaves the checked state alone.

**Adam.** Why use toggled when we already know about clicked?

**Sammy.** We want to follow changes in selection. The selection can also change when the program calls setChecked. Connecting to toggled covers that change as well.

## 1:13–1:53 · Write the caption

![Qt example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Trace the connection from the signal to the Boolean argument.*

**Adam.** Where did the handler get that true value?

**Sammy.** Qt passed it along with the signal. By the time we enter the lambda, the button already knows its new checked state.

```text
On
```

**Adam.** What value arrives on the next press?

**Sammy.** Click On without closing the application.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Off
```

**Sammy.** The second press clears the selection. Qt passes false into the lambda and the text follows that value.

**Adam.** What if we add `button.setChecked(true)` after connecting and before showing?

**Sammy.** The state changes while the connection is active. The first visible caption should be On.

**If the demonstration differs** · If pressing the button does nothing, check that you enabled setCheckable before showing it.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
