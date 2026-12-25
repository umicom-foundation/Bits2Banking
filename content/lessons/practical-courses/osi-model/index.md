<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/osi-model/index.md

PURPOSE:
  Guide the learner through OSI model. Locate a fault with the seven OSI layers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# OSI model · Locate a fault with the seven OSI layers

**Continue this course** · [Next lesson · Follow a frame through a router](02/lesson.md)

[03 · Find the Ethernet address for the next hop](03/lesson.md) · [Video script 03](03/script.md)

[04 · Choose the most specific IPv4 route](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · 3. Follow data through the network layers](../../../start/computer-to-c/03-network-layers.md)

**If a connection succeeds, why can a request still fail?**

The OSI model groups communication tasks into seven layers. We’ll use it to organise observations. An actual Internet stack can combine several of those tasks in one library or application.

## 1. Follow the steps

1. **Start at the link.** Layer one carries signals. Layer two handles local frames. An active cable link tells us something about signals, but says little about an application.
2. **Reach a process.** Layer three handles network addressing and routing. Layer four covers transport. Here we have evidence that a TCP connection opened.
3. **Read the reply.** Session, presentation and application are the upper three layers. Read the HTTP status. A server understood enough of the request to respond.

![Start at the link · 1 · 2. Reach a process · 3 · 4. Read the reply · 5 · 6 · 7](trace.svg)

**Should I replace the cable if the server says the page is missing?**

Start with the requested path and the server’s routes. A 404 is a response at the application level. The connection worked for this exchange. It cannot tell us that the entire network is healthy.

## 2. Complete the worksheet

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

**Pause here.** Write your answer beside the last row.

![Worked example with result mock-up](screen.svg)

```text
First check: requested path (7)
```

## 3. Change one thing

Replace the observation with a refused TCP connection and no HTTP reply.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
First check: listener and port (4)
```

We no longer have a reply to inspect. Check the destination port and whether a service accepts connections there. A refusal alone cannot identify the exact cause.

### If your answer is different

If you assign the same symptom to every layer, separate what you observed from the possible explanations. Look for the last exchange that succeeded.

## 4. Classify evidence

Write cable disconnected, TCP connected and HTTP 404 on three separate lines. Mark the most direct layer for each observation.

**Worked answer.** Cable state points to the physical layer, connection state to transport and the HTTP response to application. These observations need not come from the same exchange.

### Check your understanding

Is a session layer always a separate process?

**Answer.** The model describes responsibilities. A single implementation can handle several.

[Previous · Networking concepts](../networking-concepts/index.md) · [Course directory](../index.md) · [Next · Network protocols](../network-protocols/index.md)
