<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/osi-model/02/script.md

PURPOSE:
  Record the example for Follow a frame through a router · OSI model.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# OSI model 02 · Follow a frame through a router

**Continue this course** · [Next script · Find the Ethernet address for the next hop](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Diagram](diagram.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Draw the two Ethernet links. Use the letters below as address labels. Under each link write the frame endpoints, then the packet endpoints. No network connection is needed.

```text
Host H —— A [router] B —— Server S
IPv4 source       H
IPv4 destination  S
Starting TTL      64
```

## 0:00–0:28 · Choose the next hop

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** Which addresses change when a packet moves to a second link?

**Sammy.** Use the layers from the previous exercise. Trace one IPv4 packet over two Ethernet links with a single router. Assume ordinary forwarding without address translation.

## 0:28–1:13 · Cross the router

![Choose the next hop · Host → Router A. Cross the router · TTL 64 → 63. Build another frame · Router B → Server](trace.svg)

*@image1 · Follow the first frame to A. Point to the second interface before tracing the new frame to the server.*

![Host H sends a frame to router interface A. Interface B sends a new frame to S. The packet travels from H to S.](diagram.svg)

The link addresses change at the router. In this example the IP endpoints stay the same.

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The destination lies on another network. The first frame goes to the router interface on this link. The packet still names the final destination.

**Sammy.** The router removes the incoming frame and consults the packet destination. It reduces the time to live before forwarding.

**Sammy.** Use the outgoing interface as the new frame source. The server is directly connected on this second link.

**Sara.** Are A and B two routers?

**Sammy.** They are two interfaces on the same router. Each has a link address. A frame describes one local delivery and a packet can travel across several such deliveries.

## 1:13–1:53 · Build another frame

![OSI model example with the expected result](screen.svg)

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

*Place the packet endpoints on a separate line under both frames.*

**Sara.** Which labels do I copy straight across to the second link?

**Sammy.** Keep the packet source and destination. Replace the local frame addresses and reduce the time to live. Those changes answer two different questions.

```text
Frames H→A and B→S
Packet H→S   TTL 63
```

**Sara.** What if another router sits before the server?

**Sammy.** Insert a second router with interfaces C and D between B and S. Trace all three links.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
H→A   B→C   D→S
Packet H→S   TTL 62
```

**Sammy.** A third frame is required. Two routers forwarded the packet. Each reduced the TTL by one in this example.

**Sara.** How many forwarding steps occur on one shared Ethernet link?

**Sammy.** For direct delivery between these hosts there is no router hop. The initial TTL is unchanged.

**If the demonstration differs** · If you wrote A as the packet destination, put the layer two frame and layer three packet on separate rows.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
