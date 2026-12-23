<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/139-exactly-enough.md

PURPOSE:
Show how to check both sides of each limit with limits.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can we tell if a boundary check is wrong?

**Episode 139** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Group the examples

*Islam and Sammy look at `limits.c` on the office monitor.*

**Islam** “Sammy, I’ve tried 72 and 73. Both are fine. Where would you look next if you wanted to check this function properly?”

**Sammy** “I’d go straight to the ends of the range. Let’s write down what we expect before looking at the code. What’s the highest score we can accept?”

## 0:25–1:15 · Choose the boundary cases

*Show [Choose the boundary cases](../../../assets/illustrations/c-workshop/score-series/record-19-trace.svg) on @image1. Point to the two endpoints before looking outside them.*

**Islam** “A hundred. So I’ll try a hundred and then 101. At the other end I’ll try zero and minus one.”

**Sammy** “Good. Now have a look at those four zeroes on the screen. If we just thought about the number, what would our answer be?”

**Islam** “Zero. But we agreed on no more than three digits. So I should expect that one to fail too. What are the two numbers you put in the record before each check?”

## 1:15–2:20 · Change one expectation

*Show [Change one expectation](../../../assets/illustrations/c-workshop/score-series/record-19-result.svg) on @image1. Show the altered prediction before revealing the failure.*

**Sammy** “Two and 73. I want to know whether a refused input leaves both of those values alone. Let’s run the checks. Now change the prediction for a hundred. Say we expect it to be refused.”

**Islam** “There’s one failure. But we haven’t changed the function at all. I’ve put the wrong answer in the test.”

**Sammy** “Exactly. When you see a failure, read the input and the prediction together. Go back to the rule before you decide which line needs correcting.”

[Follow the written steps](../../../start/computer-to-c/records/19-boundaries.md) · [Previous episode](138-check-a-file.md) · [Next episode](140-test-the-reader.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do we check both sides of a limit?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do we check both sides of a limit?

**Episode 139** · Target 2:25 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check a table of valid and invalid records and the destination after rejection.

## 0:00–0:26 · One more character

*@image4 brings @image2 two nearly identical captions.*

**Adam.** Sammy, how do you know you’ve got that title limit right? I’ve tried Bay two and South gate and they both work.

**Sammy.** They do. But I could get the limit wrong by one and both of those would still fit. Give me a title that uses every place we’ve allowed.

**Adam.** North entry.

## 0:26–1:11 · Choose a pair of cases

**Screen shot · Office display**

Load [test-near.png](../../../assets/illustrations/office-video/test-near.png) as @image1.

![The maximum ID and title fit. One step beyond either limit fails.](../../../assets/illustrations/office-video/test-near.png)

*Show @image1. @image4 covers the last column. @image2 points to the exclamation mark.*

**Sammy.** Lovely. How many bytes have you got there?

**Adam.** Eleven, including the space.

**Sammy.** Now add an exclamation mark. What do you expect?

**Adam.** That one should fail.

**Sammy.** Write both answers down before we run anything. If I accidentally allow twelve, which example catches me?

**Adam.** The one with the exclamation mark.

**Sammy.** And if I only allow ten?

**Adam.** North entry won’t fit any more. Ah, I need both of them.

**Sammy.** Exactly. Give me the same sort of pair for the picture number.

## 1:11–1:56 · What stayed on screen?

**Screen shot · Full-screen insert**

Load [test-keep.png](../../../assets/illustrations/office-video/test-keep.png) as @image1.

![The test checks the old ID and title as well as the error code.](../../../assets/illustrations/office-video/test-keep.png)

*Replace @image1 with case eleven. @image2 points to the expected ID.*

**Adam.** Nine hundred and ninety nine and one thousand. I’ll add those to the table as well.

**Sammy.** Now look at case eleven. We’ve said we expect a message about the title. Why have I written five and Bay two under it?

**Adam.** That’s the picture you started with.

**Sammy.** Suppose I give you exactly the message you asked for, but I change the picture number to twelve. Would you pass my program?

**Adam.** No. I need to check the message and both fields I’m left with.

## 1:56–2:25 · Try a wrong answer

*@image4 opens a copy of the table while @image2 watches.*

**Sammy.** Try this in your own copy. Leave the program alone. Change the answer you expect for that number from five to twelve.

**Adam.** So I’m making the test wrong on purpose?

**Sammy.** Just for a minute. I want to see it point us to case eleven. Then put five back and check it again.

[Work through the example](../../../start/computer-to-c/records/19-boundaries.md) · [Previous episode](138-check-a-file.md) · [Next episode](140-test-the-reader.md) · [Opening series](index.md)

-->
