<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/osi-model/03/lesson.md

PURPOSE:
  Guide the learner through Find the Ethernet address for the next hop · OSI model.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# OSI model 03 · Find the Ethernet address for the next hop

**Continue this course** · [Next lesson · Choose the most specific IPv4 route](../04/lesson.md)

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**If the packet is going to S, why does the first frame go to A?**

Return to the two Ethernet links from the previous lesson. A router joins the links. The sending host chooses a next hop before it can put the packet into an Ethernet frame.

## 1. Trace the example

![Choose · H → A. Ask · Who has A's IP?. Send · destination MAC A](trace.svg)

1. **Choose.** The route to the remote network goes through interface A. H needs the local Ethernet address of A.
2. **Ask.** With no cached mapping, H broadcasts an ARP request on its own Ethernet link.
3. **Send.** A replies with its hardware address. H puts that address on the frame carrying the packet.

**Does the packet now have A as its destination?**

The packet still carries the IPv4 address of S. The outer Ethernet address tells the local network where this particular frame should go.

### Two Ethernet links carry the same IPv4 destination

![The first link runs from H to router interface A. The router forwards from B to S on a separate link. The IPv4 packet remains addressed to S.](diagram.svg)

## 2. Work through the worksheet

Draw the two links below. Assume ordinary IPv4 over Ethernet, empty address caches, no translation and directly connected destinations on each link. Mark the address requested by each sender before drawing its frame.

```text
H —— A [router] B —— S
Link 1   H and A
Link 2   B and S
Route on H to S via A
Packet destination S
```

**Where is the first place we need the hardware address of S?**

On the second link. Interface B needs that address when it forwards the packet to S.

### Label the two frames

1. On the first link write H under source hardware address and A under destination hardware address. Draw a box inside it addressed from H to S.
2. At the router, remove the first outer box. On the second link draw a fresh frame from B to S.
3. Copy the packet endpoints into the new box. If you carry over the earlier starting TTL of 64, show 63 after one router hop.

![OSI model example with the expected result](screen.svg)

### Expected result

```text
H asks for A → frame H to A
B asks for S → frame B to S
IPv4 destination S
```

## 3. What changes if H is sending to A itself?

Set the packet destination to A and start with empty caches again. Stop when the packet reaches its destination.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
H asks for A → frame H to A
IPv4 destination A
No second frame needed
```

The first mapping is the same. This time the receiving interface belongs to the destination itself, so the router has no onward delivery to make.

### If your result differs

If you drew the first broadcast travelling to S, redraw the boundary at the router. Each ARP exchange stays on its own local link.

## 4. Check your understanding

Would H need to broadcast again for every packet?

**Worked answer.** A usable cached mapping lets the host reuse that hardware address until the entry needs refreshing.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
