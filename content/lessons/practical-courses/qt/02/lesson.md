<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/qt/02/lesson.md

PURPOSE:
  Guide the learner through Use the Boolean carried by a Qt signal · Qt.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Qt 02 · Use the Boolean carried by a Qt signal

**Continue this course** · [Next lesson · Connect a Qt checkbox to a button](../03/lesson.md)

[Video script](script.md) · [toggle.cpp](toggle.cpp) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Can the signal tell the handler which caption to display?**

In the first Qt exercise we connected a click to a lambda. We’ll make the button checkable and let the toggled signal deliver the new state to the function.

## 1. Before you run it

![Enable the state · setCheckable(true). Receive the signal · bool on. Write the caption · On or Off](trace.svg)

1. **Enable the state.** An ordinary push button does not retain a checked state by default. Enable it before asking the button to remember a selection.
2. **Receive the signal.** Follow the Boolean from the toggled signal into the lambda. The first press switches the value from false to true.
3. **Write the caption.** The conditional expression chooses a string using that Boolean. Updating the text leaves the checked state alone.

**Why use toggled when we already know about clicked?**

We want to follow changes in selection. The selection can also change when the program calls setChecked. Connecting to toggled covers that change as well.

## 2. Try it on your computer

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

![Qt example with the expected result](screen.svg)

**Where did the handler get that true value?**

Qt passed it along with the signal. By the time we enter the lambda, the button already knows its new checked state.

### Expected result

```text
On
```

## 3. What value arrives on the next press?

Click On without closing the application.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Off
```

The second press clears the selection. Qt passes false into the lambda and the text follows that value.

### If your result differs

If pressing the button does nothing, check that you enabled setCheckable before showing it.

## 4. Check your understanding

What if we add `button.setChecked(true)` after connecting and before showing?

**Worked answer.** The state changes while the connection is active. The first visible caption should be On.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
