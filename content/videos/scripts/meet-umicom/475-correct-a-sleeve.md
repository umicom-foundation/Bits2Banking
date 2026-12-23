<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/475-correct-a-sleeve.md

PURPOSE:
Demonstrate the lesson with retain-topic.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the number is present but the title is empty?

**Episode 475** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Identify the missing field

*Islam and Sammy look at `retain-topic.c` on the office monitor.*

**Islam** “I can read the number forty-three and then the line stops. If I put that number into my current entry now, I'll still have the title for forty-two.”

**Sammy** “Begin with 42. The for Loop. In the next string look closely at the space after the full stop. There is no title after that space. Decide which two fields should remain available if the reader refuses the line.”

## 0:25–1:15 · Check a partial replacement

*Show [Check a partial replacement](../../../assets/illustrations/c-workshop/score-series/outline-key-15-trace.svg) on @image1. Place the cursor just beyond the separator.*

**Islam** “I'd leave both fields alone. The old entry is complete. The new one hasn't given me enough information to replace it.”

**Sammy** “The parser builds a temporary entry and checks the title length before copying its characters. Only the last assignment replaces the caller's structure. Returning early keeps the saved number and its title together.”

**Islam** “If I know the number is forty-three, why can't I just get the missing words from the outline?”

## 1:15–2:20 · Inspect the saved entry

*Show [Inspect the saved entry](../../../assets/illustrations/c-workshop/score-series/outline-key-15-result.svg) on @image1. Compare both saved fields with their original values.*

**Sammy** “You could design a separate lookup that does that. Here we're checking what was actually in the file. Would adding the title ourselves tell us that the line was incomplete?”

**Islam** “No. It would hide the missing field. I want the reader to report the problem so I can check the original text.”

**Sammy** “Complete the second string with Nested loops. Compile and run again. Look for an acceptance value of one and lesson 43 on the next line. Now omit the full stop. At which check does the reader return?”

[Follow the written steps](../../../start/computer-to-c/match-photos/15-correct-a-sleeve.md) · [Previous episode](474-read-one-sleeve.md) · [Next episode](476-two-sleeves.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if I copy only half the label?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if I copy only half the label?

**Episode 475** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a temporary structure to protect a previous result.

## 0:00–0:45 · A smudge on the label

*Islam (@image3) reads a print under the desk lamp. Sammy (@image2) is writing the details on a pad.*

**Islam.** Camera A, ten eleven. Two and… I can’t read the last digit.

**Sammy.** I’ve already written A. What have I got in the number column?

**Islam.** Forty four. That was the last picture. Don’t put those two together, Sammy!

**Sammy.** What would happen when we went to look it up?

**Islam.** You’d get a perfectly good caption for the wrong picture. We might never notice until we saw the print.

**Sammy.** You spotted that straight away. A computer would happily print what I’d left on that line.

## 0:45–1:15 · Use a second sheet

**Screen shot · Office display**

Load [match-correct-a-sleeve-desk.png](../../../assets/illustrations/office-video/match-correct-a-sleeve-desk.png) as @image1.

![Camera B and photo 44 are safe while the new number is checked.](../../../assets/illustrations/office-video/match-correct-a-sleeve-desk.png)

*Show @image1 on the office monitor. Circle the question mark and leave the left side alone.*

*Sammy (@image2) takes a spare piece of paper. Islam (@image3) points at the question mark on the screen.*

**Sammy.** Let’s try again. I’m going to leave the last complete label alone. Read me what you can see.

**Islam.** A, ten eleven, two, question mark.

**Sammy.** Where did I write it this time?

**Islam.** On a spare bit of paper. You can throw that away if you can’t read the number.

## 1:15–1:50 · Follow the reply

**Screen shot · Full-screen insert**

Load [match-correct-a-sleeve-result.png](../../../assets/illustrations/office-video/match-correct-a-sleeve-result.png) as @image1.

![The invalid label leaves B and 44 together.](../../../assets/illustrations/office-video/match-correct-a-sleeve-result.png)

*Cut to @image1 full screen. Underline the words Last complete label.*

*Islam (@image3) uncovers the last complete label while Sammy (@image2) points to the message.*

**Sammy.** That spare bit of paper is a temporary variable called entry. When do I copy it across?

**Islam.** Once both parts are right. So why can I still see forty four there?

**Sammy.** Read the words just before it.

**Islam.** Last complete label. Camera B, forty four. It’s telling me what we had before I handed you this one.

## 1:50–2:10 · Fill in both fields

*Islam (@image3) turns the sleeve over. Sammy (@image2) waits with his pen.*

**Islam.** There’s another sticker underneath. Twenty one.

**Sammy.** Now you can change both parts. Which camera should you see this time?

**Islam.** A. If it still says B, we’ve only done half the job.

[Work through the example](../../../start/computer-to-c/match-photos/15-correct-a-sleeve.md) · [Previous episode](474-read-one-sleeve.md) · [Next episode](476-two-sleeves.md) · [Opening series](index.md)

-->
