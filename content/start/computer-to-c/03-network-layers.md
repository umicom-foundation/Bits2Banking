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



## Read a browser request

![The browser sends a GET request for the root path and the server answers with status 200.](../../assets/illustrations/computer-basics/browser-get.png)

Read the selected fields from left to right. This is a diagram of a web request. You do not need to type a command or open another site.

1. Find `GET`. It is the HTTP method the browser uses here to request a resource.
2. Find the forward slash, `/`. This path asks for the root of the site.
3. Read the other column. The server replied with `200 OK`. This status tells the browser the request succeeded. The page data follows in the response.
4. Go back to the seven layers. Which row describes the GET request? Which rows explain how an Ethernet frame crosses a copper cable?

HTTP belongs to the application layer. The data link layer deals with frames, and the physical layer carries signals. A browser can make the same HTTP request using Wi-Fi. The local link changes while the meaning of GET stays the same.

[Follow the demonstration in script 15](../../videos/scripts/meet-umicom/15-follow-the-browsers-request.md).

[Previous: Ports, USB and networks](02-ports-and-networks.md) · [Next: Decimal, binary and hexadecimal](04-number-systems.md) · [Course contents](index.md)
