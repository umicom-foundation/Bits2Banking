<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/231-compare-captions.md

PURPOSE:
Show how to compare two C function names with compare-calls.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which comes first in an index, printf or scanf?

**Episode 231** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Compare the first different characters

*Islam and Sammy look at `compare-calls.c` on the office monitor.*

**Islam** “Sammy, I want to put these two function names in alphabetical order. I can see the p comes before the s. How do you ask C to compare them?”

**Sammy** “Have a look at the first line inside main. The function is called strcmp. What do you think those last three letters stand for?”

## 0:25–1:15 · Find the deciding characters

*Show [Find the deciding characters](../../../assets/illustrations/c-workshop/score-series/grow-34-trace.svg) on @image1. Point at the first character in each name.*

**Islam** “Compare. So if I give it printf and scanf in that order, does it give me the difference between p and s?”

**Sammy** “You might get that difference on your computer. The useful part is the sign. Here the first name comes before the second, so we're looking for a number less than zero.”

**Islam** “Hang on. You've got a one on the screen. I was expecting a negative number. What did you actually print?”

## 1:15–2:20 · Check order and equality

*Show [Check order and equality](../../../assets/illustrations/c-workshop/score-series/grow-34-result.svg) on @image1. Exchange the first two arguments and keep the equality test unchanged.*

**Sammy** “Read the expression after the comma. I asked whether order was less than zero. C gives us one when that's true. What would you expect if I swapped the names around?”

**Islam** “The comparison would go the other way, so that question would give me zero. What about the two identical names underneath?”

**Sammy** “There we test for equality. Compare the two strings, then check whether the result is zero. Change just the last letter in one copy and see which answer changes.”

[Follow the written steps](../../../start/computer-to-c/growing/34-compare-captions.md) · [Previous episode](230-check-positions.md) · [Next episode](232-page-slips.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why do both captions start with L?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why do both captions start with L?

**Episode 231** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the sign of a string comparison and recognise equal captions.

## 0:00–0:32 · A call for directions

*Islam (@image3) holds the phone out to Sammy (@image2) and covers the microphone.*

**Islam.** It’s reception. They’ve got a copy of the guide in front of them. They’d like a list of all the captions in alphabetical order.

**Sammy.** Would you mind asking them something? Where would they like the list?

**Islam.** Inside the back cover. Why are you smiling?

**Sammy.** I thought they wanted me to rearrange the walk round the building.

## 0:32–1:02 · Two headings

**Screen shot · Office display**

Load [album-compare-captions-desk.png](../../../assets/illustrations/office-video/album-compare-captions-desk.png) as @image1.

![The second letters i and o decide the order.](../../../assets/illustrations/office-video/album-compare-captions-desk.png)

*Show @image1 on the office monitor. Reveal the two highlighted letters together.*

*Sammy (@image2) writes Lift and Loading bay on the office display. Islam (@image3) puts a finger under the first letter.*

**Sammy.** Where do we begin?

**Islam.** Both under L. That doesn’t get us very far.

**Sammy.** Move your finger one place to the right.

**Islam.** I’ve got an i and an o. Lift comes first.

**Sammy.** What would you do if those letters matched as well?

**Islam.** Keep moving until I found a difference.

## 1:02–1:50 · Read the sign

**Screen shot · Full-screen insert**

Load [album-compare-captions-result.png](../../../assets/illustrations/office-video/album-compare-captions-result.png) as @image1.

![The comparison is negative, so Lift comes first.](../../../assets/illustrations/office-video/album-compare-captions-result.png)

*Cut to @image1 full screen. Point from the function call to the first rule.*

*Sammy (@image2) points to the comparison in the editor and then to the output.*

**Sammy.** In C we can ask a function called strcmp to compare the two strings. I’ve put Lift on the left. The result here is less than zero.

**Islam.** How much less?

**Sammy.** Suppose the result was minus two on your computer and minus one on mine. Which would you choose?

**Islam.** Lift both times, if the sign is what I’m looking for.

**Sammy.** For this job it doesn’t matter. A negative result puts the left caption first. A positive result puts the other one first.

## 1:50–2:13 · A familiar label

*Islam (@image3) picks up a second photograph of a lift.*

**Islam.** And if I give you two pictures both labelled Lift?

**Sammy.** We’ll get zero. That’s a perfectly good answer for the wording. It still leaves the person at reception with a question.

**Islam.** Which page do I turn to?

[Work through the example](../../../start/computer-to-c/growing/34-compare-captions.md) · [Previous episode](230-check-positions.md) · [Next episode](232-page-slips.md) · [Opening series](index.md)

-->
