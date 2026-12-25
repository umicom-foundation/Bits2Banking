<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/wt/index.md

PURPOSE:
  Guide the learner through Wt. Handle a web button in C++.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Wt · Handle a web button in C++

**Continue this course** · [Next lesson · Keep checkbox state in a Wt session](02/lesson.md)

[03 · Control a Wt button from a browser checkbox](03/lesson.md) · [Video script 03](03/script.md)

[04 · Return click feedback to a Wt page](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Browser, server and session](../../04-web/learning-wt/01-browser-server-and-session.md)

**Where does my C++ handler run when the button is in a browser?**

Wt creates widgets in a C++ application running on a server. A browser displays the page for a session. We’ll keep the server on this computer and follow a button click from the page to the handler.

## 1. Follow the code

1. **Create the session.** Start the server and open the local address. The factory creates an application instance for a new session. Its root holds our button.
2. **Register the handler.** Find the connection to the button’s clicked signal. The handler keeps a pointer to the button owned by the widget tree.
3. **Update the page.** Click Check in the browser. The server changes the button text. Wt updates the page for that session.

![Create the session · Browser → WRun. Register the handler · Check → clicked. Update the page · Ready](trace.svg)

**Does the browser need a C++ compiler?**

The compiler built the server program before we opened the page. The browser exchanges events and page updates with that program. Leave the server process running while you try the button.

## 2. Try the example

Compare your file with [check.cpp](check.cpp).

In a new practice directory on Linux with Wt 4 and its HTTP connector installed, save `check.cpp`. In Bash run `g++ -std=c++17 check.cpp -o check -lwthttp -lwt`. On success create an empty document directory with `mkdir public`. Run `./check --docroot public --http-address 127.0.0.1 --http-port 9090`. Open `http://127.0.0.1:9090/` and click Check. Stop the server with Ctrl+C afterwards.

```cpp
#include <Wt/WApplication.h>
#include <Wt/WContainerWidget.h>
#include <Wt/WEnvironment.h>
#include <Wt/WPushButton.h>
#include <memory>

int main(int argc, char **argv) {
    return Wt::WRun(argc, argv, [](const Wt::WEnvironment& env) {
        auto app = std::make_unique<Wt::WApplication>(env);
        auto *b = app->root()->addNew<Wt::WPushButton>("Check");
        b->clicked().connect([b] { b->setText("Ready"); });
        return app;
    });
}
```

**Pause here.** Predict the result using the three steps above.

![Worked example with window mock-up](screen.svg)

```text
Ready
```

## 3. Change one thing

Stop the server. Change `"Ready"` to `"Checked"`, recompile and restart. Open a fresh session and click once.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Checked
```

The browser shows the new text after the server handles the click. An already running server would still use the code that was in its executable when it started.

### If your answer is different

If the port is occupied, choose a free local port in the start command and use the same number in the browser. Check that the server stayed running.

## 4. Compare separate sessions

Click the button in the original session. Open the server’s root address in a fresh private browser window with no session URL copied from the first window.

**Worked answer.** The new session starts with Check. The first session keeps its own result. Each application instance created its own button.

### Check your understanding

What owns the button?

**Answer.** The application’s root container owns it. The pointer used by the callback simply refers to it.

[Previous · Qt](../qt/index.md) · [Course directory](../index.md)
