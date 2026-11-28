<!--
Umicom Bits2Banking
File: content/lessons/00-getting-started/first-projects/follow-a-web-request.md

PURPOSE:
Follow one request from a reader to a server.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

![Umicom Foundation](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="280" }
![Umicom Foundation](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="280" }

# Follow one request from a reader to a server

Use a fictional course page at /courses. All examples can be traced on paper. The packet exercise is for your own saved loopback practice trace.

## Read a message in more than one piece

**C network programming**

A stream delivers bytes in order. It can deliver one request in several reads. Keeping the unfinished bytes lets the receiver assemble a complete request line.

1. A socket is one end of a connection.
2. Imagine your C program reads the two pieces below from one TCP connection.
3. Put them together in arrival order.
4. The symbol ↓ marks a line ending.

```text
First read:  GE
Second read: T /courses HTTP/1.1↓
```

**What happens.** You now have the complete request line GET /courses HTTP/1.1. One read can end in the middle of a word. A receiver keeps the unfinished part until more bytes arrive.

**A second example.** On paper split the practice request line into three pieces, even in the middle of a word. Join them in the original order.

**What changes.** The line is identical after joining. Record how many bytes you have before attempting to interpret the full line.

In the full library, continue with [Requests are bytes, not packets](../../05-engineering/building-a-web-server-in-c/05-requests-are-bytes-not-packets.md).

## Spot a lost update on paper

**Multithreaded C**

Two workers can each need to change the same count. A complete increment reads the old value and writes the new one. Protecting that whole operation prevents the workers from losing an update.

1. Two C worker threads share a count that starts at 2.
2. Follow the four actions in the order shown.
3. Then try doing all of A before all of B.

```text
A reads 2. B reads 2.
A writes 3. B writes 3.
```

**What happens.** The first schedule ends at 3 even though there were two updates. Doing them one at a time ends at 4. In an actual C program, protect the entire read-and-write operation with a mutex or use an appropriate atomic operation. Unsynchronised conflicting C accesses have undefined behaviour.

**A second example.** On paper start at 0. Have two workers take turns finishing one whole increment each. Write the value after each turn.

**What changes.** The values are 1 and 2. Taking turns across the whole operation gives the second worker the first worker's result.

In the full library, continue with [Check a workflow and its cleanup](../../05-engineering/automated-testing-with-umicom/03-check-a-workflow-and-cleanup.md).

## Read an HTTP response in a saved practice trace

**Protocol analysis with Wireshark**

A recorded example can show the two directions of an HTTP exchange. The request tells the server what the reader asked for. The response gives a status and may carry content.

1. On paper use the supplied pair.
2. If you already have your own Wireshark trace of a local unencrypted HTTP exchange, open the saved file, apply the display filter http and select a response.
3. Compare its status with the request.

```text
GET /courses HTTP/1.1
HTTP/1.1 200 OK
```

**What happens.** The first line asks for a resource. The second reports success. A missing practice page might return 404. An encrypted capture will not normally display these HTTP lines as plain text.

**A second example.** In your own saved practice response find the status line and the start of the body. Which part tells you whether the request succeeded?

**What changes.** The HTTP status line reports the outcome. The body carries the content the server returned.

In the full library, continue with [Read an HTTP request and response](../../04-web/learning-web-servers/02-read-an-http-exchange.md).

## Count the bytes in a small response

**Build an HTTP server**

An HTTP response carries a status, headers and a body. A Content-Length header counts the bytes in the body. Knowing which bytes belong to each part matters when constructing a response.

1. Imagine a server returns the three ASCII letters GTK as its entire body.
2. Read the response below.
3. Replace GTK by Notes and calculate the new body length.

```text
HTTP/1.1 200 OK
Content-Type: text/plain
Content-Length: 3

GTK
```

**What happens.** Notes needs a Content-Length of 5 if there is no trailing newline. Count the encoded body bytes, separately from the status line and headers. A real HTTP/1.1 sender terminates header lines with CRLF.

**A second example.** Use a body consisting of OK followed by one line-feed byte. Compute Content-Length for this exact body.

**What changes.** It is 3 bytes. The blank line that ends the HTTP headers belongs to the header section and does not add to the body length.

In the full library, continue with [Recognise complete requests and honest results](../../05-engineering/building-a-web-server-in-c/04-framing-errors-and-exercises.md).

[Open the browser edition](../../../courses/projects/follow-a-web-request.html) · [Choose another written tutorial](index.md)
