<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/03-why-bits2banking.md

PURPOSE:
Connect a character, its numerical code and the bits used to store it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did we call it Bits2Banking?

**Episode 3** · Target 2:15 · Umicom office

**Cast** Sammy, Adam and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Connect a character, its numerical code and the bits used to store it.

## 0:00–0:34 · From the name to the keyboard

*Adam points to the name Bits2Banking above the course list.*

**Adam.** Hey Sammy, I’ve been meaning to ask you. Why did you call the project Bits2Banking? What’s a bit got to do with banking?

**Sammy.** Well, Adam, let me ask you something first. If I type a capital A, what do you see?

**Adam.** The letter A.

**Sammy.** That’s right. Now, suppose I save the file, close it and come back tomorrow. How does the computer know which letter to put back on my screen?

## 0:34–1:22 · One letter at three levels

*Start on the letter A. Uncover the number 65 and the eight positions only when Sammy names them.*

![A, the number 65 and the eight bits 01000001 are connected by the ASCII character table.](../../../assets/illustrations/computer-basics/course-byte.png)

[Open the full screen](../../../assets/illustrations/computer-basics/course-byte.png) · @image1

**Adam.** Does it keep a picture of the letter?

**Sammy.** In a plain text file it can keep a number for the letter. Here’s one way to do that. There’s a table called ASCII. Look up capital A and you’ll find the number sixty-five.

**Islam.** And those ones and zeros? Are they another number?

**Sammy.** Read them together and you’ve got the same number written in binary. Each position holds a zero or a one. We call one of those positions a bit. Later, we’ll work out why those two ones represent sixty-five.

**Adam.** So the first part of the name is where we start. Where does the other part come in?

## 1:22–2:15 · What should I learn before programming?

*Trace the three stages from left to right. End on the first stage.*

![Learn to use the computer, examine data and instructions, then begin programming.](../../../assets/illustrations/computer-basics/course-order.png)

[Open the full screen](../../../assets/illustrations/computer-basics/course-order.png) · @image1

**Sammy.** Banking is one field where we can apply what we learn. Before we get there, we’ll learn how a computer stores data, how a processor carries out instructions and how to write programs of our own.

**Islam.** I know a little BASIC. Will that help me?

**Sammy.** Yes. You may already know how to display a message or read a value. If you’ve never written a program before, you can start at the same place. We’ll explain each step as we go.

**Adam.** Can we go back to the keyboard now? I still want to know how the A gets onto the screen in the first place.

**Sammy.** Let’s have a look.

[Learning sequence](../../../start/learning-sequence.md) · [Previous episode](02-open-source-and-closed-source.md) · [Next episode](04-a-look-inside-the-computer.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage an opening lesson in the Umicom office.


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Why did we call it Bits2Banking?

**Episode 3** · Target 3:04 · Umicom office  
**Cast** Sammy, Adam and Islam

## 0:00–0:43 · Adam reads the name on the board

*Sammy (`@image1`) walks between the office desks with a marker. Adam (`@image3`) is looking at the Bits2Banking name on the whiteboard.*

**Adam.** Hey, I've got a question. Why did you call it Bits2Banking? What have bits got to do with a bank?

*Sammy laughs lightly. He writes “Start here” beside a sketch of the office computer.*

**Sammy.** Fair question. “Bits” is at the beginning of the journey. “Banking” is one of the places we can end up. There's a lot in between. Here, stand back a little and I'll show you the route.

## 0:43–1:31 · Draw the route as they talk

*Draw the route from left to right. Bring each label in when Sammy says it. Keep the first step visible throughout.*

![Course diagram showing computer parts, bits and logic, processor instructions, programming and a cash forecast](../../../assets/illustrations/office-video/bits-to-banking-route.png)

**Screen shot · Projector**

Load [bits-to-banking-route.png](../../../assets/illustrations/office-video/bits-to-banking-route.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*Show `@image2` beside the projected `@image1`. Start close on Computer, then track right past Bits, Processor and Programming as Sammy follows the route. Let the last stop come into view at the end.*

**Sammy.** First, we get to know the machine on the desk. What does it do when you press a key? Where does a file go when you save it? Then we look at bits and bytes, and at logic gates, little circuits that combine signals according to rules. From there we can follow an instruction through a processor.

**Adam.** So where does writing a program come in?

**Sammy.** After we've got our bearings. We'll work our way to Assembly, where you describe what the processor should do in small steps. Then we'll use languages like C to describe more of the work in a line. Later we'll look at higher-level languages and larger applications.

## 1:31–2:17 · Can I start with what I know?

*Islam (`@image2`) walks in with a mug. She stops halfway to her desk when she hears the conversation.*

**Islam.** I know a little BASIC. Would that help?

**Sammy.** Sure. If you've ever given a program a list of steps, you'll recognise some of what we do. You can also start with no experience. We'll show you how to set up the tools when you need them. As we develop Umicom applications, we'll turn the pieces we can share into lessons. We'll read the code, show what it does and change one thing so you can see what happens.

**Islam.** That sounds more like something I could try alongside you.

## 2:17–3:04 · Why banking is at the far end

*Sammy puts a small sample on screen. It shows a cash forecast with three labelled figures: money at the start, expected payments in, expected payments out. Use practice figures only.*

**Screen shot · Projector**

Load [cash-forecast-day-one.png](../../../assets/illustrations/office-video/cash-forecast-day-one.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*Start on `@image2` and the whole projected `@image1`. As Sammy asks whether there will be enough money for tomorrow’s payments, move closer to the opening balance, receipts and payments. Leave the labelled sample closing balance visible at the end.*

**Sammy.** Later we can take a real question from treasury: will we have enough money to cover tomorrow's payments? We can work it out on paper, then see how a small program calculates it. By then you'll know where to look in the code to see where the answer came from.

*Adam sets his robot sketch down by the keyboard.*

**Adam.** All right. Before we get to banking, show me what happens when I press this key.

**Sammy.** That's a good place to start.

*End on the desk, with the keyboard and monitor in the same shot.*

**Continue reading** [Introduction to Computers](../../../lessons/00-getting-started/index.md) · [From computers to C](../../../start/computer-to-c/index.md) · [Follow a cash forecast in C](../../../start/computer-to-c/tms-cash-forecast/index.md)

[Previous episode](02-open-source-and-closed-source.md) · [Opening series](index.md) · [Next episode](04-a-look-inside-the-computer.md)

-->
