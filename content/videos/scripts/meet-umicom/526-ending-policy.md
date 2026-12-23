<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/526-ending-policy.md

PURPOSE:
Demonstrate the lesson with title-endings.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can two lines contain the same text and have different endings?

**Episode 526** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Compare the two writes

*Islam and Sammy look at `title-endings.c` on the office monitor.*

**Islam** “You said the two titles are the same, Sammy. But the first file has a newline and the second hasn't. Can I really call them equal?”

**Sammy** “Tell me what you're checking. If I asked you to display the title of lesson eighty-two, would you see a different last word in either file?”

## 0:25–1:15 · Write the same title twice

*Show [Write the same title twice](../../../assets/illustrations/c-workshop/score-series/wide-text-10-trace.svg) on @image1. Point at the argument that adds a newline to just one file.*

**Islam** “No. Both end with free. But if I wanted to add another title straight after it, I'd need to know whether I was starting on a new line.”

**Sammy** “There you are. That's a reason to remember the ending separately. Let's write the same text twice. Watch the second argument. One means we write the newline as well. Zero means we stop after the final letter.”

**Islam** “The string comparison gives me equal text. The next expression checks that the two flags agree as well. One file has a flag of one and the other zero.”

## 1:15–2:20 · Choose what counts as equal

*Show [Choose what counts as equal](../../../assets/illustrations/c-workshop/score-series/wide-text-10-result.svg) on @image1. Change the second argument and predict both outputs.*

**Sammy** “So the second answer is false. Now give both calls a one. Read the two answers. Then change both to zero. Do you expect the second answer to go back to false?”

**Islam** “No. This time both files are missing the newline, so they agree about the ending as well.”

**Sammy** “Exactly. We're checking whether an ending is present on both sides or absent on both. We haven't asked whether the files use identical bytes to mark it.”

[Follow the written steps](../../../start/computer-to-c/long-lines/10-ending-policy.md) · [Previous episode](525-last-letter.md) · [Next episode](527-all-corrections.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Should I report a missing newline?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Should I report a missing newline?

**Episode 526** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a different way to end a line from a missing ending.

## 0:00–0:35 · A missing return

*Islam (@image3) sets two caption slips next to one another on the table. Sammy (@image2) brings a third slip over.*

**Islam.** Both slips say Lift. If I’m checking the spelling I’m happy with either. Why are you asking me about the end of the line again?

**Sammy.** Because I’m going to put this next caption straight after yours. I won’t be adding any spaces or line breaks when I do it. Where will the number go?

**Islam.** It could go right up against the t.

## 0:35–1:24 · Join the slips

**Screen shot · Office display**

Load [proofs-ending-policy-desk.png](../../../assets/illustrations/office-video/proofs-ending-policy-desk.png) as @image1.

![Without a line break the next number runs into the previous caption.](../../../assets/illustrations/office-video/proofs-ending-policy-desk.png)

*Show @image1 on the office monitor. Slide the number up to the t, then down a line.*

*Sammy (@image2) places the number after the t on the first slip. Islam (@image3) moves it onto a fresh line on the second.*

**Sammy.** For this job do you care whether your editor used one byte or two to take you down a line?

**Islam.** No. I care whether it took me down a line at all.

**Sammy.** That’s a nice clear rule. We can write that down before we run the program.

**Islam.** If I were checking whether I’d copied every single byte I’d ask a different question, wouldn’t I?

**Sammy.** Yes. One file would have that extra carriage return. For this job we’ve agreed to accept both ways of moving down a line.

## 1:24–1:49 · Ask two questions

**Screen shot · Full-screen insert**

Load [proofs-ending-policy-result.png](../../../assets/illustrations/office-video/proofs-ending-policy-result.png) as @image1.

![Different encodings of a break agree. A missing ending is reported.](../../../assets/illustrations/office-video/proofs-ending-policy-result.png)

*Cut to @image1 full screen. Underline position five immediately after the t.*

*Islam (@image3) looks at the results on the monitor. Sammy (@image2) traces the four letters.*

**Islam.** Same for the first one. And the second one is different at five. There isn’t a fifth letter.

**Sammy.** Where would you have put the line ending?

**Islam.** Just after the t. Right, that’s position five.

## 1:49–2:10 · Keep the word

*Sammy (@image2) picks up a pencil. Islam (@image3) covers the word with her hand.*

**Islam.** Leave the spelling alone. All I want is a new line before the next number.

**Sammy.** That’s why I gave the missing newline its own message. It tells you exactly what to ask for.

[Work through the example](../../../start/computer-to-c/long-lines/10-ending-policy.md) · [Previous episode](525-last-letter.md) · [Next episode](527-all-corrections.md) · [Opening series](index.md)

-->
