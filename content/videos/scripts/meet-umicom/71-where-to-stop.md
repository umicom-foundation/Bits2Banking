<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/71-where-to-stop.md

PURPOSE:
Demonstrate the worked example in 15b-read-a-line.md using the matching screen illustrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does the loop know I pressed Enter?

**Episode 71** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read until the end of a line

*Sara and Sammy face the office display. Keep the text large enough to read.*

**Sara** “Sammy, if I call getchar twice, I can get both digits in seventy-two. But what happens when I type a hundred?”

**Sammy** “You’d need another call. And for seven alone you’d have a different problem. Could we use something at the end to tell us when to stop?”

## 0:25–1:15 · Follow three reads

*Show [Follow three reads](../../../assets/illustrations/c-workshop/score-series/15b-trace.svg) on @image1. Stop on the third read before entering the body again.*

**Sara** “When I’ve finished typing I press Enter. Could we keep reading until we get to that?”

**Sammy** “Yes. Look at the word while. Every time we come back to this line we read another character. First we check that the read gave us something. Then we ask whether it’s a newline. Let’s follow seventy-two through those checks.”

**Sara** “Seven gets through. Two gets through. The newline is read as well, but we don’t come back down to the line that prints a digit.”

## 1:15–2:20 · Compare two lines

*Show [Compare two lines](../../../assets/illustrations/c-workshop/score-series/15b-result.svg) on @image1. Leave the empty input line visible on the second run.*

**Sammy** “That’s right. Now run it again and press Enter straight away. How many times will the statements inside the loop run?”

**Sara** “I was going to say once. But the check is at the top. It’s already got a newline. So it won’t print any digits.”

**Sammy** “Give it a try. There’s the end of line message. Now we know how to recognise the separate digits and when to stop. What we still need to do is turn those digits into one number.”

[Follow the written steps](../../../start/computer-to-c/15b-read-a-line.md) · [Previous episode](70-digit-or-number.md) · [Next episode](72-place-value.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “How does the program know I’ve finished typing?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How does the program know I’ve finished typing?

**Episode 71** · Target 2:38 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace a while loop through Enter and end of input.

## 0:00–0:29 · Where to finish

*@image5 types a short line as @image2 watches from beside the office monitor.*

**Sara.** Sammy, I've got a very simple problem. I don't know how many times to call getchar.

**Sammy.** How many digits do you think you'll get?

**Sara.** Well, it could be one. It could be four. I can't write a different program for every person who walks in.

**Sammy.** You don't have to.

## 0:29–1:20 · Two places to read

**Screen shot · Office display**

Load [input-loop.png](../../../assets/illustrations/office-video/input-loop.png) as @image1.

![The last action inside the while loop reads the next character.](../../../assets/illustrations/office-video/input-loop.png)

*Put @image1 on the screen. @image5 points to the first read. @image2 traces the highlighted line back to while.*

**Sammy.** Let's agree on when to stop instead. What do you press when you've finished typing?

**Sara.** Enter.

**Sammy.** Good. Read one character. If it's a newline, you're done. If there's no character available because we've reached the end of the input, we're also done. Otherwise, print what you read and ask for another character.

**Sara.** That's the second getchar at the bottom.

**Sammy.** Yes. Then go back to the question at the top. That's a while loop.

**Sara.** What if I forget the second read?

**Sammy.** Which character would you keep looking at?

## 1:20–2:09 · Two different endings

**Screen shot · Full-screen insert**

Load [input-stop.png](../../../assets/illustrations/office-video/input-stop.png) as @image1.

![The same three digits can end at a newline or at the end of a file.](../../../assets/illustrations/office-video/input-stop.png)

*Replace @image1 with the parallel output. @image5 reads the last line of each panel aloud.*

**Sara.** The same one. It would keep printing nine.

**Sammy.** Exactly. Now read down the left side with me.

**Sara.** Nine, zero, one. End of line. What's different on the right? Same digits, but it says end of input.

**Sammy.** On the right I've given the program a file. The last thing in it was the digit one. There was no newline after it.

**Sara.** So the next read couldn't give you a character.

**Sammy.** Right. We also check whether something went wrong with the read before we call it a normal ending.

## 2:09–2:38 · An empty line

*@image5 taps Enter on a new run without typing anything else. @image2 points to the first question.*

**Sara.** Let me try just pressing Enter. Straight to end of line. It never printed a character.

**Sammy.** How many times did it go round the loop?

**Sara.** None. It checked before it started.

**Sammy.** Exactly. Now we can decide what to do with the digits instead of just printing them back.

[Work through the example](../../../start/computer-to-c/15b-read-a-line.md) · [Previous episode](70-digit-or-number.md) · [Next episode](72-place-value.md) · [Opening series](index.md)

-->
