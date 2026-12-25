<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/wt/03/lesson.md

PURPOSE:
  Guide the learner through Control a Wt button from a browser checkbox · Wt.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Wt 03 · Control a Wt button from a browser checkbox

**Continue this course** · [Next lesson · Return click feedback to a Wt page](../04/lesson.md)

[Video script](script.md) · [enable.cpp](enable.cpp) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How do we keep a browser button in step with a choice in the same Wt session?**

The checkbox from our last example changed its own label. Give it a neighbour this time. When the browser reports a change, the session updates its own Apply button.

## 1. Before you run it

![Create · one session. Disable · setDisabled(true). Listen · checked and unChecked](trace.svg)

1. **Create.** Create both widgets inside the application factory so each application instance has its own controls.
2. **Disable.** The box begins clear. Disable Apply before the first page reaches the browser.
3. **Listen.** Connect both signals. One enables the button and the other restores the disabled state.

**Why do we send false when the user turns Enable on?**

Read the function name aloud. It asks whether the button should be disabled. When the user enables it, the answer is false.

## 2. Try it on your computer

In a fresh Linux folder with Wt 4 save `enable.cpp`. Run `g++ -std=c++17 enable.cpp -o enable -lwthttp -lwt`, then `mkdir public`. After success start `./enable --docroot public --http-address 127.0.0.1 --http-port 9090`. Open `http://127.0.0.1:9090/`. The drawing labels the button state.

```cpp
#include <Wt/WApplication.h>
#include <Wt/WContainerWidget.h>
#include <Wt/WCheckBox.h>
#include <Wt/WEnvironment.h>
#include <Wt/WPushButton.h>
#include <memory>

int main(int argc, char **argv) {
    return Wt::WRun(argc, argv, [](const Wt::WEnvironment& env) {
        auto app = std::make_unique<Wt::WApplication>(env);
        auto *box = app->root()->addNew<Wt::WCheckBox>("Enable");
        auto *apply = app->root()->addNew<Wt::WPushButton>("Apply");
        apply->setInline(false);
        apply->setDisabled(true);
        box->checked().connect([apply] { apply->setDisabled(false); });
        box->unChecked().connect([apply] { apply->setDisabled(true); });
        return app;
    });
}
```

**What does the capture in square brackets keep?**

It copies the pointer to this session's Apply widget so the callback can reach it later.

### Trace the two handlers

1. Find the first call to `setDisabled`. Its true argument explains the initial greyed-out state.
2. Follow the `checked()` connection to its function. False removes the disabled state from the specific button held by that function.
3. Follow `unChecked()` to the opposite argument. If you can select Enable but never clear its effect, inspect this second connection first.

![Wt example with the expected result](screen.svg)

### Expected result

```text
Enable unchecked
Apply disabled
```

## 3. What if we undo the choice?

Tick Enable. Wait for the updated button shown below. Then clear the box and compare with the first view. Stop the server with Ctrl+C when finished.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Enable checked
Apply enabled
```

The second signal reverses the first change. Both handlers refer to the same button within this application. Apply has no business action in this exercise.

### If your result differs

If the browser no longer responds, check that the local server is still running and the browser is on the port you selected.

## 4. Check your understanding

Should a real application rely on the disabled button to enforce a rule?

**Worked answer.** No. The server must also check whether the action is allowed when it receives the request.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
