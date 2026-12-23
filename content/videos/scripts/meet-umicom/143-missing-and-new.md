<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/143-missing-and-new.md

PURPOSE:
Show how to find missing and added positions with membership.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can both lists have two rows and still have different entries?

**Episode 143** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Look in both directions

*Adam and Sammy look at `membership.c` on the office monitor.*

**Adam** “Sammy, both of these lists have two entries. If I take one count away from the other I get zero. How can there be anything missing?”

**Sammy** “Let’s put the counts aside for a minute. Read the positions in the first list, and for each one show me where it appears in the second.”

## 0:25–1:15 · Reverse the search

*Show [Reverse the search](../../../assets/illustrations/c-workshop/score-series/record-23-trace.svg) on @image1. Underline the shared two and mark the remaining entries.*

**Adam** “I’ve got one and two. Two is there. I can’t find one. So we’ve lost an entry. But the second list has a three.”

**Sammy** “How did you spot the three? Were you still going down the first list when you found it?”

**Adam** “No. I had to start with the other list and look back at the first one. Is that why you’ve called the same function twice?”

## 1:15–2:20 · Check both directions

*Show [Check both directions](../../../assets/illustrations/c-workshop/score-series/record-23-result.svg) on @image1. Follow each count back to the argument order.*

**Sammy** “Exactly. The first time I ask what’s in the first list that I can’t find in the second. Then I swap the arguments. What do the two answers tell me together?”

**Adam** “One position is missing and another one has been added. That explains how we’ve still got the same number of entries.”

**Sammy** “Good. Try the same two positions in both lists, but reverse their order. Before you run it, tell me what each search should find. A change of order alone shouldn’t leave anything missing.”

[Follow the written steps](../../../start/computer-to-c/records/23-delta.md) · [Previous episode](142-caption-changed.md) · [Next episode](144-review-two-files.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How many pictures arrived and how many went missing?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How many pictures arrived and how many went missing?

**Episode 143** · Target 2:27 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Look in both directions to distinguish added and removed pictures.

## 0:00–0:27 · The same total

*@image4 hands @image2 two lists with a total at the bottom of each.*

**Adam.** Hey Sammy, you asked me to check how many pictures had been added. I counted three yesterday and three today, so I’ve written zero.

**Sammy.** Did you see the new photograph Sara took of the south gate?

**Adam.** Yes. That’s on the new list.

**Sammy.** Then how did we end up with the same number?

## 0:27–1:13 · Start from yesterday

**Screen shot · Office display**

Load [compare-two.png](../../../assets/illustrations/office-video/compare-two.png) as @image1.

![ID 7 occurs only in the first list and 12 only in the second.](../../../assets/illustrations/office-video/compare-two.png)

*Show @image1. @image2 traces the left column and @image4 checks the right.*

**Adam.** Somebody’s taken one out.

**Sammy.** Let’s find out which one. I’ll read you yesterday’s numbers. You tell me whether you can find them anywhere on today’s list. Five?

**Adam.** Yes, second one down.

**Sammy.** Seven?

**Adam.** No. I’ve got eight, five and twelve.

**Sammy.** Eight?

**Adam.** Right at the top.

**Sammy.** Good. So seven was on our old list and it’s missing from the new one. Have we actually asked the computer to look for twelve yet?

**Adam.** No. You never read it out.

## 1:13–1:57 · Start from today

**Screen shot · Full-screen insert**

Load [compare-both.png](../../../assets/illustrations/office-video/compare-both.png) as @image1.

![The report identifies the removed picture and the new one.](../../../assets/illustrations/office-video/compare-both.png)

*Swap @image1 to the report. @image4 now leads the search.*

**Sammy.** Your turn. Start with today’s list and I’ll look through yesterday’s.

**Adam.** Eight and five?

**Sammy.** I’ve got both.

**Adam.** Twelve?

**Sammy.** I haven’t got that one. So what have we just found?

**Adam.** The new picture. You used exactly the same question, just the other way round.

**Sammy.** That’s how we’ve written the program as well. We call the same function twice. The first time we give it yesterday’s sheet first. The second time we give it today’s sheet first.

## 1:57–2:27 · Check the total again

*@image4 writes the two changes next to the total.*

**Adam.** Three pictures, take one away and add one. That’s why I still had three.

**Sammy.** And when the report says removed, what exactly did we remove?

**Adam.** A number from the list. We haven’t touched anybody’s photographs.

**Sammy.** Good. Give me those two numbers with your total. Now I know which pictures to check.

**Adam.** Seven came off the list and twelve went on.

[Work through the example](../../../start/computer-to-c/records/23-delta.md) · [Previous episode](142-caption-changed.md) · [Next episode](144-review-two-files.md) · [Opening series](index.md)

-->
