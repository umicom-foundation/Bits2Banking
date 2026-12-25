<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/network-protocols/index.md

PURPOSE:
  Guide the learner through Network protocols. Read an HTTP request and response.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Network protocols · Read an HTTP request and response

**Continue this course** · [Next lesson · Compare GET and HEAD](02/lesson.md)

[03 · Ask whether a saved HTTP response is current](03/lesson.md) · [Video script 03](03/script.md)

[04 · Read a range of bytes from an HTTP response](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Follow a browser request into C](../../05-engineering/building-a-web-server-in-c/01-follow-a-request.md)

**Which line tells me whether an HTTP request succeeded?**

A protocol gives both sides rules for exchanging messages. In HTTP/1.1 the first request line tells us the method, target and version. The first response line contains a status code. We’ll follow a complete exchange in a saved transcript.

## 1. Follow the messages

1. **Read the request.** Read the first word as the method. The next part is the requested path. The Host field identifies the intended host.
2. **Find the reply.** Look for a line beginning with the HTTP version. Two hundred is the status code. The short phrase after it helps a human reader.
3. **Measure the body.** Find the blank line after the response headers. The two ASCII letters after it form the body. There is no final newline in that body.

![Read the request · GET /status. Find the reply · 200 OK. Measure the body · 2 bytes](trace.svg)

**How do I know which blank line belongs to which message?**

The first one ends the request headers. This GET has no body. After the status line, read the response headers until the next blank line. The length field tells us how many body bytes to read here.

## 2. Read the exchange

Read this transcript in a text editor. It combines the two directions for study. Underline the path, circle the status code and count the two body characters. There is no need to send traffic.

```http
GET /status HTTP/1.1
Host: localhost:8080

HTTP/1.1 200 OK
Content-Type: text/plain
Content-Length: 2

OK
```

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
Status 200 · body OK
```

## 3. Change one thing

Change the request to `/missing`. Use a supplied response of `HTTP/1.1 404 Not Found` with `Content-Length: 0` and an empty body.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Status 404 · no body
```

The server still returned a valid response. This time there is a status line and no body to display. Other 404 responses can include a body.

### If your answer is different

If you count the letters of the status phrase as the body, start again at the blank line following the response fields.

## 4. Count the right bytes

On paper replace the two body letters with the five ASCII characters `Ready`. Update just the length field to agree.

**Worked answer.** Use `Content-Length: 5`. Each of the five characters occupies one byte here. Adding a line ending to the body would change the length.

### Check your understanding

Can every response be read with a length field?

**Answer.** Other framing rules exist. We chose explicit lengths for these two messages.

[Previous · OSI model](../osi-model/index.md) · [Course directory](../index.md) · [Next · Docker](../docker/index.md)
