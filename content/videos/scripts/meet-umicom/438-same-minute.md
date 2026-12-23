<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/438-same-minute.md

PURPOSE:
Demonstrate the lesson with compare-dials.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I tell which reading comes first?

**Episode 438** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Check the hours as well

*Islam and Sammy look at `compare-dials.c` on the office monitor.*

**Islam** “The minutes on one clock say thirty and on the other they say fifteen. If I compare the minutes first, I get the wrong answer. What should I compare?”

**Sammy** “Put 09:30 and 10:15 next to each other. Assume both readings are on the same day. Decide which comes first. Then convert both to minutes from midnight. Do the two methods give the same order?”

## 0:25–1:15 · Use the same starting point

*Show [Use the same starting point](../../../assets/illustrations/c-workshop/score-series/minute-dial-06-trace.svg) on @image1. Cover the hours briefly, then reveal both complete readings.*

**Islam** “Nine thirty comes first. I get five hundred and seventy for that one. The extra hour more than makes up for the smaller minute field in ten fifteen.”

**Sammy** “Both calls to read_minute must succeed before we compare the counts. The first branch checks equality. If the counts differ, the smaller one belongs to the earlier minute of that day.”

**Islam** “Could we just have an if and an else? If the first one isn't earlier, the second one must be.”

## 1:15–2:20 · Compare the two integers

*Show [Compare the two integers](../../../assets/illustrations/c-workshop/score-series/minute-dial-06-result.svg) on @image1. Read the two counts before revealing the comparison.*

**Sammy** “Let's try your suggestion with the same reading in both places. If I ask whether five hundred and seventy is less than five hundred and seventy, which answer will I get?”

**Islam** “False. But I can't say the second one came first either. That's why we've got a separate result for two readings that refer to the same minute.”

**Sammy** “Replace the second reading with 09:30. Check for Same minute. Then exchange the two original readings. Which branch runs now? Put the original values back before the next exercise.”

[Follow the written steps](../../../start/computer-to-c/camera-clock/06-same-minute.md) · [Previous episode](437-clock-desk.md) · [Next episode](439-signed-gap.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did we take both pictures at exactly the same time?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did we take both pictures at exactly the same time?

**Episode 438** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a shared minute label from proof that two events were simultaneous.

## 0:00–0:34 · The moving door

*Islam (@image3) lays two spare prints side by side. Adam (@image4) leans over the desk.*

**Adam.** The door’s shut in that one and it’s open in this one. How did you manage to take both pictures at exactly the same time?

**Islam.** I didn’t. I took one, waited for the door to move and took the other one.

**Sammy.** Have a look at what’s actually written on the back.

**Adam.** Ten oh three. Ten oh three. They’re identical.

## 0:34–1:21 · A missing detail

**Screen shot · Office display**

Load [clock-same-minute-desk.png](../../../assets/illustrations/office-video/clock-same-minute-desk.png) as @image1.

![Both frame labels show 10:03 even though the door moved.](../../../assets/illustrations/office-video/clock-same-minute-desk.png)

*Show @image1 on the office monitor. Hold while Islam supplies possible seconds.*

*Sammy (@image2) covers the prints with a sheet of paper. Islam (@image3) shows the handwritten labels.*

**Sammy.** Could you have taken one at ten oh three and five seconds?

**Islam.** Yes. And the other one at ten oh three and forty seconds.

**Adam.** I see. You left the seconds off when you wrote the labels.

**Sammy.** That still leaves us with a question. Which of those two readings came first?

**Adam.** I can’t tell you that from the labels.

**Islam.** Could the five seconds belong to the open door?

**Adam.** Yes. You made those figures up as an example. We’d have to check the original files.

## 1:21–1:48 · Swap the slips

**Screen shot · Full-screen insert**

Load [clock-same-minute-result.png](../../../assets/illustrations/office-video/clock-same-minute-result.png) as @image1.

![Reversing the first pair changes which label is earlier. Two 10:03 labels tie.](../../../assets/illustrations/office-video/clock-same-minute-result.png)

*Cut to @image1 full screen. Ask for a prediction before the last reply.*

*Adam (@image4) changes the order of the two readings. Sammy (@image2) points to the reply.*

**Adam.** Same minute. Order unknown. If I turn the slips round I get the same answer.

**Sammy.** Good. Try swapping a pair that have different minutes as well.

**Islam.** Now the earlier time moves from the first position to the second.

## 1:48–2:14 · Look again

*Sammy (@image2) uncovers both prints. Islam (@image3) smiles at Adam (@image4).*

**Sammy.** You were going to use the door to put them in order, weren’t you?

**Adam.** Well, it was shut and then you opened it.

**Islam.** What if I was pulling it shut on my way out?

**Adam.** All right. Next time I’m asking for the seconds.

[Work through the example](../../../start/computer-to-c/camera-clock/06-same-minute.md) · [Previous episode](437-clock-desk.md) · [Next episode](439-signed-gap.md) · [Opening series](index.md)

-->
