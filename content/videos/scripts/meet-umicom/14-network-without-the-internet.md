<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/14-network-without-the-internet.md

PURPOSE:
Stage a short beginner lesson in the Umicom office.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can two computers talk without the internet?

**Episode 14** · Target 3:02 · Umicom office  
**Cast** Sammy, Islam, Adam and Sara

## 0:00–0:42 · The drawing needs to reach the next desk

*Adam (`@image3`) is at one office terminal. Sara (`@image4`) pulls up a chair at the second. Islam (`@image2`) brings a small spare Ethernet switch to Sammy (`@image1`). Use an isolated practice network with a preconfigured local example or a clearly labelled diagram. Leave the office network alone.*

**Adam.** I want Sara to see the drawing from her desk. Do we have to put it on the internet first?

**Sammy.** We can keep it between these two computers. They'll need a local network and a way to share the picture. Let's follow the two cables.

## 0:42–1:27 · Two cables and one switch

*Use the actual cable routes or trace them on the office diagram. Start at Adam's terminal, pass through the switch, and end at Sara's terminal.*

**Sammy.** This is Ethernet. Each computer has a cable to the switch. The switch can pass data between devices on the same network.

**Islam.** Both cables end here. There's no link from this practice switch to the office network.

**Sara.** So when I open the practice page, my browser can still ask Adam's machine for it?

**Sammy.** Yes. We've set up that computer to serve the page on this local network.

## 1:27–2:15 · See what stayed in the room

*On Sara's terminal, show the staged local page with the robot drawing. Use a label for a mock-up. Avoid real network details. On the diagram, add a separate router and a line to another network, without connecting the demonstration.*

![Diagram showing Sara's browser request travelling through a local Ethernet switch to Adam's computer](../../../assets/illustrations/office-video/network-local-path.png)

**Screen shot · Monitor:**

Load [robot-drawing-practice-page.png](../../../assets/illustrations/office-video/robot-drawing-practice-page.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*Look over Sara’s shoulder as `@image1` appears on her desk monitor. `@image2` points to the drawing on “Exactly.” Keep the practice-page heading in frame so the viewer sees that the result came from the local example.*

**Sara.** I've got the drawing. It never needed to leave the room.

**Sammy.** Exactly. If our request had to go to another network, a router would help send it there. The internet connects many networks. For this example, the whole trip stays on the local one.

**Adam.** The switch is enough for the trip to Sara's computer.

## 2:15–3:02 · Follow the trip yourself

*Hold the lab diagram beside the result. Give the viewer a moment to trace the route before adding the arrows.*

**Screen shot · Projector:**

Load [network-local-path.png](../../../assets/illustrations/office-video/network-local-path.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*Put `@image1` on the projector while `@image2` follows Sara’s request from the browser through the switch to Adam’s computer. Pause on the route before pointing out where a router would come in for a different network.*

**Sammy.** Trace it with your finger. Start at Adam's desk, go to the switch and out to Sara's desk. Now imagine making a request to a website outside this room. Which box do we need to add along the way?

**Sara.** The router. But I've got another question. How does my browser's request turn into something the cable can carry?

**Sammy.** Leave the drawing up. We'll follow that next.

*Finish on the two paths and the local lesson link.*

**Continue reading** [Ports, USB and networks](../../../start/computer-to-c/02-ports-and-networks.md)

[Previous episode](13-usb-cables-that-look-the-same.md) · [Opening series](index.md) · [Next episode](15-follow-the-browsers-request.md)
