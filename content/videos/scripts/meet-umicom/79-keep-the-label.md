<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/79-keep-the-label.md

PURPOSE:
Demonstrate the worked example in 16d-keep-a-picture-record.md using the matching screen illustrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which score came first before the swap?

**Episode 79** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Keep a score with its original position

*Islam and Sammy face the office display. Keep the text large enough to read.*

**Islam** “Sammy, if I move the last score to the front, how will I know where it came from?”

**Sammy** “Let’s keep two pieces of information together. The original position and the actual score. Look at the first pair. What does the one tell us?”

## 0:25–1:15 · Group two fields

*Show [Group two fields](../../../assets/illustrations/c-workshop/score-series/16d-trace.svg) on @image1. Read the pair in the first row before saving it.*

**Islam** “That seventy-two was the first entry. Then the next pair tells me seventy-three was second. How do I ask for just the score?”

**Sammy** “Choose the row with the square brackets. Then put a dot followed by the field name. If I leave out the dot and the field name, I can copy the whole record. Watch what I do before I change the first row.”

**Islam** “You’ve saved it. If you put the third one there straight away, you’d lose the first one before you could move it.”

## 1:15–2:20 · Swap the complete records

*Show [Swap the complete records](../../../assets/illustrations/c-workshop/score-series/16d-result.svg) on @image1. Trace original entry three into the first place on the screen.*

**Sammy** “Exactly. Now the third record goes to the front. The saved one goes in the last place. Let’s print the two fields together and see where everything ended up.”

**Islam** “The first row on the screen says original three, thirty-three. So the array index has changed, but the original position is still with the right number.”

**Sammy** “That’s the distinction I wanted you to see. The index tells us where to look now. The field tells us where that entry started. Next we’ll use it to report an error.”

[Follow the written steps](../../../start/computer-to-c/16d-keep-a-picture-record.md) · [Previous episode](78-find-a-problem.md) · [Next episode](80-print-a-review.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Film the picture review question “How do I keep the right number on a picture?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I keep the right number on a picture?

**Episode 79** · Target 2:41 · Umicom office

**Cast** Sammy, Sara and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep an original picture number and width together in a structure.

## 0:00–0:30 · The label stayed behind

*@image5 moves a proof to the front of the desk. @image4 looks at the labels lying underneath. @image2 points at the gap.*

**Adam.** Sara, you've moved the picture and left the number behind.

**Sara.** Oh, that's exactly what happened in my program. I moved the widths and printed the wrong numbers beside them.

**Sammy.** Give me those two labels. If we attach each number to its picture, what happens when you move one?

**Sara.** They go together.

## 0:30–1:19 · Two members of one record

**Screen shot · Office display**

Load [list-record.png](../../../assets/illustrations/office-video/list-record.png) as @image1.

![The second record has original picture number 5 and width 1281.](../../../assets/illustrations/office-video/list-record.png)

*Put @image1 on the monitor. @image2 points to each member and @image4 reads the second record.*

**Sammy.** That's what I'd like you to do in C. There's a way to keep related pieces of information together. It's called a structure.

**Adam.** What does that bit on the left say?

**Sammy.** It describes one picture. We've decided to keep two things about it. Its number and its width. We call those members.

**Sara.** Let me try reading the right side. The one in square brackets gives me the second picture in my list. Then the dot and the word number give me five.

**Sammy.** Exactly. Now read the width.

**Sara.** Twelve eighty-one.

## 1:19–2:11 · A place to put the first one

**Screen shot · Full-screen insert**

Load [list-move.png](../../../assets/illustrations/office-video/list-move.png) as @image1.

![Keep the first record temporarily, move the second into its place and copy the saved record to the second position.](../../../assets/illustrations/office-video/list-move.png)

*Swap @image1 to the three moves. @image5 sets the first record aside. @image4 moves the other one across. @image2 marks the saved record.*

**Sammy.** Let's exchange the two records. If I copy the second one straight over the first one, what have I got?

**Adam.** Two copies of picture five. Where's picture two gone?

**Sammy.** That's the problem. Sara, keep the first one for me for a moment. Adam, move picture five into the first place. Now Sara can put her copy into the second.

**Sara.** So that's what the variable called saved is doing. I can put a whole record in it?

**Sammy.** Yes. In this example, when you copy the record you copy both numbers in one assignment.

## 2:11–2:41 · Read back the pairs

*@image4 checks the two labels and @image5 calls out the widths. @image2 holds both records up.*

**Adam.** Picture five, twelve eighty-one. Picture two, nine hundred and one.

**Sara.** The order changed, but the numbers stayed with the right pictures.

**Sammy.** Good. Now we can do something useful with that. Let's make a short list of just the pictures we want to change and keep their original numbers.

[Work through the example](../../../start/computer-to-c/16d-keep-a-picture-record.md) · [Previous episode](78-find-a-problem.md) · [Next episode](80-print-a-review.md) · [Opening series](index.md)

-->
