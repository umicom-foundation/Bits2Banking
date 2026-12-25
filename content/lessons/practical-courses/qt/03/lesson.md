<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/qt/03/lesson.md

PURPOSE:
  Guide the learner through Connect a Qt checkbox to a button · Qt.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Qt 03 · Connect a Qt checkbox to a button

**Continue this course** · [Next lesson · Update a Qt label from a click](../04/lesson.md)

[Video script](script.md) · [enable.cpp](enable.cpp) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Can a Qt signal change another widget directly, without a custom function?**

The checkbox already sends a Boolean value whenever its checked state changes. The button already has a function that accepts a Boolean to enable or disable it. We can connect the two.

## 1. Before you run it

![Create · QCheckBox. Connect · toggled(bool). Initialise · isChecked()](trace.svg)

1. **Create.** Place a checkbox above a push button in a vertical layout. Both belong to one window.
2. **Connect.** Connect the checkbox signal to the button's setEnabled function. Their argument types agree.
3. **Initialise.** Read the initial choice once. A connection handles future changes without replaying earlier ones.

**Where has the function from the previous example gone?**

The button already knows how to accept this value. A custom function is useful when we need to transform the value before handing it on.

## 2. Try it on your computer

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

**Who owns these controls after we create them?**

We give the window as their parent. Qt cleans up its child objects when the window is destroyed.

### Read the four parts of connect

1. Find `box` and `&QCheckBox::toggled`. Together they identify which object can send the signal and which change matters.
2. Read `apply` and `&QWidget::setEnabled`. Together they identify the receiving object and the function that should run.
3. The first pair sends one Boolean and the second pair accepts one. The initial call below the connection handles the state before any signal arrives.

![Qt example with the expected result](screen.svg)

### Expected result

```text
Enable unchecked
Apply disabled
```

## 3. What value reaches the button when I tick Enable?

Select Enable and watch Apply. Clear the checkbox once more after comparing the second screen.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Enable checked
Apply enabled
```

Checking sends true to the button. Clearing sends false. Both controls remain on the screen while the enabled state changes.

### If your result differs

If the button works initially but never changes, check the sender and receiver in `connect`. The checkbox emits the signal and Apply receives it.

## 4. Check your understanding

Would hiding Apply have the same effect on the layout?

**Worked answer.** No. A disabled button is still visible and keeps its place in the layout. Hiding it can allow the layout to rearrange.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
