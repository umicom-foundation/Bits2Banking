<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/115-count-visits.md

PURPOSE:
Trace the C program in 31-check-a-callback.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can the callback remember earlier scores?

**Episode 115** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Write down the two starting values

*Islam and Sammy follow the program on the office display.*

**Islam** “Sammy, can we use that same loop to work out the average? Each time it calls the function, we’re only passing one score.”

**Sammy** “We can. Let me ask you something. If you were doing the calculation by hand, what would you write down after the first two scores?”

## 0:25–1:15 · Keep the summary in the caller

*Show [Keep the summary in the caller](../../../assets/illustrations/c-workshop/score-series/pointer-31-trace.svg) on @image1. Stop after the second addition and read both fields.*

**Islam** “I’d add 72 and 73. I’d have 145 so far, and I’ve used two scores.”

**Sammy** “Right. Those are the two things I’d like you to keep. Look inside main. We’ve given them names, total and count. We start them both at zero. Now follow the ampersand in front of result.”

**Islam** “That gives visit the address of result. And visit passes the same address to add every time. So when the third call starts, we still have 145 and two.”

## 1:15–2:20 · Use the completed summary

*Show [Use the completed summary](../../../assets/illustrations/c-workshop/score-series/pointer-31-result.svg) on @image1. Check the total before revealing the mean.*

**Sammy** “Go ahead and finish it. What do you expect just before we leave the loop?”

**Islam** “A total of 178 and a count of three. I can see why you waited until the end to divide. What if we ask the loop to visit zero scores?”

**Sammy** “Then count stays zero. Look at the condition above the print statement. We skip the division. With all three scores we divide using floating point and display the mean to two decimal places. You should see 59.33.”

[Follow the written steps](../../../start/computer-to-c/pointers/31-check-a-callback.md) · [Previous episode](114-one-loop.md) · [Next episode](116-sort-by-id.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “How can I check a report without reading every line?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can I check a report without reading every line?

**Episode 115** · Target 2:35 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Count missing captions with a callback and a caller-owned counter.

## 0:00–0:29 · A missing caption

*@image3 hands a picture sheet to @image4. @image2 points at the two unlabelled rows.*

**Islam.** I need to know how many pictures are missing captions. If we had a few hundred of these, I wouldn't fancy reading every line.

**Adam.** Couldn't we give our report a different callback?

**Sammy.** We could. But before we do, Islam, if somebody puts a single space in there, do you want us to count it?

## 0:29–1:18 · Agree on the rule

**Screen shot · Projector**

Load [report-blank.png](../../../assets/illustrations/office-video/report-blank.png) as @image1.

![The second and fourth strings have no text before the terminator.](../../../assets/illustrations/office-video/report-blank.png)

*Display @image1. @image3 points to the two pairs of quotes. @image4 writes the expected total.*

**Islam.** For this check I only want the ones with absolutely nothing in them.

**Sammy.** Good. Then we know what to look for. Look at the first byte of each string. What's the first letter of Bay 2?

**Adam.** B. And the next row has just the two quotes. There's nothing between them.

**Sammy.** So what's the first byte in that string?

**Adam.** The zero that ends it.

**Sammy.** Exactly. We don't need to read any further. When we see that zero we add one to our count. How many are you expecting?

**Islam.** Two.

## 1:18–2:06 · Keep a running total

**Screen shot · Full-screen insert**

Load [report-tally.png](../../../assets/illustrations/office-video/report-tally.png) as @image1.

![The tally changes from zero to one to two on the two empty titles.](../../../assets/illustrations/office-video/report-tally.png)

*Switch @image1 to the trace. @image2 covers the total. @image4 follows the count down each row.*

**Adam.** Last time our callback only received the title. How does it remember the answer from the previous visit?

**Sammy.** It doesn't have to. Main keeps the counter. We give the callback its address every time we visit a title.

**Adam.** So I follow the pointer and increase the same counter. Zero, one, still one, then two.

**Islam.** And do I get all those lines in the report?

**Sammy.** Just the last one. The lines above it are for us to follow the calculation. Your report should say missing, two.

## 2:06–2:35 · Change the expected result

*@image3 fills in one caption. @image2 asks @image4 to check the paper total again.*

**Islam.** I've found the second title. It's West door.

**Adam.** Then we should only have one missing.

**Sammy.** Put that title in and run it again. Our little check still expects two, so it should flag the difference. Confirm the new total on the sheet before you change the expected answer.

[Work through the example](../../../start/computer-to-c/pointers/31-check-a-callback.md) · [Previous episode](114-one-loop.md) · [Next episode](116-sort-by-id.md) · [Opening series](index.md)

-->
