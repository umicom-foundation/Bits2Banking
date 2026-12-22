<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/02-open-source-and-closed-source.md

PURPOSE:
Distinguish a program’s source code, the program you run and the licence that covers it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What makes software open source?

**Episode 2** · Target 2:20 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a program’s source code, the program you run and the licence that covers it.

## 0:00–0:35 · Read the message

*Sammy has a text editor open. Islam points to the program on the screen.*

**Islam.** Hey Sammy, what are you working on today?

**Sammy.** I’m looking at a short program in C. When I run it, it displays two words. Can you tell me what they are?

**Islam.** Hello, world. I can see them on the screen. Is that what you mean when you say a program is open source?

**Sammy.** That’s a good question. Let me show you what you’re looking at first.

## 0:35–1:21 · What produced the message?

*Zoom in on the words inside the quotation marks in hello.c. Keep the line ending visible.*

![The highlighted printf line contains the greeting hello, world.](../../../assets/illustrations/computer-basics/source-hello.png)

[Open the full screen](../../../assets/illustrations/computer-basics/source-hello.png) · @image1

**Sammy.** This file is called hello.c. It contains the instructions the programmer wrote. We call that the source code. Look at the line with the word printf. Inside the quotation marks you can read the message. There’s also a backslash and the letter n. Together they tell the program to start a new line.

**Islam.** When I run the program I see the greeting. I don’t see all these instructions.

**Sammy.** Correct. A program called a compiler translates the C code. The program you run and the text I’m editing are two different files.

**Islam.** If you gave me the text, I could change the message. Could I share my version with someone else?

## 1:21–2:20 · Which questions does each file answer?

*Reveal the licence column only after Islam asks about sharing a copy.*

![The program explains its behaviour. The licence describes permissions and conditions.](../../../assets/illustrations/computer-basics/source-terms.png)

[Open the full screen](../../../assets/illustrations/computer-basics/source-terms.png) · @image1

**Sammy.** Let’s check the licence. It sets out the permissions and conditions for using the software. An open-source licence allows you to study the source, make changes and share the software, including modified versions, under its terms.

**Islam.** What if I can download a program free of charge?

**Sammy.** The price tells you how much you pay. With closed-source software, you might receive only the program you can run. You may have no access to the code behind it.

**Islam.** So I have two things to look for. Where can I read the code, and what does the licence allow me to do with it?

**Sammy.** Exactly. Keep those questions together when you open a project.

[Contribute to Bits2Banking](../../../contributing/index.md) · [Previous episode](01-welcome-to-bits2banking.md) · [Next episode](03-why-bits2banking.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage an opening lesson in the Umicom office.


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# What makes software open source?

**Episode 2** · Target 3:09 · Umicom office  
**Cast** Sammy and Islam

## 0:00–0:40 · Islam stops at Sammy's desk

*Sammy (`@image1`) is coding at his terminal. The script opens on a line that prints a greeting. Islam (`@image2`) walks over holding her laptop.*

**Screen shot · Monitor**

Load [studio-hello-source.png](../../../assets/illustrations/office-video/studio-hello-source.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*Start over Islam’s shoulder and push in on `@image1` on Sammy’s monitor. `@image2` points inside the quotation marks as he says, “This little program prints one line.” Keep the original greeting visible until the editing shot.*

**Islam.** Hey Sammy, what's the difference between open-source development and closed-source software? I've got two programs I can download. Does that make them both open source?

**Sammy.** Let's look at what you get with each one. Sit here a second. This little program prints one line. You can run it, and you can open the file I wrote to make it.

*Sammy switches from the output to the source file.*

## 0:40–1:24 · Change one line and see what happens

*Open a practice copy of the Bits2Banking greeting example, `hello.c`. Show the original output first. Cut between the source and expected result. Label a mock terminal view as expected output if a real run is unavailable.*

![Umicom Studio IDE mock-up with the changed hello.c greeting and the expected terminal output before and after](../../../assets/illustrations/office-video/studio-greeting.png)

**Screen shot · Full screen**

Load [studio-greeting.png](../../../assets/illustrations/office-video/studio-greeting.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*Cut straight to `@image1` when Sammy asks Islam to change the words. Keep Sammy’s spoken line over the screen. Hold on the highlighted source line, then move to the matching After line so the viewer sees what changed.*

**Sammy.** These are the instructions people write. We call them *source code*. See the greeting in quotes? Change it to “Welcome to the Umicom office.”

**Islam.** I've changed the line. Does the program say it now?

**Sammy.** Save it. I'll build your copy and run it again.

*Show “Hello from Bits2Banking.” change to “Welcome to the Umicom office.” Give the viewer a moment to match the result to the new source.*

**Islam.** I can see exactly which part made the difference.

## 1:24–2:20 · The licence answers the next question

*Scroll to the licence field in the example's opening comment. Put an inset next to the terminal with the words Use, Change, Share.*

**Screen shot · Monitor**

Load [studio-example-licence.png](../../../assets/illustrations/office-video/studio-example-licence.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*Frame `@image2` alongside `@image1`, with MIT legible in the left panel. When he says, “Check the licence,” move from the MIT label to the three permissions on the right. Keep the whole right panel in frame for his explanation.*

**Islam.** If I can see the file, does that mean I can send my version to a friend?

**Sammy.** Check the licence. An open-source licence lets you use the software, change it and share it, including a changed copy, as long as you follow its terms. This example names the MIT licence. Some projects show their code but still restrict what people can do with it.

**Islam.** So just seeing code on a website doesn't answer the question.

**Sammy.** Exactly. In open-source development, people can also propose changes. The team reviews them and decides what belongs in the project.

## 2:20–3:09 · The other download

*Islam turns her laptop towards Sammy. Show a fictional application window and a tile for its terms. Use no real vendor branding.*

**Screen shot · Monitor**

Load [closed-source-example.png](../../../assets/illustrations/office-video/closed-source-example.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*Place `@image1` on Islam’s laptop as she turns it towards `@image2`. Move in on the Software terms panel when Sammy describes what the developer gives you. Keep the fake app’s name and terms together in the shot.*

**Islam.** What about this app? It opens and does the job. I can't find the source anywhere.

**Sammy.** That's what closed-source software usually looks like. The developer gives you a way to run it and keeps the source private. Its terms explain what you can do with it. You can pay for software or get it for free in either case.

**Islam.** Next time I'll look for the source and the licence before I assume what I can share.

**Sammy.** Good. And if you want a first contribution here, try one lesson. Tell us which step needs a better explanation.

*End on the written lesson and show the next episode title.*

**Continue reading** [Your first C program](../../../lessons/learning-c/01-read-your-first-program.md) · [Contribute to Bits2Banking](../../../contributing/index.md)

[Previous episode](01-welcome-to-bits2banking.md) · [Opening series](index.md) · [Next episode](03-why-bits2banking.md)

-->
