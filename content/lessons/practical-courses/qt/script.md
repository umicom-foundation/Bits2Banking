<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/qt/script.md

PURPOSE:
  Record a demonstration for Qt. Connect a Qt signal to a lambda.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Connect a Qt signal to a lambda · Qt

**Continue this course** · [Next script · Use the Boolean carried by a Qt signal](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Compare your file with [check.cpp](check.cpp).

Use a Linux desktop with GCC, Qt 6 Widgets development files and pkg-config. Save `check.cpp`. In Bash run `g++ -std=c++17 -fPIC check.cpp -o check $(pkg-config --cflags --libs Qt6Widgets)`. On success run `./check` and press Check.

```cpp
#include <QApplication>
#include <QPushButton>

int main(int argc, char **argv) {
    QApplication app(argc, argv);
    QPushButton button("Check");
    QObject::connect(&button, &QPushButton::clicked,
                     &button, [&button]() {
        button.setText("Ready");
    });
    button.show();
    return app.exec();
}
```

## 0:00–0:28 · Construct the button

*Show the question on @image1. Keep the answer out of view.*

**Adam.** When does Qt run the function I wrote inside the connection?

**Sammy.** Qt widgets report events through signals. A lambda is a small function we can write where we connect the signal. We’ll make a button the top-level widget and change its caption on a click.

## 0:28–1:20 · Connect the function

![Construct the button · Check. Connect the function · clicked → lambda. Start the loop · Ready](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Create the application before any widgets. The local button stays alive while the application event loop is running.

**Sammy.** Read the connection from sender to signal to receiver context to function. The capture list lets the function refer to our button.

**Sammy.** Show the button and start the event loop. Click it once. Qt invokes the function, which assigns the new text to that button.

**Adam.** What keeps the button alive while I wait?

**Sammy.** The button is a local variable in main. The call to exec waits while events are processed. When the last window closes, execution can leave main and the local objects are destroyed in reverse order.

## 1:20–1:58 · Start the loop

![Worked example with window mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
Ready
```

**Adam.** If I change the text inside the lambda, which label changes?

**Sammy.** Change only the argument of `setText` to `"Checked"`. Close the old window, build and launch again. Click once.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Checked
```

**Sammy.** The constructor still provides the first label. The text inside the lambda appears only after the signal is emitted. This small program has one sender and one connection.

**Adam.** Can we change the initial text without editing the lambda?

**Sammy.** Change the string passed to the button constructor.

**Sammy.** If the window closes immediately, check the call to `app.exec()`. If headers are missing, check `pkg-config --modversion Qt6Widgets` in Bash.

[Return to the lesson](index.md)
