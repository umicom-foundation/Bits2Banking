<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/136-last-empty-slot.md

PURPOSE:
Show how to keep track of available array space with available.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a rejected row use a place in the array?

**Episode 136** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Find the next free element

*Islam and Sammy look at `available.c` on the office monitor.*

**Islam** “Sammy, I’m looking at five attempts and I can only see three places in that array. When do we actually run out of room?”

**Sammy** “Let’s follow them one at a time. We start with three empty places. I give you position one and a score of 72. How many are left?”

## 0:25–1:15 · Trace the second attempt

*Show [Trace the second attempt](../../../assets/illustrations/c-workshop/score-series/record-16-trace.svg) on @image1. Keep the marker on the next free slot through the refusal.*

**Islam** “Two. Then you give me 101 for position two. I’d refuse that one. Does the program still move on to the next place?”

**Sammy** “Have a look at the return inside the check. We leave the function there. Can you find the line that adds one to the number we’ve stored?”

**Islam** “It’s further down, after the assignment. So the count stays at one. When you give me the corrected score, I use the place I was going to use before.”

## 1:15–2:20 · Count successful writes

*Show [Count successful writes](../../../assets/illustrations/c-workshop/score-series/record-16-result.svg) on @image1. Compare the two rows where the count does not move.*

**Sammy** “That’s it. We’ve put 73 in the second place. Now we put 33 in the last one. What does the counter tell you?”

**Islam** “We’ve used all three. If we used that count as the next index we’d be outside the array.”

**Sammy** “Exactly. That’s why the capacity check comes before the write. Read the last two lines of the output. The answer to the request has changed, but the number of occupied places hasn’t.”

[Follow the written steps](../../../start/computer-to-c/records/16-capacity.md) · [Previous episode](135-number-twice.md) · [Next episode](137-replace-the-sheet.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Does a rejected picture take up a place?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does a rejected picture take up a place?

**Episode 136** · Target 2:27 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Separate the number of accepted records from the number of lines read.

## 0:00–0:26 · The empty place

*@image4 arranges two empty picture stands in front of @image2.*

**Adam.** Sammy, you’ve given me room for two pictures. The first line is fine. The second one hasn’t got a title. Am I allowed to look at the third?

**Sammy.** How many pictures have you actually put on the stands?

**Adam.** One.

**Sammy.** Well, let’s see what the program thinks we’ve done.

## 0:26–1:12 · Two counters

**Screen shot · Office display**

Load [shelf-free.png](../../../assets/illustrations/office-video/shelf-free.png) as @image1.

![The invalid second line leaves the next position available for ID 8.](../../../assets/illustrations/office-video/shelf-free.png)

*Bring up @image1. @image2 moves the pictures onto the stands as @image4 reads.*

**Sammy.** You keep track of which line we’re reading. I’ll keep track of how many places we’ve used.

**Adam.** Line one. Picture five.

**Sammy.** One place used.

**Adam.** Line two. Picture seven, no caption.

**Sammy.** I’m still on one. I haven’t put anything down.

**Adam.** Line three. Picture eight, East door.

**Sammy.** There’s my second picture. What line are you on now?

**Adam.** Three. I see what I did. I was using the line number to decide whether there was any room left.

## 1:12–1:57 · Look before writing

**Screen shot · Full-screen insert**

Load [shelf-limit.png](../../../assets/illustrations/office-video/shelf-limit.png) as @image1.

![Both places are full when the fourth line arrives.](../../../assets/illustrations/office-video/shelf-limit.png)

*Replace @image1 with the array and output. @image2 points to the two numbered positions.*

**Sammy.** Let’s look at the two places in memory. The first one’s numbered zero. The second one’s numbered one. How many are we using?

**Adam.** Two.

**Sammy.** So if another picture comes along and we put it straight into position two, where’s that?

**Adam.** Outside the array.

**Sammy.** Right. We check how many places we’ve used before we put anything away. Read me the message for the last line.

**Adam.** Line four, full. At least now I know why picture twelve didn’t appear.

## 1:57–2:27 · Make room for another picture

*@image4 adds a third stand and turns to @image2.*

**Adam.** If I give you three places, do I need to change the number in the check as well?

**Sammy.** Have a look at how we worked out the capacity. We divided the size of the whole array by the size of one picture.

**Adam.** So I’ll change the array and try it again.

**Sammy.** That’s it. Keep an eye on twelve.

**Adam.** I’ll put it on the third stand.

[Work through the example](../../../start/computer-to-c/records/16-capacity.md) · [Previous episode](135-number-twice.md) · [Next episode](137-replace-the-sheet.md) · [Opening series](index.md)

-->
