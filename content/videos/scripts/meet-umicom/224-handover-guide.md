<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/224-handover-guide.md

PURPOSE:
Show how to calculate the mean from the current count with seven-mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why can’t I divide by three any more?

**Episode 224** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check the numerator and denominator

*Sara and Sammy look at `seven-mean.c` on the office monitor.*

**Sara** “Sammy, can we go back to that average we calculated right at the beginning? I've got seven scores in the file now. Where do I change the three to a seven?”

**Sammy** “Before you change it, suppose you open another file tomorrow with a different number of scores. Do you want to keep editing the program?”

## 0:25–1:15 · Trace the seven scores

*Show [Trace the seven scores](../../../assets/illustrations/c-workshop/score-series/grow-24-trace.svg) on @image1. Keep the zero visible when counting the seven scores.*

**Sara** “No, we already keep a count. I could use that. But one of the scores is zero. Do I count that one as well?”

**Sammy** “Yes. Zero gets added to the total like every other score. Let's work through it. The first five add up to 278. Now add the 72 and the 33. What do you get?”

**Sara** “Three hundred and eighty-three. And I've got seven scores. I nearly used the eight at the bottom because that says how much room we've got.”

## 1:15–2:20 · Check the calculation

*Show [Check the calculation](../../../assets/illustrations/c-workshop/score-series/grow-24-result.svg) on @image1. Compare the printed mean with the calculation on paper.*

**Sammy** “That's exactly why we've kept those two numbers separate. Now look at the conversion just before the division. We want to keep the fractional part of the answer.”

**Sara** “I've got 54.71 on the screen. The calculator gives me a few more digits, but the first two after the point agree. Where can I see the seven records?”

**Sammy** “Open the new file. Count the rows underneath the heading, check the last two positions and add up the values independently. That gives you a check on both numbers we divided.”

[Follow the written steps](../../../start/computer-to-c/growing/24-handover-guide.md) · [Previous episode](223-two-arrivals.md) · [Next episode](225-shorter-list.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I send this copy to reception?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I send this copy to reception?

**Episode 224** · Target 2:19 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Combine two lists, create a separate CSV and reopen it to check the order, numbers and captions.

## 0:00–0:31 · Back at reception

*Sara (@image5) hands Sammy (@image2) the original four photographs. Islam (@image3) brings the new proof to the desk.*

**Sara.** Remember when I couldn’t find a place for the ramp?

**Sammy.** I do. It was sitting on that desk for quite a while.

**Islam.** We’ve got seven now. Can I send this copy to reception?

**Sammy.** Give me a minute. Tell me what you expect to see on the last two pages, without looking at the screen.

## 0:31–1:09 · The two titles

**Screen shot · Office display**

Load [album-handover-guide-desk.png](../../../assets/illustrations/office-video/album-handover-guide-desk.png) as @image1.

![CSV punctuation protects the comma and the quotation marks around B.](../../../assets/illustrations/office-video/album-handover-guide-desk.png)

*Show @image1 on the office monitor. Read the final title from left to right.*

*Islam (@image3) reads from the photographer’s slip. Sammy (@image2) points to the last lines in the text editor.*

**Islam.** Desk, left. Then Exit B, with quotation marks round the B.

**Sara.** Why are there so many quotation marks in the file?

**Sammy.** See the pair just before the B? The reader turns those two into one. It does the same with the next pair. The very last mark tells it we’ve reached the end of the title.

**Sara.** I’d like to see what actually comes out.

## 1:09–1:57 · The reopened copy

**Screen shot · Full-screen insert**

Load [album-handover-guide-result.png](../../../assets/illustrations/office-video/album-handover-guide-result.png) as @image1.

![All seven photographs are in order with the ramp on page four and the lift on page five.](../../../assets/illustrations/office-video/album-handover-guide-result.png)

*Cut to @image1 full screen. Hold the two halves of the list together.*

*Sammy (@image2) points to the list read from the new file.*

**Sammy.** Right. We’ve closed the file and opened that copy again. Sara, will you check the route for me?

**Sara.** Side ramp, then lift. Good. The desk still says left. Exit, and there’s the B with one mark on either side.

**Islam.** And it’s checked all seven?

**Sammy.** The program compared every number and every title, in order. We’ve checked the wording against your slip as well.

**Sara.** So the extra marks stay in the file and the right ones end up on the page.

**Sammy.** Precisely.

## 1:57–2:19 · A visitor’s question

*Sara (@image5) picks up the guide and turns to the page before the lift.*

**Sammy.** Now ask me that question you asked when you first came in.

**Sara.** How do I get to the lift with the camera trolley?

**Sammy.** There, on page four.

**Islam.** Right. That’s the copy I’ll take downstairs.

[Work through the example](../../../start/computer-to-c/growing/24-handover-guide.md) · [Previous episode](223-two-arrivals.md) · [Opening series](index.md)

[Next episode · If the count changes, where does the last picture go?](225-shorter-list.md)

-->
