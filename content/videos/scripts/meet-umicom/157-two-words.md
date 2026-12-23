<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/157-two-words.md

PURPOSE:
Show how to read a file name containing a space with arguments.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the terminal give my program three arguments?

**Episode 157** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Count the arguments you supplied

*Islam and Sammy look at `arguments.c` on the office monitor.*

**Islam** “Sammy, I only gave the program a filename and a position. It’s telling me I’ve supplied three things. Where did the third one come from?”

**Sammy** “Let’s have a look at the command you typed. Read me the filename exactly as you see it in the folder.”

## 0:25–1:15 · Group the words

*Show [Group the words](../../../assets/illustrations/c-workshop/score-series/record-41-trace.svg) on @image1. Move across the two words between the quotes.*

**Islam** “My scores, with a space in the middle, followed by dot CSV. Then I put a space and the number two.”

**Sammy** “Right. We know which space belongs to the filename. How would the terminal know? Let’s print each argument on a separate line and put brackets around it. What’s inside the first pair?”

**Islam** “Just the word my. The rest of the filename is in the second pair. That’s pushed the two into the third one.”

## 1:15–2:20 · Remove the quotation marks

*Show [Remove the quotation marks](../../../assets/illustrations/c-workshop/score-series/record-41-result.svg) on @image1. Show where the position moved after the quotes came off.*

**Sammy** “Exactly. Put double quotes around the filename. Leave the space before the two outside the quotes. We don’t even need to open a file to see the difference.”

**Islam** “Now I’ve got the whole name together and the position on the next line. Why are you taking one away from the argument count?”

**Sammy** “Look at where the loop starts. The terminal has supplied an entry for the program itself at index zero. We’re showing just the arguments you typed after the program name.”

[Follow the written steps](../../../start/computer-to-c/records/41-command.md) · [Previous episode](156-proof-before-printing.md) · [Next episode](158-typed-number.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did my title arrive in two pieces?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
