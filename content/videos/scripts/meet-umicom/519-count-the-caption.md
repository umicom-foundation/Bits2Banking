<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/519-count-the-caption.md

PURPOSE:
Demonstrate the lesson with title-grow.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why use a second pointer for realloc?

**Episode 519** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Separate the prefix and the rest

*Sara and Sammy look at `title-grow.c` on the office monitor.*

**Sara** “Why have you used a pointer called more? Couldn't I put the result straight back into text?”

**Sammy** “Let's follow what would happen if the request failed. Before we ask for more room we've got a perfectly good allocation containing sixty-three characters and a zero. Which variable tells us where that allocation is?”

## 0:25–1:15 · Keep the original pointer until success

*Show [Keep the original pointer until success](../../../assets/illustrations/c-workshop/score-series/wide-text-03-trace.svg) on @image1. Underline the two different pointer variables in the code.*

**Sara** “Text. If I put a null pointer in there instead, I'd lose the address. I wouldn't even know what to pass to free.”

**Sammy** “That's why we keep the result in a separate variable until we've checked it. For this request the old block is still ours if the operation fails. If it succeeds the address might have changed. We use the pointer that came back.”

**Sara** “Now I see the next copy begins at sixty-three. Isn't that where we just put a zero?”

## 1:15–2:20 · Restore the rest of the title

*Show [Restore the rest of the title](../../../assets/illustrations/c-workshop/score-series/wide-text-03-result.svg) on @image1. Show the old terminator being replaced by the capital S.*

**Sammy** “It is. We replace that zero with the first letter of Sizes. Then we copy the rest, including the zero at the end of the complete title. Let's check the two lengths on the screen.”

**Sara** “Sixty-three saved and sixteen added. That makes seventy-nine. I thought we asked for eighty bytes.”

**Sammy** “We did. The last byte contains the new terminator. Try a shorter prefix and see whether the complete length changes. Remember to release the allocation when you're finished with it.”

[Follow the written steps](../../../start/computer-to-c/long-lines/03-count-the-caption.md) · [Previous episode](518-one-byte-forward.md) · [Next episode](520-widest-print.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where do I start counting again?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where do I start counting again?

**Episode 519** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Translate LF and CRLF into one instruction to finish the current line.

## 0:00–0:38 · The narrow column

*Sara (@image5) is measuring a column on the proof. Sammy (@image2) takes the paper she has been writing on.*

**Sara.** Can you tell me how wide I need to make this column?

**Sammy.** Are you going to print the number as well?

**Sara.** Yes. A number, a comma and the caption. I want every line to fit.

**Sammy.** Let’s count how many places you’ll need if each character takes up the same width. Would you include the line ending?

**Sara.** No. That just tells me to start again on the next line.

## 0:38–1:12 · One job for two endings

**Screen shot · Office display**

Load [proofs-count-the-caption-desk.png](../../../assets/illustrations/office-video/proofs-count-the-caption-desk.png) as @image1.

![One signal completes the count for either form of line ending.](../../../assets/illustrations/office-video/proofs-count-the-caption-desk.png)

*Show @image1 on the office monitor. Trace the two possible endings into the box on the right.*

*Sammy (@image2) draws an arrow from each of the two endings to the same box.*

**Sammy.** We’ve already seen that two computers can use different marks for that. I’ve put the part that reads those marks into a little function.

**Sara.** So what do I get back?

**Sammy.** A character you can print, or a message. This message says you’ve reached a line break.

**Sara.** Whichever computer wrote the file?

**Sammy.** For these two endings, yes.

## 1:12–1:52 · The first measurement

**Screen shot · Full-screen insert**

Load [proofs-count-the-caption-result.png](../../../assets/illustrations/office-video/proofs-count-the-caption-result.png) as @image1.

![The second line has 21 printable bytes.](../../../assets/illustrations/office-video/proofs-count-the-caption-result.png)

*Cut to @image1 full screen. Hold on 21 while Sara checks the spaces.*

*Sara (@image5) covers the numbers below the heading. Sammy (@image2) waits while she counts.*

**Sara.** Eight for the heading. Do I put the next one down as nine?

**Sammy.** You’re back on the left of the page now. Where’s your ruler?

**Sara.** At zero. Of course. The entrance gets a measurement of its own.

**Sammy.** What if I forget to move the ruler back?

**Sara.** You’ll tell me the entrance is twenty nine characters across because you’ve given it eight from the heading as well.

## 1:52–2:12 · Leave a space

*Sammy (@image2) slips a blank line below the heading. Sara (@image5) checks the program again.*

**Sara.** Oh, I’ve got a zero. Is that all right?

**Sammy.** Yes. You’ve given the printer an entire line with nothing to print on it. That zero tells you where it is.

[Work through the example](../../../start/computer-to-c/long-lines/03-count-the-caption.md) · [Previous episode](518-one-byte-forward.md) · [Next episode](520-widest-print.md) · [Opening series](index.md)

-->
