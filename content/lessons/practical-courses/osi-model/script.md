<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/osi-model/script.md

PURPOSE:
  Record a demonstration for OSI model. Locate a fault with the seven OSI layers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Locate a fault with the seven OSI layers · OSI model

**Continue this course** · [Next script · Follow a frame through a router](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Copy these seven rows. Beside each, write the evidence you have from a successful TCP connection followed by an HTTP 404. Leave any detail you cannot infer blank.

```text
7  Application    HTTP status 404
6  Presentation   data representation
5  Session        dialogue management
4  Transport      TCP connected
3  Network        IP routing
2  Data link      local frames
1  Physical       signals
```

## 0:00–0:28 · Start at the link

*Show the question on @image1. Keep the answer out of view.*

**Sara.** If a connection succeeds, why can a request still fail?

**Sammy.** The OSI model groups communication tasks into seven layers. We’ll use it to organise observations. An actual Internet stack can combine several of those tasks in one library or application.

## 0:28–1:20 · Reach a process

![Start at the link · 1 · 2. Reach a process · 3 · 4. Read the reply · 5 · 6 · 7](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Layer one carries signals. Layer two handles local frames. An active cable link tells us something about signals, but says little about an application.

**Sammy.** Layer three handles network addressing and routing. Layer four covers transport. Here we have evidence that a TCP connection opened.

**Sammy.** Session, presentation and application are the upper three layers. Read the HTTP status. A server understood enough of the request to respond.

**Sara.** Should I replace the cable if the server says the page is missing?

**Sammy.** Start with the requested path and the server’s routes. A 404 is a response at the application level. The connection worked for this exchange. It cannot tell us that the entire network is healthy.

## 1:20–1:58 · Read the reply

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Work down the entries and mark each step. Pan right and hold the result.*

```text
First check: requested path (7)
```

**Sara.** Where would we look first if the connection never opened?

**Sammy.** Replace the observation with a refused TCP connection and no HTTP reply.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
First check: listener and port (4)
```

**Sammy.** We no longer have a reply to inspect. Check the destination port and whether a service accepts connections there. A refusal alone cannot identify the exact cause.

**Sara.** Is a session layer always a separate process?

**Sammy.** The model describes responsibilities. A single implementation can handle several.

**Sammy.** If you assign the same symptom to every layer, separate what you observed from the possible explanations. Look for the last exchange that succeeded.

[Return to the lesson](index.md)
