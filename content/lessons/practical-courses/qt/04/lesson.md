<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/qt/04/lesson.md

PURPOSE:
  Explain the worked example in Update a Qt label from a click · Qt.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Qt 04 · Update a Qt label from a click

[Video script](script.md) · [feedback.cpp](feedback.cpp) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Can a button tell a different widget that it has been pressed?**

Use the window and checkbox from the previous Qt lesson. We will add a label beneath Apply. This gives us a visible way to distinguish a button becoming available from a button being pressed.

## 1. Before you run it

![Place · QLabel. Connect · clicked. Change · setText](trace.svg)

1. **Place.** Create the label with Waiting as its initial text. Add it after the button in the layout.
2. **Connect.** Connect the button signal to a short function. Give the label as the context for that connection.
3. **Change.** When the function runs, it changes the label to Applied. The checkbox still controls the button.

**Why does the connection mention the label twice?**

One mention gives Qt a context object whose lifetime it can track. The other lets the short function use the label pointer when the signal arrives.

## 2. Try it on your computer

Save `feedback.cpp` on the Linux Qt 6 desktop. Run `g++ -std=c++17 -fPIC feedback.cpp -o feedback $(pkg-config --cflags --libs Qt6Widgets)` in Bash. On success run `./feedback`. Tick Enable but leave Apply alone for a moment.

```cpp
#include <QApplication>
#include <QCheckBox>
#include <QPushButton>
#include <QVBoxLayout>
#include <QWidget>
#include <QLabel>

int main(int argc, char **argv) {
    QApplication app(argc, argv);
    QWidget window;
    auto *layout = new QVBoxLayout(&window);
    auto *box = new QCheckBox("Enable", &window);
    auto *apply = new QPushButton("Apply", &window);
    auto *status = new QLabel("Waiting", &window);
    layout->addWidget(box);
    layout->addWidget(apply);
    layout->addWidget(status);
    QObject::connect(apply, &QPushButton::clicked,
                     status, [status] { status->setText("Applied"); });
    QObject::connect(box, &QCheckBox::toggled,
                     apply, &QWidget::setEnabled);
    apply->setEnabled(box->isChecked());
    window.show();
    return app.exec();
}
```

### Follow the example

1. Read the first connection from the button to the label.
2. Read the second from the checkbox to the button. Draw arrows for both.
3. Tick the checkbox to enable Apply. Only a click on Apply should change the text.

**Why does the checkbox still work with the new connection?**

Its signal goes to the button as before. The new connection starts at the button and ends at the label. They handle separate events.

![Qt example with the expected result](screen.svg)

### Expected result

```text
Enable checked
Apply enabled
Waiting
```

## 3. What changes if we click the enabled button?

Press Apply. Compare the message with the first screen. Click a second time and check whether another label appears.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Enable checked
Apply enabled
Applied
```

The function updates the same object every time. A second click assigns the same text again. No extra control is created.

### If your result differs

If the label never appears, check that `layout->addWidget(status)` runs before showing the window. Creating the label and placing it are distinct steps.

## 4. Check your understanding

What happens if the context object is destroyed?

**Worked answer.** Qt disconnects this connection when the context is destroyed. Here the window owns the label and the other controls.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
