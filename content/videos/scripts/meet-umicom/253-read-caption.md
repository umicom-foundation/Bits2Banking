<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/253-read-caption.md

PURPOSE:
Show how to read one search term from the keyboard with read-io.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is pressing Enter the same as reaching the end of input?

**Episode 253** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read the line status first

*Islam and Sammy look at `read-io.c` on the office monitor.*

**Islam** “Sammy, when I run this program and press Enter without typing anything, it says empty name. Isn't that the end of the input?”

**Sammy** “Let's slow it down and look at what you did. You pressed a key. What did that key tell the program about the line you were typing?”

## 0:25–1:15 · Read the keyboard states

*Show [Read the keyboard states](../../../assets/illustrations/c-workshop/score-series/lookup-10-trace.svg) on @image1. Identify which case supplies a line with no characters.*

**Islam** “That I'd finished the line. There just weren't any letters on it. So it did have something to read after all.”

**Sammy** “Exactly. The reader found a line ending. It handed us an empty string. Now imagine the program is reading from a file and reaches the end before getting even one character.”

**Islam** “Then there isn't a line to hand back. That explains why you've got a separate check for the end of the input.”

## 1:15–2:20 · Try two runs

*Show [Try two runs](../../../assets/illustrations/c-workshop/score-series/lookup-10-result.svg) on @image1. Show the second run with only the Enter key pressed.*

**Sammy** “Right. Let's go back to the keyboard. Type PRINTF in capitals and press Enter. Which spelling do you expect to see when we display the match?”

**Islam** “The lowercase one from the list. I can see it before the count. I thought the line that prints the count was the one we were running.”

**Sammy** “Look inside the brackets on that line. Before printf can display the count, the search has to return it. That's when the matching name appears. Run it once more and watch those two lines.”

[Follow the written steps](../../../start/computer-to-c/lookup/10-read-caption.md) · [Previous episode](252-part-of-caption.md) · [Next episode](254-try-another.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do I really have to type those quotation marks?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do I really have to type those quotation marks?

**Episode 253** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read one line from standard input and distinguish a blank line, an invalid row and the end of input.

## 0:00–0:36 · A habit from the terminal

*Islam (@image3) starts the program and types the name of the west door. Sammy (@image2) nudges a spare keyboard towards her.*

**Islam.** I know what you’re going to tell me. I forgot the quotes round West door.

**Sammy.** Actually, I’m going to ask you to leave them off.

**Islam.** Yesterday you made me put them on.

**Sammy.** I did. When did you type the words yesterday?

**Islam.** On the same line as the name of the program.

**Sammy.** And when did you type them today?

**Islam.** After the program asked me to.

## 0:36–1:11 · Two ways in

**Screen shot · Office display**

Load [desk-read-caption-desk.png](../../../assets/illustrations/office-video/desk-read-caption-desk.png) as @image1.

![Quotes group a shell argument. At the prompt the reader receives both words together.](../../../assets/illustrations/office-video/desk-read-caption-desk.png)

*Show @image1 on the office monitor. Point to the name of the program on the first line only.*

*Sammy (@image2) points to the command line and then to the waiting prompt below it.*

**Sammy.** Yesterday the shell had to work out which words belonged together. The quotes helped it pass one argument to the program. Today the program is already running. It’s waiting for you to finish a line.

**Islam.** So it’ll keep the space in the middle?

**Sammy.** Let’s try it. Type West door and press Enter.

**Islam.** There it is. Both words.

## 1:11–1:49 · An empty line

**Screen shot · Full-screen insert**

Load [desk-read-caption-result.png](../../../assets/illustrations/office-video/desk-read-caption-result.png) as @image1.

![A complete two-word caption becomes a lower-case key. Enter alone yields a blank line.](../../../assets/illustrations/office-video/desk-read-caption-result.png)

*Cut to @image1 full screen. Hold for the blank line message.*

*Islam (@image3) starts again and presses Enter without typing. Sammy (@image2) points to the new message.*

**Islam.** It says blank line. Is that the same as saying there’s nothing left to read?

**Sammy.** You did send something. You pressed Enter. Think of a blank line halfway down a letter. Does the letter have to end there?

**Islam.** No, I can have a whole paragraph underneath it.

**Sammy.** Exactly. The reader can tell a blank line from the end of the input.

## 1:49–2:16 · Now try the quotes

*Islam (@image3) types both quotation marks and then looks at the result.*

**Islam.** I can see the quotes in the answer now.

**Sammy.** Yes. When you type them here, they’re part of what you asked me to find.

**Islam.** So if I wanted West door on its own, I’d type the two words and press Enter.

**Sammy.** That’s all you need.

[Work through the example](../../../start/computer-to-c/lookup/10-read-caption.md) · [Previous episode](252-part-of-caption.md) · [Next episode](254-try-another.md) · [Opening series](index.md)

-->
