<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/osi-model/03/script.md

PURPOSE:
  Record the example for Find the Ethernet address for the next hop · OSI model.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# OSI model 03 · Find the Ethernet address for the next hop

**Continue this course** · [Next script · Choose the most specific IPv4 route](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Draw the two links below. Assume ordinary IPv4 over Ethernet, empty address caches, no translation and directly connected destinations on each link. Mark the address requested by each sender before drawing its frame.

```text
H —— A [router] B —— S
Link 1   H and A
Link 2   B and S
Route on H to S via A
Packet destination S
```

## 0:00–0:28 · Choose

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** If the packet is going to S, why does the first frame go to A?

**Sammy.** Return to the two Ethernet links from the previous lesson. A router joins the links. The sending host chooses a next hop before it can put the packet into an Ethernet frame.

## 0:28–1:13 · Ask

![Choose · H → A. Ask · Who has A's IP?. Send · destination MAC A](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The route to the remote network goes through interface A. H needs the local Ethernet address of A.

**Sammy.** With no cached mapping, H broadcasts an ARP request on its own Ethernet link.

**Sammy.** A replies with its hardware address. H puts that address on the frame carrying the packet.

**Adam.** Does the packet now have A as its destination?

**Sammy.** The packet still carries the IPv4 address of S. The outer Ethernet address tells the local network where this particular frame should go.

*Show the diagram on @image1. Trace the packet along the lower arrow and stop at the new frame on each link.*

![The first link runs from H to router interface A. The router forwards from B to S on a separate link. The IPv4 packet remains addressed to S.](diagram.svg)

## 1:13–2:02 · Send

![OSI model example with the expected result](screen.svg)

*Place the frame and packet labels on separate strips above the first link.*

**Adam.** Where is the first place we need the hardware address of S?

**Sammy.** On the second link. Interface B needs that address when it forwards the packet to S.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
H asks for A → frame H to A
B asks for S → frame B to S
IPv4 destination S
```

**Adam.** What changes if H is sending to A itself?

**Sammy.** Set the packet destination to A and start with empty caches again. Stop when the packet reaches its destination.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
H asks for A → frame H to A
IPv4 destination A
No second frame needed
```

**Sammy.** The first mapping is the same. This time the receiving interface belongs to the destination itself, so the router has no onward delivery to make.

**Adam.** Would H need to broadcast again for every packet?

**Sammy.** A usable cached mapping lets the host reuse that hardware address until the entry needs refreshing.

**If the demonstration differs** · If you drew the first broadcast travelling to S, redraw the boundary at the router. Each ARP exchange stays on its own local link.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
