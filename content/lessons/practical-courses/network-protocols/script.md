<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/network-protocols/script.md

PURPOSE:
  Record a demonstration for Network protocols. Read an HTTP request and response.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read an HTTP request and response · Network protocols

**Continue this course** · [Next script · Compare GET and HEAD](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Read this transcript in a text editor. It combines the two directions for study. Underline the path, circle the status code and count the two body characters. There is no need to send traffic.

```http
GET /status HTTP/1.1
Host: localhost:8080

HTTP/1.1 200 OK
Content-Type: text/plain
Content-Length: 2

OK
```

## 0:00–0:28 · Read the request

*Show the question on @image1. Keep the answer out of view.*

**Sara.** Which line tells me whether an HTTP request succeeded?

**Sammy.** A protocol gives both sides rules for exchanging messages. In HTTP/1.1 the first request line tells us the method, target and version. The first response line contains a status code. We’ll follow a complete exchange in a saved transcript.

## 0:28–1:20 · Find the reply

![Read the request · GET /status. Find the reply · 200 OK. Measure the body · 2 bytes](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Read the first word as the method. The next part is the requested path. The Host field identifies the intended host.

**Sammy.** Look for a line beginning with the HTTP version. Two hundred is the status code. The short phrase after it helps a human reader.

**Sammy.** Find the blank line after the response headers. The two ASCII letters after it form the body. There is no final newline in that body.

**Sara.** How do I know which blank line belongs to which message?

**Sammy.** The first one ends the request headers. This GET has no body. After the status line, read the response headers until the next blank line. The length field tells us how many body bytes to read here.

## 1:20–1:58 · Measure the body

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
Status 200 · body OK
```

**Sara.** Can a server tell us the path is missing without sending any body text?

**Sammy.** Change the request to `/missing`. Use a supplied response of `HTTP/1.1 404 Not Found` with `Content-Length: 0` and an empty body.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Status 404 · no body
```

**Sammy.** The server still returned a valid response. This time there is a status line and no body to display. Other 404 responses can include a body.

**Sara.** Can every response be read with a length field?

**Sammy.** Other framing rules exist. We chose explicit lengths for these two messages.

**Sammy.** If you count the letters of the status phrase as the body, start again at the blank line following the response fields.

[Return to the lesson](index.md)
