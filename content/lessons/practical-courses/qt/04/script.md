<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/qt/04/script.md

PURPOSE:
  Record the example for Update a Qt label from a click · Qt.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Qt 04 · Update a Qt label from a click

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [feedback.cpp](feedback.cpp) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

**Demonstration notes**

1. Read the first connection from the button to the label.
2. Read the second from the checkbox to the button. Draw arrows for both.
3. Tick the checkbox to enable Apply. Only a click on Apply should change the text.

## 0:00–0:28 · Place

*Show @image1 with the result covered. Sara reads the question and Sammy marks the starting values.*

**Sara.** Can a button tell a different widget that it has been pressed?

**Sammy.** Use the window and checkbox from the previous Qt lesson. We will add a label beneath Apply. This gives us a visible way to distinguish a button becoming available from a button being pressed.

## 0:28–1:13 · Connect

![Place · QLabel. Connect · clicked. Change · setText](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Create the label with Waiting as its initial text. Add it after the button in the layout.

**Sammy.** Connect the button signal to a short function. Give the label as the context for that connection.

**Sammy.** When the function runs, it changes the label to Applied. The checkbox still controls the button.

**Sara.** Why does the connection mention the label twice?

**Sammy.** One mention gives Qt a context object whose lifetime it can track. The other lets the short function use the label pointer when the signal arrives.

## 1:13–2:02 · Change

![Qt example with the expected result](screen.svg)

*Underline the two appearances of status in the connection and then press Apply.*

**Sara.** Why does the checkbox still work with the new connection?

**Sammy.** Its signal goes to the button as before. The new connection starts at the button and ends at the label. They handle separate events.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Enable checked
Apply enabled
Waiting
```

**Sara.** What changes if we click the enabled button?

**Sammy.** Press Apply. Compare the message with the first screen. Click a second time and check whether another label appears.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Enable checked
Apply enabled
Applied
```

**Sammy.** The function updates the same object every time. A second click assigns the same text again. No extra control is created.

**Sara.** What happens if the context object is destroyed?

**Sammy.** Qt disconnects this connection when the context is destroyed. Here the window owns the label and the other controls.

**If the demonstration differs** · If the label never appears, check that `layout->addWidget(status)` runs before showing the window. Creating the label and placing it are distinct steps.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
