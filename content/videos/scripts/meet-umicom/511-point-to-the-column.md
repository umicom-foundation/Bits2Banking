<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/511-point-to-the-column.md

PURPOSE:
Demonstrate the lesson with outline-column-number.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is index 8 shown as column 9?

**Episode 511** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Number the first nine characters

*Sara and Sammy look at `outline-column-number.c` on the office monitor.*

**Sara** “I've counted across to the w twice. I get nine. The debugger shows eight. Which answer should I use?”

**Sammy** “Use both, Sara. Look just above the first digit. I've numbered the columns starting with one. Below the same digit I've written zero. That's the index we use in C. Now follow the two rows across.”

## 0:25–1:15 · Count the same position twice

*Show [Count the same position twice](../../../assets/illustrations/c-workshop/score-series/text-rows-11-trace.svg) on @image1. Point first at the space and then at the two different letters.*

**Sara** “The eight characters at the beginning agree. The next letter is w on one line and f on the other. The index is eight.”

**Sammy** “So our function adds one and reports column nine. That leaves us a useful answer for the case where the two strings agree all the way to the end. What could we return then?”

**Sara** “Zero. But I see you subtracting one again when you print each letter. What happens if the answer was zero?”

## 1:15–2:20 · Compare the first different letters

*Show [Compare the first different letters](../../../assets/illustrations/c-workshop/score-series/text-rows-11-result.svg) on @image1. Trace the subtraction back to the array index.*

**Sammy** “Look a few lines higher. We check the result first. If it's zero we print Same text and return. We only subtract one when we've got a real position to look up.”

**Sara** “I'll make both titles the same. I should get the message and no index. Does counting bytes always give the column in the editor?”

**Sammy** “With these letters and ordinary spaces, yes. A tab can spread across several screen positions, and some characters use several bytes. That's why we call it a byte column.”

[Follow the written steps](../../../start/computer-to-c/compare-lines/11-point-to-the-column.md) · [Previous episode](510-paired-read-results.md) · [Next episode](512-a-space-apart.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where exactly does Lift become Left?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where exactly does Lift become Left?

**Episode 511** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Turn an array index into a column a reader can find.

## 0:00–0:31 · Turn left at the lift

*Adam (@image4) holds a print with the word Left under it. Sammy (@image2) is halfway through reading the directions on a notice.*

**Adam.** Sammy, I’ve got a question. When I get to this photograph am I supposed to turn left or get in the lift?

**Sammy.** Get in the lift. Why?

**Adam.** Well, have a look at the caption.

**Sammy.** Oh, I missed that completely. It’s amazing what you read when you already know what it’s meant to say.

## 0:31–1:06 · Count from the start

**Screen shot · Office display**

Load [line-point-to-the-column-desk.png](../../../assets/illustrations/office-video/line-point-to-the-column-desk.png) as @image1.

![Column five holds i in the original and e in the copy.](../../../assets/illustrations/office-video/line-point-to-the-column-desk.png)

*Show @image1 on the office monitor. Cover the highlighted tiles until Adam has counted from the start.*

*Sammy (@image2) puts the two spellings above each other. Adam (@image4) points to the second letter of each word.*

**Adam.** There. It’s the second letter.

**Sammy.** It is. But I’m looking at the file in my editor. If I take you to column two, what’s under my cursor?

**Adam.** A zero. You’ve got the photo number on the same line.

**Sammy.** Count it again from the very beginning.

**Adam.** Three, zero, comma, capital L. So the next one is column five.

## 1:06–1:38 · Read the characters

**Screen shot · Full-screen insert**

Load [line-point-to-the-column-result.png](../../../assets/illustrations/office-video/line-point-to-the-column-result.png) as @image1.

![Column 5 corresponds to array index 4.](../../../assets/illustrations/office-video/line-point-to-the-column-result.png)

*Cut to @image1 full screen. Zoom from column five to index four.*

*Sammy (@image2) points to the two highlighted letters. Adam (@image4) looks at the column number.*

**Adam.** Why does the program take one away if we’ve just counted up to five?

**Sammy.** What number does C give the first place in an array?

**Adam.** Zero. So place four is the fifth character.

**Sammy.** Exactly. We count from one when we’re telling the person with the editor where to look.

## 1:38–2:11 · No change

*Adam (@image4) corrects the caption. Sammy (@image2) moves his hands away from the keyboard.*

**Adam.** What does zero mean if you send it back to me as a column?

**Sammy.** We’ve agreed there’s no column zero on your page. It means we didn’t find a difference.

**Adam.** So I ought to check for zero before I take one away?

**Sammy.** Absolutely. Do that first. Only go looking for a character if we’ve actually found one.

[Work through the example](../../../start/computer-to-c/compare-lines/11-point-to-the-column.md) · [Previous episode](510-paired-read-results.md) · [Next episode](512-a-space-apart.md) · [Opening series](index.md)

-->
