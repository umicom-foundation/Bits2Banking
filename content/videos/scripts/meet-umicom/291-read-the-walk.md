<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/291-read-the-walk.md

PURPOSE:
Show how to read the two exits from the average program with trace-returns.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does the program return twice when it runs?

**Episode 291** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Separate reading from execution

*Islam and Sammy look at `trace-returns.c` on the office monitor.*

**Islam** “Sammy, look at these three lines. We check the input, return one and then return zero. How can we return twice from the same function?”

**Sammy** “Let's look at how we got those lines onto the screen. We've asked to see seven, eight and twelve. What have we left out between eight and twelve?”

## 0:25–1:15 · Trace the decision

*Show [Trace the decision](../../../assets/illustrations/c-workshop/score-series/mark-20-trace.svg) on @image1. Trace one input at a time and stop at its return statement.*

**Islam** “The sum, the division and the line that prints the result. So what I'm looking at is a selection of lines. How do I know which return we reach?”

**Sammy** “Put your finger on the condition. We asked scanf to read three numbers. Suppose we give it seventy two, then the letter x, then thirty three. How many numbers has it managed to read?”

**Islam** “One. It stops at the x. One is different from three, so the condition is true. That takes us to return one. Do we stop there?”

## 1:15–2:20 · Inspect the statements

*Show [Inspect the statements](../../../assets/illustrations/c-workshop/score-series/mark-20-result.svg) on @image1. Distinguish the three printed statements from the path of a single run.*

**Sammy** “Yes, that ends this call to main. Let's try again with seventy two, seventy three and thirty three. This time all three conversions succeed. Where does that leave us?”

**Islam** “We skip the return just underneath the condition, work out the average, display it and finally return zero. Now I see why you put the line numbers beside them.”

**Sammy** “Open the whole listing and trace those two inputs again. Draw a separate path for each one. Each path finishes at just one return.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/20-read-the-walk.md) · [Previous episode](290-check-replies.md) · [Next episode](292-locate-a-bad-stop.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why would we ask for the same photograph twice?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why would we ask for the same photograph twice?

**Episode 291** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Follow the stops in a file and preserve the return journey.

## 0:00–0:33 · One print missing

*Islam (@image3) lays four prints on the desk and asks Sammy (@image2) to talk her through a tour.*

**Islam.** I gave you a list of five photographs for the walk. You’ve only printed four.

**Sammy.** I’ve got the west door here, then these three pictures of the lifts. Which one am I missing?

**Islam.** If I come back to reception at the end of the walk, what do I show people?

**Sammy.** Ah. You want the west door again.

## 0:33–1:10 · Follow the route

**Screen shot · Office display**

Load [saved-read-the-walk-desk.png](../../../assets/illustrations/office-video/saved-read-the-walk-desk.png) as @image1.

![The first and last of five connected stops both point to photo 12.](../../../assets/illustrations/office-video/saved-read-the-walk-desk.png)

*Show @image1 on the office monitor. Follow the circles from left to right.*

*Islam (@image3) moves a finger along the five circles. Sammy (@image2) holds up the corresponding prints.*

**Islam.** I start here, turn towards the lifts and come back to the same door. We’ve got two entrances. I want everyone to know where we’re meeting.

**Sammy.** All right. I can put the photograph down once and pick it up again at the end. Shall we try that with the program?

**Islam.** Please. Keep my list in the order I gave it to you.

## 1:10–1:44 · Read the results

**Screen shot · Full-screen insert**

Load [saved-read-the-walk-result.png](../../../assets/illustrations/office-video/saved-read-the-walk-result.png) as @image1.

![Stop five returns to the first photograph.](../../../assets/illustrations/office-video/saved-read-the-walk-result.png)

*Cut to @image1 full screen. Compare the first and last lines.*

*Sammy (@image2) points to the first and last lines of the terminal.*

**Sammy.** How many visits have we got?

**Islam.** Five. Twelve, forty two, seventeen, thirty and twelve again. That’s the walk.

**Sammy.** Do you remember when we refused to put two pictures with the same number into the guide?

**Islam.** Yes. That was two different pictures claiming to be twelve. Here I’m asking for the same one twice.

## 1:44–2:14 · Back at reception

*Islam (@image3) hands Sammy (@image2) the first photograph again.*

**Sammy.** Shall I get you a second print?

**Islam.** No, just pass me that one when we get back to the door.

**Sammy.** There you go. And if I’d sorted your list by picture number?

**Islam.** You’d have shown the entrance twice before we’d even set off. Leave the sorting to the index at the back.

[Work through the example](../../../start/computer-to-c/bookmarks/20-read-the-walk.md) · [Previous episode](290-check-replies.md) · [Next episode](292-locate-a-bad-stop.md) · [Opening series](index.md)

-->
