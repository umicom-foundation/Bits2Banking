<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/14-network-without-the-internet.md

PURPOSE:
Trace a JPEG file across one local Ethernet link.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can two computers communicate without the internet?

**Episode 14** · Target 2:18 · Umicom office

**Cast** Sammy, Adam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace a JPEG file across one local Ethernet link.

## 0:00–0:37 · Trace the connection

*Sammy displays a diagram of two computers.*

**Adam.** Sammy, are these computers connected to the internet?

**Sammy.** No. There’s an Ethernet cable between them. Both computers have their network settings in place, and the receiving program is ready. Could we send a file from one to the other?

**Adam.** I thought we’d need the internet to do that.

**Sammy.** Follow the line on the diagram with your finger. Start at computer A. Where do you end up?

**Adam.** At computer B. There’s nothing else in between.

## 0:37–1:24 · One local network link

*Keep the two computers in view. Trace the link once from A to B.*

![Two computers exchange a 50 KB JPEG file over one Ethernet link.](../../../assets/illustrations/computer-basics/local-link.png)

[Open the full screen](../../../assets/illustrations/computer-basics/local-link.png) · @image1

**Sammy.** Exactly. We’ve got a local connection. A collection of devices connected within a limited area is called a local area network, or LAN. Here we’re looking at the simplest case, two computers on one link.

**Sara.** What’s the fifty KB beside the first computer?

**Sammy.** It’s the size of the JPEG file we want to send. JPEG is a format for pictures. KB stands for kilobytes.

**Adam.** Does the whole picture go across the cable in one go?

**Sammy.** On a normal Ethernet network, a file of that size travels in smaller parts. Let’s look more closely at what the network interface sends.

## 1:24–2:18 · What travels over the link?

*Follow the first and last parts. Keep the note about omitted frames visible.*

![The file travels in parts. The drawing omits the intervening frames.](../../../assets/illustrations/computer-basics/local-frames.png)

[Open the full screen](../../../assets/illustrations/computer-basics/local-frames.png) · @image1

**Sammy.** Ethernet carries data in units called frames. Each frame has information for delivery over the local link and room for some data. I’ve shown the beginning, the middle and the end here. We’ve left out the frames in between.

**Sara.** So the receiving computer has to put the data back together before I’ve got the complete file?

**Sammy.** Yes. The networking software and the program receiving the file handle that. Here’s a question for you. If we disconnect the internet connection elsewhere in the building, which part of our diagram have we removed?

**Adam.** None of it. Both computers and the cable are still there.

**Sammy.** That’s why this local transfer can still work.

[A local network](../../../start/computer-to-c/02-ports-and-networks.md) · [Previous episode](13-usb-cables-that-look-the-same.md) · [Next episode](15-follow-the-browsers-request.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage a short beginner lesson in the Umicom office.


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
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

**Screen shot · Monitor**

Load [robot-drawing-practice-page.png](../../../assets/illustrations/office-video/robot-drawing-practice-page.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*Look over Sara’s shoulder as `@image1` appears on her desk monitor. `@image2` points to the drawing on “Exactly.” Keep the practice-page heading in frame so the viewer sees that the result came from the local example.*

**Sara.** I've got the drawing. It never needed to leave the room.

**Sammy.** Exactly. If our request had to go to another network, a router would help send it there. The internet connects many networks. For this example, the whole trip stays on the local one.

**Adam.** The switch is enough for the trip to Sara's computer.

## 2:15–3:02 · Follow the trip yourself

*Hold the lab diagram beside the result. Give the viewer a moment to trace the route before adding the arrows.*

**Screen shot · Projector**

Load [network-local-path.png](../../../assets/illustrations/office-video/network-local-path.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*Put `@image1` on the projector while `@image2` follows Sara’s request from the browser through the switch to Adam’s computer. Pause on the route before pointing out where a router would come in for a different network.*

**Sammy.** Trace it with your finger. Start at Adam's desk, go to the switch and out to Sara's desk. Now imagine making a request to a website outside this room. Which box do we need to add along the way?

**Sara.** The router. But I've got another question. How does my browser's request turn into something the cable can carry?

**Sammy.** Leave the drawing up. We'll follow that next.

*Finish on the two paths and the local lesson link.*

**Continue reading** [Ports, USB and networks](../../../start/computer-to-c/02-ports-and-networks.md)

[Previous episode](13-usb-cables-that-look-the-same.md) · [Opening series](index.md) · [Next episode](15-follow-the-browsers-request.md)

-->
