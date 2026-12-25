<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/networking-concepts/script.md

PURPOSE:
  Record a demonstration for Networking concepts. Separate a host name from a port.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Separate a host name from a port · Networking concepts

**Continue this course** · [Next script · Separate the path, query and fragment](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Copy the URL into a text editor. Underline the host and port separately. Use the supplied listener table to predict the response. No running service is required.

```text
http://localhost:8080/status
localhost  →  127.0.0.1
TCP 8080   →  /status returns 200
TCP 8081   →  no listener, connection refused
```

## 0:00–0:28 · Identify the name

*Show the question on @image1. Keep the answer out of view.*

**Adam.** How can two services share the same computer?

**Sammy.** An address directs traffic to a network interface. A port helps the operating system deliver it to a particular service. We’ll read a local HTTP address in three parts before opening a browser.

## 0:28–1:20 · Find the service

![Identify the name · localhost. Find the service · TCP 8080. Read the path · /status](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Circle the host. On this worksheet the local name resolves to the IPv4 loopback address. A computer can also use IPv6 loopback.

**Sammy.** Read the number after the colon. Here the browser needs a TCP connection to port 8080 on this same computer.

**Sammy.** Follow the slash after the port. Once the connection is ready, the HTTP request tells the server which path we want.

**Adam.** Does the name lookup also check the service is running?

**Sammy.** No. A computer can know the correct address while there is no process listening on that port. Look at the address first, then the port, then the response from the application.

## 1:20–1:58 · Read the path

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Work down the entries and mark each step. Pan right and hold the result.*

```text
TCP 8080 → HTTP 200
```

**Adam.** If I reach the same computer on a different port, will I still see that response?

**Sammy.** Change only 8080 to 8081 in the worksheet.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
TCP 8081 → connection refused
```

**Sammy.** The host is unchanged. In this trace the computer refuses the second connection before a request can reach an HTTP application.

**Adam.** If only the path changes, does the destination port change?

**Sammy.** It stays at the port specified in the URL.

**Sammy.** A browser on your own computer may give different results. Use the supplied table to check your reasoning. Local services vary.

[Return to the lesson](index.md)
