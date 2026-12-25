<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/qt/03/script.md

PURPOSE:
  Record the example for Connect a Qt checkbox to a button · Qt.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Qt 03 · Connect a Qt checkbox to a button

**Continue this course** · [Next script · Update a Qt label from a click](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [enable.cpp](enable.cpp) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

In the Linux Qt 6 setup save `enable.cpp`. In Bash run `g++ -std=c++17 -fPIC enable.cpp -o enable $(pkg-config --cflags --libs Qt6Widgets)`. After a successful build run `./enable`. The drawing adds a caption beneath the two controls.

```cpp
#include <QApplication>
#include <QCheckBox>
#include <QPushButton>
#include <QVBoxLayout>
#include <QWidget>

int main(int argc, char **argv) {
    QApplication app(argc, argv);
    QWidget window;
    auto *layout = new QVBoxLayout(&window);
    auto *box = new QCheckBox("Enable", &window);
    auto *apply = new QPushButton("Apply", &window);
    layout->addWidget(box);
    layout->addWidget(apply);
    QObject::connect(box, &QCheckBox::toggled,
                     apply, &QWidget::setEnabled);
    apply->setEnabled(box->isChecked());
    window.show();
    return app.exec();
}
```

## 0:00–0:28 · Create

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** Can a Qt signal change another widget directly, without a custom function?

**Sammy.** The checkbox already sends a Boolean value whenever its checked state changes. The button already has a function that accepts a Boolean to enable or disable it. We can connect the two.

## 0:28–1:13 · Connect

![Create · QCheckBox. Connect · toggled(bool). Initialise · isChecked()](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Place a checkbox above a push button in a vertical layout. Both belong to one window.

**Sammy.** Connect the checkbox signal to the button's setEnabled function. Their argument types agree.

**Sammy.** Read the initial choice once. A connection handles future changes without replaying earlier ones.

**Islam.** Where has the function from the previous example gone?

**Sammy.** The button already knows how to accept this value. A custom function is useful when we need to transform the value before handing it on.

## 1:13–2:02 · Initialise

![Qt example with the expected result](screen.svg)

*Follow the connection line in the source from the sender to the receiver.*

**Islam.** Who owns these controls after we create them?

**Sammy.** We give the window as their parent. Qt cleans up its child objects when the window is destroyed.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Enable unchecked
Apply disabled
```

**Islam.** What value reaches the button when I tick Enable?

**Sammy.** Select Enable and watch Apply. Clear the checkbox once more after comparing the second screen.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Enable checked
Apply enabled
```

**Sammy.** Checking sends true to the button. Clearing sends false. Both controls remain on the screen while the enabled state changes.

**Islam.** Would hiding Apply have the same effect on the layout?

**Sammy.** No. A disabled button is still visible and keeps its place in the layout. Hiding it can allow the layout to rearrange.

**If the demonstration differs** · If the button works initially but never changes, check the sender and receiver in `connect`. The checkbox emits the signal and Apply receives it.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
