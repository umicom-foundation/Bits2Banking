<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/osi-model/02/lesson.md

PURPOSE:
  Guide the learner through Follow a frame through a router · OSI model.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# OSI model 02 · Follow a frame through a router

**Continue this course** · [Next lesson · Find the Ethernet address for the next hop](../03/lesson.md)

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Which addresses change when a packet moves to a second link?**

Use the layers from the previous exercise. Trace one IPv4 packet over two Ethernet links with a single router. Assume ordinary forwarding without address translation.

## 1. Trace the example

![Choose the next hop · Host → Router A. Cross the router · TTL 64 → 63. Build another frame · Router B → Server](trace.svg)

### One packet over two Ethernet links

![Host H sends a frame to router interface A. Interface B sends a new frame to S. The packet travels from H to S.](diagram.svg)

The link addresses change at the router. In this example the IP endpoints stay the same.

1. **Choose the next hop.** The destination lies on another network. The first frame goes to the router interface on this link. The packet still names the final destination.
2. **Cross the router.** The router removes the incoming frame and consults the packet destination. It reduces the time to live before forwarding.
3. **Build another frame.** Use the outgoing interface as the new frame source. The server is directly connected on this second link.

**Are A and B two routers?**

They are two interfaces on the same router. Each has a link address. A frame describes one local delivery and a packet can travel across several such deliveries.

## 2. Work through the worksheet

Draw the two Ethernet links. Use the letters below as address labels. Under each link write the frame endpoints, then the packet endpoints. No network connection is needed.

```text
Host H —— A [router] B —— Server S
IPv4 source       H
IPv4 destination  S
Starting TTL      64
```

![OSI model example with the expected result](screen.svg)

**Which labels do I copy straight across to the second link?**

Keep the packet source and destination. Replace the local frame addresses and reduce the time to live. Those changes answer two different questions.

### Expected result

```text
Frames H→A and B→S
Packet H→S   TTL 63
```

## 3. What if another router sits before the server?

Insert a second router with interfaces C and D between B and S. Trace all three links.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
H→A   B→C   D→S
Packet H→S   TTL 62
```

A third frame is required. Two routers forwarded the packet. Each reduced the TTL by one in this example.

### If your result differs

If you wrote A as the packet destination, put the layer two frame and layer three packet on separate rows.

## 4. Check your understanding

How many forwarding steps occur on one shared Ethernet link?

**Worked answer.** For direct delivery between these hosts there is no router hop. The initial TTL is unchanged.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
