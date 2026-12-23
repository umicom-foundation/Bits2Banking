<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/388-unfinished-line.md

PURPOSE:
Demonstrate the lesson with read-fragment.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Will the rest of a long word become another search?

**Episode 388** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Reserve space for the ending zero

*Sara and Sammy look at `read-fragment.c` on the office monitor.*

**Sara** “I'm using a very small input array and I typed average. If only four letters fit, what happens to the last three?”

**Sammy** “Draw five boxes. Leave the last one for the terminating zero. Try to fit average into the four remaining places. On a new line write put. That's the next request we want to read.”

## 0:25–1:15 · Fit four letters and a terminator

*Show [Fit four letters and a terminator](../../../assets/illustrations/c-workshop/score-series/fragment-36-trace.svg) on @image1. Cover the last three letters and mark the end of the line.*

**Sara** “I could fit a, v, e and r. That leaves a, g and e. I don't remember pressing Enter between the r and the next a.”

**Sammy** “The bounded reader keeps reading to the end of a rejected line. It reports LINE_BAD for the overlong input. The loop then starts again with the next complete line. We only display the buffer after a successful read.”

**Sara** “So if we stopped reading as soon as the array filled up, could the next call start in the middle of the same word?”

## 1:15–2:20 · Discard one invalid request

*Show [Discard one invalid request](../../../assets/illustrations/c-workshop/score-series/fragment-36-result.svg) on @image1. Point out that age never appears as a separate request.*

**Sammy** “Yes. Look at the loop in the reader. Once it knows the line is bad it can stop storing characters, but when should it stop reading them?”

**Sara** “At the end of that line. Then the next call starts with the p in put, exactly where I started typing the next request.”

**Sammy** “Replace average with aver and repeat the two-line demonstration. This time both entries should fit. If you see age as a separate entry in the first run, check where the reader stops consuming input.”

[Follow the written steps](../../../start/computer-to-c/partial-names/36-unfinished-line.md) · [Previous episode](387-number-or-row.md) · [Next episode](389-count-the-replies.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if I paste too much into the search box?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if I paste too much into the search box?

**Episode 388** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Retire the last menu if the reader rejects a new line.

## 0:00–0:33 · A pasted note

*Adam (@image4) is reading a message from the photographer. Sammy (@image2) notices that the same entrance is still on the screen.*

**Adam.** Hey Sammy, that’s odd. I copied the name of the lift from the message and I’m looking at the entrance again.

**Sammy.** What did you do after you pasted it?

**Adam.** It said something about the line. I pressed number one anyway. I thought it might have taken the first bit.

**Sammy.** Let’s work out which number one you got.

## 0:33–1:15 · Look at the earlier reply

**Screen shot · Office display**

Load [find-unfinished-line-desk.png](../../../assets/illustrations/office-video/find-unfinished-line-desk.png) as @image1.

![A rejected request must retire the two east results.](../../../assets/illustrations/office-video/find-unfinished-line-desk.png)

*Show @image1 on the office monitor. Count both spaces aloud.*

*Sammy (@image2) scrolls back one request and covers the long line.*

**Sammy.** Read the first name you can see there.

**Adam.** East entry. Ah, that’s what I had before I copied the message.

**Sammy.** Exactly. Your new line was too long. We didn’t even get as far as looking for a name. What shall we do with that previous list?

**Adam.** Can you take it off the screen?

**Sammy.** I can stop the program using it. The old writing will still be there if you scroll up.

## 1:15–1:48 · Try the paste again

**Screen shot · Full-screen insert**

Load [find-unfinished-line-result.png](../../../assets/illustrations/office-video/find-unfinished-line-result.png) as @image1.

![Scrollback can still show the old answers.](../../../assets/illustrations/office-video/find-unfinished-line-result.png)

*Cut to @image1 full screen. Contrast the first and last replies.*

*Adam (@image4) types the same choice after the message.*

**Adam.** This time it’s asking me to search first. Did we lose the bookmarks?

**Sammy.** No. We’ve put away the answers to the last question. What’s the shortest useful word in the message?

**Adam.** Lift. Let me try that with the slash. There’s north lift.

**Sammy.** Now try that first choice.

**Adam.** Page three. That’s the one.

## 1:48–2:11 · Check the end

*Sammy (@image2) points to the last two letters of window.*

**Adam.** Where did those last two letters go?

**Sammy.** We read right up to the end of your line, even after we knew it wouldn’t fit. Otherwise the next time round you’d be wondering who typed those letters.

[Work through the example](../../../start/computer-to-c/partial-names/36-unfinished-line.md) · [Previous episode](387-number-or-row.md) · [Next episode](389-count-the-replies.md) · [Opening series](index.md)

-->
