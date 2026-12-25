<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/wt/script.md

PURPOSE:
  Record a demonstration for Wt. Handle a web button in C++.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Handle a web button in C++ · Wt

**Continue this course** · [Next script · Keep checkbox state in a Wt session](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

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

## 0:00–0:28 · Create the session

*Show the question on @image1. Keep the answer out of view.*

**Islam.** Where does my C++ handler run when the button is in a browser?

**Sammy.** Wt creates widgets in a C++ application running on a server. A browser displays the page for a session. We’ll keep the server on this computer and follow a button click from the page to the handler.

## 0:28–1:20 · Register the handler

![Create the session · Browser → WRun. Register the handler · Check → clicked. Update the page · Ready](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Start the server and open the local address. The factory creates an application instance for a new session. Its root holds our button.

**Sammy.** Find the connection to the button’s clicked signal. The handler keeps a pointer to the button owned by the widget tree.

**Sammy.** Click Check in the browser. The server changes the button text. Wt updates the page for that session.

**Islam.** Does the browser need a C++ compiler?

**Sammy.** The compiler built the server program before we opened the page. The browser exchanges events and page updates with that program. Leave the server process running while you try the button.

## 1:20–1:58 · Update the page

![Worked example with window mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
Ready
```

**Islam.** Will refreshing the browser pick up my C++ source edit?

**Sammy.** Stop the server. Change `"Ready"` to `"Checked"`, recompile and restart. Open a fresh session and click once.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Checked
```

**Sammy.** The browser shows the new text after the server handles the click. An already running server would still use the code that was in its executable when it started.

**Islam.** What owns the button?

**Sammy.** The application’s root container owns it. The pointer used by the callback simply refers to it.

**Sammy.** If the port is occupied, choose a free local port in the start command and use the same number in the browser. Check that the server stayed running.

[Return to the lesson](index.md)
