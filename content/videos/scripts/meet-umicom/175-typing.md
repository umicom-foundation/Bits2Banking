<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/175-typing.md

PURPOSE:
Show how to read a whole line from the keyboard with type-result.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the input stop at the space?

**Episode 175** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Follow the space

*Sara and Sammy look at `type-result.c` on the office monitor.*

**Sara** “Sammy, have a look at this. I'm typing three, a colon, a space and 33. When I read it as one word, all I get is the three and the colon. Where's my score?”

**Sammy** “Leave everything on the screen for a minute. Put your cursor just after the colon. What's sitting between the two numbers?”

## 0:25–1:15 · Locate the separator

*Show [Locate the separator](../../../assets/illustrations/c-workshop/score-series/edit-11-trace.svg) on @image1. Put the cursor between the colon and the first score digit.*

**Sara** “One space. That's the space you told me to put there when we saved the file. Do you want me to take it out?”

**Sammy** “Keep it. The program checking our records expects to find it there. What's happened is that we've asked for a word. When that conversion gets to the space, the word is finished.”

**Sara** “Can I read the whole thing first, the way we did when the numbers were in a file?”

## 1:15–2:20 · Check a complete row

*Show [Check a complete row](../../../assets/illustrations/c-workshop/score-series/edit-11-result.svg) on @image1. Type the row once, pause at the space and press Enter after 33.*

**Sammy** “Absolutely. Have a look at the first argument here. This time we're reading from standard input. In this window that's your keyboard. Go ahead and type the whole line for me.”

**Sara** “Three, colon, space, 33. Press Enter. There we are. Position three, score 33. What happens if I leave out the space now?”

**Sammy** “Give it a go. We'll still receive the complete line. It's the next check that will tell you the format is wrong. Those are two separate steps.”

[Follow the written steps](../../../start/computer-to-c/editing/11-typing.md) · [Previous episode](174-history.md) · [Next episode](176-confirm.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did it take only the first word?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did it take only the first word?

**Episode 175** · Target 2:38 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read one complete line before checking the proposed caption.

## 0:00–0:31 · The missing word

*Islam (@image3) types a caption. Sammy (@image2) watches over her shoulder.*

**Islam.** Hey Sammy, have I got to put quotation marks round this every time?

**Sammy.** Where are you typing it?

**Islam.** Here, inside the program. I wrote West door and all I got was West.

**Sammy.** Ah, do you remember when we asked for just one word?

**Islam.** Yes. Well, I’d quite like both of them this time.

## 0:31–1:23 · Listen for Enter

**Screen shot · Office display**

Load [caption-typing-desk.png](../../../assets/illustrations/office-video/caption-typing-desk.png) as @image1.

![A word ends after West while the line includes door.](../../../assets/illustrations/office-video/caption-typing-desk.png)

*Show @image1 on the office monitor. Follow the space with the cursor. Let Islam finish typing.*

*Sammy (@image2) asks Islam (@image3) to type slowly and stop after the space.*

**Sammy.** When I told the program to read a word, it got to that space and thought, there you are, that’s the word.

**Islam.** Which is perfectly reasonable. I just hadn’t finished.

**Sammy.** Exactly. What can you do to tell me when you’ve finished the whole title?

**Islam.** Press Enter.

**Sammy.** Good. We already have something that reads a line from a file. Instead of giving it the file, I’m going to ask it to listen here at the keyboard.

**Islam.** Shall I try it?

**Sammy.** Go on. Type the whole thing. There you are, both words inside the brackets.

## 1:23–2:15 · Change your mind

**Screen shot · Full-screen insert**

Load [caption-typing-result.png](../../../assets/illustrations/office-video/caption-typing-result.png) as @image1.

![An empty input cancels, the old spelling makes no change, and a new title opens a preview.](../../../assets/illustrations/office-video/caption-typing-result.png)

*Cut to @image1 full screen. Point at each outcome as Sara reads the corresponding input.*

*Sara (@image5) takes the keyboard and runs the program again.*

**Sara.** What if I don’t want to type anything?

**Sammy.** Just press Enter. What do you see?

**Sara.** Cancelled. All right, I’ll try typing exactly what the title was before.

**Sammy.** Include the quotation marks around the A this time. They’re on the sign.

**Sara.** It says no change. That makes sense. I did type something, but I haven’t changed anything.

**Islam.** What if I press the space bar and then Enter?

**Sammy.** Try it. A space gives me something to check. It fails our title rule. An empty line is the shortcut we agreed on for cancelling.

## 2:15–2:38 · A different question

*Islam (@image3) points at the preview.*

**Islam.** Now how do I tell it I’m happy with that one?

**Sammy.** We’ll ask you a second question. And I’d like to know what you think ought to happen if you make a spelling mistake in the answer.

[Work through the example](../../../start/computer-to-c/editing/11-typing.md) · [Previous episode](174-history.md) · [Next episode](176-confirm.md) · [Opening series](index.md)

-->
