<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/532-after-the-gap.md

PURPOSE:
Demonstrate the lesson with check-next-title.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we check that the reader carries on?

**Episode 532** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Predict three calls

*Sara and Sammy look at `check-next-title.c` on the office monitor.*

**Sara** “I checked the empty line and it passed. Does that tell me whether the reader will move on to the next title?”

**Sammy** “It tells us about the first call, Sara. Let's give it a little more to read. Look at the first character in the sample. After that newline, what do you expect to get?”

## 0:25–1:15 · Plan three reads

*Show [Plan three reads](../../../assets/illustrations/c-workshop/score-series/reader-check-04-trace.svg) on @image1. Trace both newline escapes in the source string.*

**Sara** “The whole line for lesson forty-three. I've got a second newline after loops. Then there shouldn't be anything else.”

**Sammy** “Good. We'll make three calls. Keep the answer to the first question in blank. Before we read again after the title, compare the string with the original spelling. Why do you think I did the comparison there?”

**Sara** “We're using the same space again. If we wait until after another read, we can't rely on the title still being there.”

## 1:15–2:20 · Record the three answers

*Show [Record the three answers](../../../assets/illustrations/c-workshop/score-series/reader-check-04-result.svg) on @image1. Cover the last answer before adding another newline.*

**Sammy** “Exactly. We keep the result of the comparison. The third call now only has to tell us whether we've reached the end. You can see the three answers together. Let's add one newline after the last one.”

**Sara** “Then I still get the blank line and the title, but my third read gives me another blank line. I wouldn't have noticed that with only two checks.”

**Sammy** “Run it and look at the last number. That's a useful way to spot an extra line that looks like empty space in an editor.”

[Follow the written steps](../../../start/computer-to-c/line-tests/04-after-the-gap.md) · [Previous episode](531-blank-against-empty.md) · [Next episode](533-proof-expectations.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Will the next photograph still match?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Will the next photograph still match?

**Episode 532** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Verify that a shorter line leaves the next pair intact.

## 0:00–0:37 · The next photograph

*Adam (@image4) puts a small label on the proof below the one Sammy (@image2) has circled.*

**Sammy.** What’s that little tick next to the ramp? I never asked you to change that one.

**Adam.** You told me last time you nearly got them to print it again. I thought I’d better check it was still there.

**Sammy.** Good idea. How are you going to make sure we don’t forget that when we change the program?

**Adam.** I’ve written down what I want for each line.

## 0:37–1:09 · Three answers

**Screen shot · Office display**

Load [checks-after-the-gap-desk.png](../../../assets/illustrations/office-video/checks-after-the-gap-desk.png) as @image1.

![A shorter line is followed by a matching ramp and the end.](../../../assets/illustrations/office-video/checks-after-the-gap-desk.png)

*Show @image1 on the office monitor. Follow the row for the ramp from left to right.*

*Adam (@image4) puts three notes along the bottom of the screen. Sammy (@image2) reads them in order.*

**Sammy.** Different, same, finished. You’ve only given me two pictures.

**Adam.** But I need to know you stopped at the right place. Suppose you read the last one twice?

**Sammy.** You’d see another answer where you expected the end. All right, let’s put them in an array so we can take them in order.

## 1:09–1:42 · A change in the middle

**Screen shot · Full-screen insert**

Load [checks-after-the-gap-result.png](../../../assets/illustrations/office-video/checks-after-the-gap-result.png) as @image1.

![Changing ramp to Ramp makes the second expected answer fail.](../../../assets/illustrations/office-video/checks-after-the-gap-result.png)

*Cut to @image1 full screen. Show the exercise result as Adam spots the change.*

*Sammy (@image2) changes the first letter of ramp on the right. Adam (@image4) points to the second note.*

**Adam.** You didn’t touch the lift. So we’ll still get the first answer right.

**Sammy.** There it is. Now read the second one.

**Adam.** Text differs. I was expecting Same. It’s stopped there.

**Sammy.** Where are you going to look first?

**Adam.** The ramp. That’s the first time what happened was different from what I’d written down.

## 1:42–2:12 · Keep both pictures

*Adam (@image4) corrects the capital letter. Sammy (@image2) puts the notes back on the screen.*

**Sammy.** If I’d only given you one photograph, would you have caught that?

**Adam.** No. I’m keeping the next one in the example.

**Sammy.** Keep your three notes as well. Tomorrow I’ll bring another pair of captions and we’ll see if we can use the same idea without typing out the whole loop again.

[Work through the example](../../../start/computer-to-c/line-tests/04-after-the-gap.md) · [Previous episode](531-blank-against-empty.md) · [Next episode](533-proof-expectations.md) · [Opening series](index.md)

-->
