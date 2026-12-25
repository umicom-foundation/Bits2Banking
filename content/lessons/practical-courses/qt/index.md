<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/qt/index.md

PURPOSE:
  Guide the learner through Qt. Connect a Qt signal to a lambda.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Qt · Connect a Qt signal to a lambda

**Continue this course** · [Next lesson · Use the Boolean carried by a Qt signal](02/lesson.md)

[03 · Connect a Qt checkbox to a button](03/lesson.md) · [Video script 03](03/script.md)

[04 · Update a Qt label from a click](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · A window, a program and an event loop](../../03-native-code/learning-qt/01-window-program-and-event-loop.md)

**When does the code inside the square brackets and braces take effect?**

Qt widgets report events through signals. A lambda is a small function we can write where we connect the signal. We’ll make a button the top-level widget and change its caption on a click.

## 1. Follow the code

1. **Construct the button.** Create the application before any widgets. The local button stays alive while the application event loop is running.
2. **Connect the function.** Read the connection from sender to signal to receiver context to function. The capture list lets the function refer to our button.
3. **Start the loop.** Show the button and start the event loop. Click it once. Qt invokes the function, which assigns the new text to that button.

![Construct the button · Check. Connect the function · clicked → lambda. Start the loop · Ready](trace.svg)

**What keeps the button alive while I wait?**

The button is a local variable in main. The call to exec waits while events are processed. When the last window closes, execution can leave main and the local objects are destroyed in reverse order.

## 2. Try the example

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

**Pause here.** Predict the result using the three steps above.

![Worked example with window mock-up](screen.svg)

```text
Ready
```

## 3. Change one thing

Change only the argument of `setText` to `"Checked"`. Close the old window, build and launch again. Click once.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Checked
```

The constructor still provides the first label. The text inside the lambda appears only after the signal is emitted. This small program has one sender and one connection.

### If your answer is different

If the window closes immediately, check the call to `app.exec()`. If headers are missing, check `pkg-config --modversion Qt6Widgets` in Bash.

## 4. Predict a second signal

Replace the lambda body with `button.setText(button.text() == "Check" ? "Ready" : "Check");`. Rebuild and press twice.

**Worked answer.** The first press reads Check and writes Ready. The next press reads Ready and restores Check. This handler uses the current label to decide what comes next.

### Check your understanding

Can we change the initial text without editing the lambda?

**Answer.** Change the string passed to the button constructor.

[Previous · GTK4](../gtk4/index.md) · [Course directory](../index.md) · [Next · Wt](../wt/index.md)
