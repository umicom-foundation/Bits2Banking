<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/217-ask-photo.md

PURPOSE:
Show how to add a result from the keyboard with type-extra.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What should I type to add the fifth score?

**Episode 217** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Trace a complete input line

*Adam and Sammy look at `type-extra.c` on the office monitor.*

**Adam** “Hey Sammy, can I type the score in myself this time? Every time I've wanted a different number I've been changing the program and building it again.”

**Sammy** “Of course. Let's build this one once. Wait until it asks you for a position and a score. What would you like to try first?”

## 0:25–1:15 · Check each part of the request

*Show [Check each part of the request](../../../assets/illustrations/c-workshop/score-series/grow-17-trace.svg) on @image1. Point to the step that distinguishes a repeated position.*

**Adam** “Position five with a score of zero. I'll type five, comma, zero. Do you want a space after the comma like we had after the colon?”

**Sammy** “Leave the space out for this format. Now press Enter. There's the result. It says Added, and you can see five records. Let's start it again without changing the source.”

**Adam** “I'll try four, comma, zero. It says repeated position. So it understood what I typed. It just couldn't add it because position four's already there.”

## 1:15–2:20 · Type a complete row

*Show [Type a complete row](../../../assets/illustrations/c-workshop/score-series/grow-17-result.svg) on @image1. Type the comma and zero separately before pressing Enter.*

**Sammy** “Exactly. Now try five followed by a comma and press Enter before you type a score. Which part of the program will stop you this time?”

**Adam** “The part that checks the two numbers. There isn't a score to read. I'm getting Invalid row and the count's still four.”

**Sammy** “That's right. Same program, three different answers. Each time you start it, it prepares the original four records again. Next we'll read the five results from a file instead.”

[Follow the written steps](../../../start/computer-to-c/growing/17-ask-photo.md) · [Previous episode](216-unchanged-book.md) · [Next episode](218-read-five.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can the person at reception add a photograph?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can the person at reception add a photograph?

**Episode 217** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read one complete request, reject invalid input and show exactly what was added.

## 0:00–0:29 · A request from reception

*Islam (@image3) sits down at Sammy (@image2)’s terminal. He reaches over to open the editor and she stops him.*

**Islam.** Sammy, you’re not going to ask me to change your program every time somebody brings in a photograph, are you?

**Sammy.** I was just about to show you where to put the number.

**Islam.** Show me where to type it. You can keep the program.

**Sammy.** Fair enough. Let me open the terminal.

## 0:29–1:03 · The prompt

**Screen shot · Office display**

Load [album-ask-photo-desk.png](../../../assets/illustrations/office-video/album-ask-photo-desk.png) as @image1.

![An operator enters number 21 and receives a five-picture total.](../../../assets/illustrations/office-video/album-ask-photo-desk.png)

*Show @image1 on the office monitor. Point to the space after the colon.*

*Sammy (@image2) points at the prompt. Islam (@image3) starts to type.*

**Islam.** Twenty-one. Do you need that colon?

**Sammy.** Yes, and one space after it. That’s how our reader knows where the title starts.

**Islam.** Side ramp. Can I change my mind?

**Sammy.** Before you press Enter you can edit the line. If you decide against it, clear the line and press Enter.

**Islam.** All right. This one’s ready. Five photographs. Good.

## 1:03–1:47 · A number in use

**Screen shot · Full-screen insert**

Load [album-ask-photo-result.png](../../../assets/illustrations/office-video/album-ask-photo-result.png) as @image1.

![Three different replies explain why no new record was added.](../../../assets/illustrations/office-video/album-ask-photo-result.png)

*Cut to @image1 full screen. Let Islam predict the second reply.*

*Islam (@image3) starts a fresh copy and enters the number from the lift.*

**Islam.** Suppose I’ve misread the label and I put seventeen instead?

**Sammy.** Try it. What does it say?

**Islam.** Number in use. I like that. I’d rather check the number than find I’ve just renamed the lift.

**Islam.** Would I get that same warning if I entered the original title?

**Sammy.** Yes. We’re adding a picture here. The number must be new. And look at the count underneath.

**Islam.** Four. Oh, of course. You’ve started from the original file again.

## 1:47–2:13 · The next person

*Islam (@image3) stands up and turns to Sammy (@image2).*

**Islam.** What happens when somebody takes over from me? How will they find what I’ve added?

**Sammy.** At the moment they won’t. We need to keep a copy they can open. And there’s one small problem with our old reader.

**Islam.** It only had room for four!

[Work through the example](../../../start/computer-to-c/growing/17-ask-photo.md) · [Previous episode](216-unchanged-book.md) · [Next episode](218-read-five.md) · [Opening series](index.md)

-->
