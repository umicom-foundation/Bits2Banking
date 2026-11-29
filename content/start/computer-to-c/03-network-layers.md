<!--
Umicom Bits2Banking
File: content/start/computer-to-c/03-network-layers.md

PURPOSE:
Teach the seven OSI layers with a familiar network request.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 3. Follow data through the network layers

Imagine opening a page stored on a server. Your browser asks for the page. Several different jobs have to happen before bytes can travel across a cable or through the air.

The **OSI model** groups these jobs into seven layers. It is a way to talk about what each part does. Internet software often groups several of these jobs together.

| Layer | Question to ask |
| --- | --- |
| 7. Application | What is the program asking for? HTTP is one example of how a browser requests a page. |
| 6. Presentation | How will both ends represent the information? Think of a shared text encoding or format. |
| 5. Session | How does the conversation between the endpoints start, continue and finish? |
| 4. Transport | How does data reach the right conversation between programs? TCP and UDP use port numbers here. |
| 3. Network | Which network destination should receive the data? IP addresses help routers move packets between networks. |
| 2. Data link | How does data move over this local link? Ethernet or Wi-Fi can carry it in frames. |
| 1. Physical | How do the bits travel on this link? A cable can use electrical signals and Wi-Fi uses radio. |

## Trace three steps

1. The browser prepares a request. That is an application job.
2. The network software prepares data for the destination. A router can use the destination IP address to decide where to send it next.
3. A network interface sends bits over the local link. The receiving side reads the signals and passes the information back up towards its application.

**Check your answer.** A cable was disconnected. Which layer would you check first? Start with the physical layer. The cable has to carry signals before the other layers can do their work.

[Previous: Ports, USB and networks](02-ports-and-networks.md) · [Next: Decimal, binary and hexadecimal](04-number-systems.md)

