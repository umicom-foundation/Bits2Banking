<!--
Umicom Bits2Banking
File: content/lessons/05-engineering/building-a-web-server-in-c/60-read-a-native-listener-diagnostic.md

PURPOSE:
Use the Framework's local web service to distinguish a failed listener from an ordinary wait.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a native listener diagnostic

The listener is the part of a server that waits for new connections. It can be working normally even when no one connects. It can also fail before the server has a request to handle. In this exercise you will tell those outcomes apart by reading the local service's results.

## Before you start

Read [Start and stop a local service safely](03-own-the-server-lifetime.md). Open `examples/web/local_service.c` from your Umicom Framework checkout in a text editor. Search for `UmiWebServerServeNext` to find the loop that waits for connections.

## Follow the result

Start with one trip through the loop.

1. The server waits for a connection. A quiet timeout produces no diagnostic and the loop waits again.
2. Some exchanges fail after they start. When the service logs one of those failures, the line begins with `Request ended:`. It can include an HTTP status if the server selected one.
3. If the listener itself fails before a request starts, look for `Local listener stopped:`. The loop leaves, releases the server and exits with a failure code.
4. When you stop the service with Ctrl+C, the loop releases the server and exits normally.

An exit code describes how the program ended. An HTTP status describes the server's answer to a request. In step 3 there may be no HTTP answer to inspect.

## Run the two checks

Use a Framework source checkout that contains `tests/web/check_local_listener_end.cmake`. The tests substitute controlled listener results, so you do not need to start a server, open a browser or disconnect anything. Run the three commands in order from the Framework folder. On Windows the preset uses MSYS2 UCRT64 GCC. The Bash preset uses Clang. Both require CMake and Ninja.

```powershell
cmake --preset windows-ucrt64-debug
cmake --build --preset windows-ucrt64-debug --target umicom-web-local-service-entry-test
ctest --preset windows-ucrt64-debug -R '^framework[.]web[.]local_listener_end[.]' --no-tests=error
```

```bash
cmake --preset portable-debug
cmake --build --preset portable-debug --target umicom-web-local-service-entry-test
ctest --preset portable-debug -R '^framework[.]web[.]local_listener_end[.]' --no-tests=error
```

CTest should find two cases. Each checks for exit code 1 and a single diagnostic line. Add `-V` to your CTest command to see the commands CTest runs. The expected diagnostics below are printed by the program under test and checked by the harness.

```text
Local listener stopped: Input/output error.
Local listener stopped: Not implemented.
```

The first case supplies a listener I/O error before the server reads or dispatches a request. The second supplies an unavailable implementation with no completed response. If CTest finds no cases, confirm that the checkout contains the test file and that you configured and built the same preset.

## Check your understanding

A wait expires without a connection. A later request receives HTTP 200. Which result shows that a request reached the server? The 200 is the response to the later request. The earlier timeout records a wait that expired.

[Course contents](index.md) · [Previous lesson](59-check-head-responses-byte-by-byte.md) · [Read HTTP status and body](45-read-response-status-and-body.md) · [HTML edition](../../../courses/building-a-web-server-in-c/lessons/60-read-a-native-listener-diagnostic.html)
