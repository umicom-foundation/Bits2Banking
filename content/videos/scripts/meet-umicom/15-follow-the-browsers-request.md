<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/15-follow-the-browsers-request.md

PURPOSE:
Read a GET request and a successful response, then distinguish HTTP from the network link.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does a browser ask a server for?

**Episode 15** · Target 2:18 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a GET request and a successful response, then distinguish HTTP from the network link.

## 0:00–0:38 · Identify the sender

*Islam opens the browser request diagram on the office display.*

**Islam.** Sammy, I open a browser, type an address and press Enter. I see a page. What did the browser actually ask for?

**Sammy.** Let me show you a small part of that conversation. We’ll use a diagram so you can read it without connecting to a website. Look at the left side first. Which program is sending the request?

**Sara.** The browser.

**Sammy.** Right. And the program listening for that request is a web server. Now let’s read the first two fields.

## 0:38–1:23 · Read the request and response

*Show the two request fields. Cover the response until Sara identifies the sender.*

![The browser sends a GET request for the root path and the server answers with status 200.](../../../assets/illustrations/computer-basics/browser-get.png)

[Open the full screen](../../../assets/illustrations/computer-basics/browser-get.png) · @image1

**Sammy.** The method is GET. It tells the server we’d like to retrieve something. The path is a single forward slash. It asks for the root of the site. That’s often where you’ll find its home page.

**Islam.** I can see two hundred and the word OK on the right. Did the browser send that as well?

**Sara.** That must have come back from the server.

**Sammy.** Yes. Two hundred is a status code. In this example the request succeeded. The page data follows in the response. HTTP is the set of rules the browser and server use to understand these messages.

## 1:23–2:18 · Where does each job take place?

*Point to HTTP, IP and Ethernet in turn. Hold the labels on screen for the recap.*

![HTTP describes the request, IP addresses the packets and Ethernet carries local frames.](../../../assets/illustrations/computer-basics/browser-layers.png)

[Open the full screen](../../../assets/illustrations/computer-basics/browser-layers.png) · @image1

**Islam.** So is HTTP what carries the page down the cable?

**Sammy.** Let’s separate those jobs. HTTP describes the request. The transport software handles communication between the programs. IP provides the addressing that helps deliver packets to their destination. On a wired local network, Ethernet carries frames over the link.

**Sara.** If I use Wi-Fi instead, do I have to ask for the page differently?

**Sammy.** No. You can send the same GET request. You’ve changed the local link. You can see why we talk about layers. When you’re trying to understand a connection, ask which part of the job you’re looking at.

**Islam.** Request a page. Deliver the data. Carry it across the link. I can follow that.

[Network layers](../../../start/computer-to-c/03-network-layers.md) · [Previous episode](14-network-without-the-internet.md) · [Next episode](16-one-bit-two-answers.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage a short beginner lesson in the Umicom office.


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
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

**Screen shot · Projector**

Load [osi-request-cards.png](../../../assets/illustrations/office-video/osi-request-cards.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*Show `@image2` standing beside the full projected `@image1`. Follow his finger down the three marked rows as he names each job. Keep the remaining layer names visible and give the audience time to read them.*

**Sammy.** The OSI model gives us seven names for jobs like these. We followed three. Put “What page?” beside Application, “Which destination?” beside Network, and “What signal?” beside Physical. Real network software can group some of these jobs differently. The names help us say which part we're asking about.

**Sara.** That helps. Now when you say the cable carries bits, what exactly is one bit?

**Sammy.** We'll need just one card for that.

*Clear a space on the desk and leave one two-sided card in the frame.*

**Continue reading** [Follow data through the network layers](../../../start/computer-to-c/03-network-layers.md)

[Previous episode](14-network-without-the-internet.md) · [Opening series](index.md) · [Next episode](16-one-bit-two-answers.md)

-->
