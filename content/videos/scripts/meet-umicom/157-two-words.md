<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/157-two-words.md

PURPOSE:
Stage the office conversation “Why did my title arrive in two pieces?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did my title arrive in two pieces?

**Episode 157** · Target 2:28 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Inspect the arguments the terminal gives to a program before searching.

## 0:00–0:26 · One title

*@image3 asks @image2 to look at the terminal.*

**Islam.** Hey Sammy, you know that program you gave me? I’ve typed Bay two and it’s asking me to supply one title. How many titles does it think I’ve given it?

**Sammy.** Let’s ask it. Can you show me exactly what you typed?

**Islam.** The program name, a space, Bay, another space and the number two.

## 0:26–1:12 · Show what arrived

**Screen shot · Office display**

Load [args-split.png](../../../assets/illustrations/office-video/args-split.png) as @image1.

![Bay and 2 arrive as two arguments.](../../../assets/illustrations/office-video/args-split.png)

*Show @image1. @image2 points to the two pairs of brackets.*

**Sammy.** I’ve put a pair of brackets round each value that came through to the program. Read me the first pair.

**Islam.** Bay.

**Sammy.** And the next one?

**Islam.** Just the number two. Oh, the terminal separated them for me.

**Sammy.** That’s right. Each value you pass in when you start the program is called an argument. There’s another one we’ve left off the screen here.

**Islam.** Where’s that?

**Sammy.** At position zero. In this example that’s the name we used to start the program.

## 1:12–1:56 · Keep the space

**Screen shot · Full-screen insert**

Load [args-one.png](../../../assets/illustrations/office-video/args-one.png) as @image1.

![Both terminals deliver the full title as one argument.](../../../assets/illustrations/office-video/args-one.png)

*Replace @image1 with the two terminal examples. @image3 types the quoted title.*

**Sammy.** Put a single quotation mark just before the B. Then another one straight after the two. Try it now.

**Islam.** Bay two. All inside one pair of brackets. Where have the quotation marks gone?

**Sammy.** They told the terminal to keep those words together. Have a look inside the brackets. Did you keep the space you wanted?

**Islam.** Yes. That’s exactly the title I typed.

**Sammy.** Now we’ve got the program name and one value after it. What count do you expect inside our C program?

**Islam.** Two.

## 1:56–2:28 · A longer title

*@image2 offers the keyboard to @image3.*

**Sammy.** Try The old south gate. How many brackets do you want for the title?

**Islam.** One pair round the whole thing. I’ll try it without the quotation marks first so I can see the difference.

**Sammy.** Good. When a command surprises you, look at what actually reached the program. It might save you a long afternoon in the editor.

[Work through the example](../../../start/computer-to-c/records/41-command.md) · [Previous episode](156-proof-before-printing.md) · [Next episode](158-typed-number.md) · [Opening series](index.md)
