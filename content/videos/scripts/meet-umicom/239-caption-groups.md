<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/239-caption-groups.md

PURPOSE:
Show how to count each distinct name once with count-names.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can we report printf on just one line?

**Episode 239** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Find the end of one group

*Sara and Sammy look at `count-names.c` on the office monitor.*

**Sara** “Sammy, I want to see how often each function appears. If I print the name every time I find it, I'm going to get two lines for printf.”

**Sammy** “Let's see if we can print it just once. Put your finger on the first printf and keep it there. With your other hand point to the next name.”

## 0:25–1:15 · Mark the group boundaries

*Show [Mark the group boundaries](../../../assets/illustrations/c-workshop/score-series/grow-43-trace.svg) on @image1. Mark the left edge and the first different name.*

**Sara** “It's another printf, so I'll move on. Now I'm pointing to scanf. Do I stop here or go back one?”

**Sammy** “Stop there. The second finger marks where the next group begins. What are the two index numbers your fingers are pointing to?”

**Sara** “Zero and two. If I subtract zero from two I get two calls. I haven't included scanf in that count. Is that why you've called the second position end?”

## 1:15–2:20 · Read the summary

*Show [Read the summary](../../../assets/illustrations/c-workshop/score-series/grow-43-result.svg) on @image1. Add the counts and compare with the original three calls.*

**Sammy** “Yes. Look at the assignment after we print the count. We can start the next group exactly where the last one ended. Where do we start this time?”

**Sara** “At two, with scanf. Then end moves to three. There isn't an entry at three, so how do I compare the next name?”

**Sammy** “You don't have to. Read the left side of the condition first. When end reaches the count, that check fails and C skips the comparison. Three minus two gives the final count of one.”

[Follow the written steps](../../../start/computer-to-c/growing/43-caption-groups.md) · [Previous episode](238-neighbouring-slips.md) · [Next episode](240-one-answer.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do three photographs give us two repeats or three?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do three photographs give us two repeats or three?

**Episode 239** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Walk from one group of equal captions to the next and report each repeated heading once.

## 0:00–0:32 · Another print arrives

*Sara (@image5) puts a third photograph of a lift between Sammy (@image2) and Islam (@image3) at the desk.*

**Sara.** I found the one we took on the ground floor. Can we add that to the proof as well?

**Islam.** I think your report’s missed one, Sammy. You’ve only got two marks on that piece of paper.

**Sammy.** You’re both right. I’ve made two marks and Sara’s given us three photographs. Let me show you what I counted.

## 0:32–1:15 · Count the joins

**Screen shot · Office display**

Load [album-caption-groups-desk.png](../../../assets/illustrations/office-video/album-caption-groups-desk.png) as @image1.

![The middle Lift photograph takes part in both adjacent pairs.](../../../assets/illustrations/office-video/album-caption-groups-desk.png)

*Show @image1 on the office monitor. Point to B once on the left and twice on the right.*

*Sammy (@image2) lays three prints side by side. Islam (@image3) taps the places where the edges meet.*

**Sammy.** Would you put a pencil between the first two prints?

**Islam.** There you go.

**Sammy.** And one between the last two?

**Islam.** Ah, I see. Two pencils. You’ve been counting the pairs.

**Sara.** I need the number of photographs. The person making the signs wants to know how many to allow for.

**Sammy.** Let’s move those pencils. This time I want to enclose the photographs that have the same caption. Put one at each end of that group.

## 1:15–1:49 · Mark the whole group

**Screen shot · Full-screen insert**

Load [album-caption-groups-result.png](../../../assets/illustrations/office-video/album-caption-groups-result.png) as @image1.

![A group starting at 1 and ending just before 4 occupies three slots.](../../../assets/illustrations/office-video/album-caption-groups-result.png)

*Cut to @image1 full screen. Cover the end mark until the three slips have been counted.*

*Sammy (@image2) puts one pencil before the first Lift slip and the other after the last one.*

**Sammy.** Where does the first lift appear in our sorted list?

**Islam.** At index one. The east entry came first.

**Sammy.** Now run your finger along until you’ve gone past all the lifts. Where did you stop?

**Islam.** Four. There isn’t a picture there.

**Sammy.** That’s fine. We’re marking the end. Four take away one gives us three photographs.

## 1:49–2:14 · One line per heading

*Sara (@image5) reads the report. Sammy (@image2) turns the final slip over.*

**Sara.** Lovely. One heading and the three pages underneath.

**Sammy.** Suppose that last picture had been another view of the east entry. How many headings would you expect to see then?

**Islam.** Two. And I want to see two page numbers under each.

[Work through the example](../../../start/computer-to-c/growing/43-caption-groups.md) · [Previous episode](238-neighbouring-slips.md) · [Next episode](240-one-answer.md) · [Opening series](index.md)

-->
