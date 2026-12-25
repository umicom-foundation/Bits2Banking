<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/wt/02/lesson.md

PURPOSE:
  Guide the learner through Keep checkbox state in a Wt session · Wt.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Wt 02 · Keep checkbox state in a Wt session

**Continue this course** · [Next lesson · Control a Wt button from a browser checkbox](../03/lesson.md)

[Video script](script.md) · [box.cpp](box.cpp) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**How can I tell whether the web checkbox has just been selected or cleared?**

The earlier Wt application created a push button. Replace it in a separate example with a checkbox. Wt provides one signal for selecting it and another for clearing it.

## 1. Before you run it

![Start a session · Off. Select the box · checked. Clear the box · unChecked](trace.svg)

1. **Start a session.** Open the local page. The application creates an unchecked box and gives it the caption Off.
2. **Select the box.** The first handler changes the caption to On. It refers to the checkbox owned by this session’s application.
3. **Clear the box.** The second handler restores Off. Look carefully at the capital C. Both handlers refer to the same widget.

**Does changing the caption also change the selection?**

The checkbox already changed state during the click. Each handler only updates the label that describes it. A new session creates a fresh widget.

## 2. Try it on your computer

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

![Wt example with the expected result](screen.svg)

**Do we need another widget to show that it was cleared?**

Use the same checkbox. One handler changes its caption on selection and the other changes it back when you clear it.

### Expected result

```text
On
```

## 3. Can I restore the initial caption in the same session?

Clear the checkbox. Leave the server running while you compare the two states.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Off
```

The second handler runs when the box is cleared. Stop the server with Ctrl+C when you finish the exercise.

### If your result differs

If the application fails to compile, compare the spelling of `checked()` and `unChecked()` with the two calls above.

## 4. Check your understanding

How many checkbox objects did this session need?

**Worked answer.** One. The two signals describe different changes to the same selection.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
