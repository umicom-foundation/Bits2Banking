<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/15-follow-the-browsers-request.md

PURPOSE:
Stage a short beginner lesson in the Umicom office.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does a browser request get onto a cable?

**Episode 15** · Target 3:10 · Umicom office  
**Cast** Sammy, Islam and Sara

## 0:00–0:38 · Sara stops at the word “request”

*The practice drawing is still visible. Sara (`@image4`) leans over the Ethernet cable running to her desk. Sammy (`@image1`) takes a set of blank cards from Islam (`@image2`).*

**Sara.** I can follow the cable now. But I clicked a page in the browser. How does the cable know what a page is?

**Sammy.** The cable carries a signal. Other parts of the computer handle the page and where the request goes. Shall we follow one request from the click down to the cable?

## 0:38–1:22 · Start with what the browser wants

*Show an arrow from Sara's browser to Adam's terminal. Write one question on each of three cards as the cast says it.*

**Islam.** First card. “What are you asking for?”

**Sammy.** The browser is asking for the practice page. That's an application job. The rules it uses to ask for a web page are called HTTP. Now add a different question: “Which computer should receive that request?”

**Sara.** Adam's terminal. That's a separate thing from the name of the page.

**Sammy.** Right. An IP address helps identify the destination. That's a network job.

## 1:22–2:15 · Get down to the signal

*Islam lays the third card next to the cable. Animate a simple pulse along a drawing of the cable. Keep the animation labelled as an illustration.*

**Islam.** We know what you want and where it needs to go. What's the cable's job?

**Sammy.** Carrying a signal the equipment at the other end can read. That's the physical job. Once the request reaches the other computer, its software works back up to the program that can answer it.

**Sara.** So the signal carries the information. The browser and the other software give it meaning.

## 2:15–3:10 · See where the three jobs fit

*Place the three question cards beside the matching lines of an OSI reference chart. Show all seven names from top to bottom: Application, Presentation, Session, Transport, Network, Data link, Physical. Let the audience read the four names outside the conversation.*

![Seven OSI layers with Application, Network and Physical highlighted for Sammy's three questions](../../../assets/illustrations/office-video/osi-request-cards.png)

**Screen shot · Projector:**

Load [osi-request-cards.png](../../../assets/illustrations/office-video/osi-request-cards.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*Show `@image2` standing beside the full projected `@image1`. Follow his finger down the three marked rows as he names each job. Keep the remaining layer names visible and give the audience time to read them.*

**Sammy.** The OSI model gives us seven names for jobs like these. We followed three. Put “What page?” beside Application, “Which destination?” beside Network, and “What signal?” beside Physical. Real network software can group some of these jobs differently. The names help us say which part we're asking about.

**Sara.** That helps. Now when you say the cable carries bits, what exactly is one bit?

**Sammy.** We'll need just one card for that.

*Clear a space on the desk and leave one two-sided card in the frame.*

**Continue reading** [Follow data through the network layers](../../../start/computer-to-c/03-network-layers.md)

[Previous episode](14-network-without-the-internet.md) · [Opening series](index.md) · [Next episode](16-one-bit-two-answers.md)
