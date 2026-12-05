<!--
Umicom Bits2Banking
File: content/videos/scripts/computer-foundations/15-why-networks-have-layers.md

PURPOSE:
Provide a short spoken lesson with a staged office demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why do network diagrams have layers?

**Clip 15** · About 2:54 · Umicom office  
**Cast** Sammy, Islam  
**Written lesson** [Follow data through the network layers](../../../start/computer-to-c/03-network-layers.md)

## 0:00–0:36

*On screen.* Use both terminals with a mock page labelled Equipment notes training page. Place the seven OSI names beside a network diagram.

**Islam:** When I ask the other terminal for a page, the browser does the asking. Does it also decide what signals go down this cable?

**Sammy:** Different parts have different jobs. The OSI model gives us seven names for talking about those jobs. Let's follow three of them first. Keep the complete list beside the drawing.

## 0:36–1:18

*On screen.* Highlight Application, Network and Physical one at a time. Keep the other four names visible in the reference panel.

**Sammy:** At the top, Application is about the request. The browser wants a page. The Network layer is about the destination, which can be identified by an IP address. The Physical layer is about the signal that carries the information on a link.

**Islam:** Same request, three different questions about how it gets there.

## 1:18–2:13

*On screen.* Follow a single request down an arrow and then up at the receiving terminal. Show, without animating all panels, Application, Presentation, Session, Transport, Network, Data link, Physical.

**Sammy:** Exactly. Other layers give us names for the jobs in between, like carrying data on a local link or reaching the right conversation between programs. A real internet stack may group some of these jobs together. Here the list is a way to think about them.

**Islam:** The other computer receives the signal and gets the request to its application.

## 2:13–2:54

*On screen.* Place the question “Which job carries bits on the link?” beside the diagram. Pause before revealing Physical.

**Sammy:** If I ask how the bits travel down the cable, what would you point at?

**Islam:** Physical, right at the bottom.

**Sammy:** That's it. In the written lesson you can go through the remaining names slowly and ask a separate question about each one.

[Previous script](14-how-ethernet-connects-two-devices.md) · [Series contents](index.md) · [Next script](16-what-is-a-bit.md)
