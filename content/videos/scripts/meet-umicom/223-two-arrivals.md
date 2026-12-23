<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/223-two-arrivals.md

PURPOSE:
Show how to accept two additions together with two-results.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can the first addition get through when the second fails?

**Episode 223** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Try both on the copy

*Adam and Sammy look at `two-results.c` on the office monitor.*

**Adam** “Hey Sammy, I'd like to add two results together. If the first one works and the second one doesn't, do I have to go and take the first one out again?”

**Sammy** “Let's try it. We're starting with five records. Read the first request for me and tell me whether you think it'll go through.”

## 0:25–1:15 · Follow the pair

*Show [Follow the pair](../../../assets/illustrations/c-workshop/score-series/grow-23-trace.svg) on @image1. Pause after the first temporary addition.*

**Adam** “Six, 72. We haven't used position six yet, so that's fine. But the other one says six, 33. That's the same position again.”

**Sammy** “Right. The first request will work in our draft. When the second one fails, look at the name of the list we're releasing. Which one is it?”

**Adam** “The draft. So the original should still have five. Can we try the six again straight away with a seven this time?”

## 1:15–2:20 · Compare the two counts

*Show [Compare the two counts](../../../assets/illustrations/c-workshop/score-series/grow-23-result.svg) on @image1. Show the count before trying the valid pair.*

**Sammy** “We can. That's a useful check. If we'd accidentally left the first six in the original list, what would happen when we tried to add it again?”

**Adam** “We'd get another duplicate. The second attempt wouldn't work either. Let's run it. Five after the duplicate and seven after the two different positions.”

**Sammy** “There you are. Both results are worth checking. Now try giving position seven a score of a hundred and one in the first attempt instead. That's a different reason to refuse the pair. Should the original five change?”

[Follow the written steps](../../../start/computer-to-c/growing/23-two-arrivals.md) · [Previous episode](222-independent-draft.md) · [Next episode](224-handover-guide.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is the help desk missing when only the second number was wrong?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is the help desk missing when only the second number was wrong?

**Episode 223** · Target 2:21 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reject a whole submission if one new number conflicts with the open guide.

## 0:00–0:43 · Two facing pages

*Islam (@image3) opens a booklet flat on the desk. Sammy (@image2) places a print on either side of the fold.*

**Islam.** These two have to go together. On the left there’s the help desk. On the right you can see the way out from that desk.

**Sammy.** Right. So if one photograph’s missing, what do you want me to do with the other?

**Islam.** Keep them both back. Otherwise I’ve got an arrow pointing at an empty page.

**Islam.** If that happens can I still use the version I had this morning?

**Sammy.** Yes. We’ll put the pair into a separate draft first.

## 0:43–1:23 · Both lists look fine

**Screen shot · Office display**

Load [album-two-arrivals-desk.png](../../../assets/illustrations/office-video/album-two-arrivals-desk.png) as @image1.

![The pair repeats the ID used for the lift in the guide.](../../../assets/illustrations/office-video/album-two-arrivals-desk.png)

*Show @image1 on the office monitor. Pause on the two seventeens.*

*Sammy (@image2) puts the two incoming numbers beside the existing guide.*

**Sammy.** I’ve checked the new file. Twenty-four and seventeen. Anything wrong with those two numbers?

**Islam.** I’d check them against each other first. They’re different. They’re both in range. What have I missed?

**Sammy.** Have a look at the guide you’ve already approved.

**Islam.** Seventeen’s the lift. I’d completely forgotten about that.

**Sammy.** Exactly. Each file makes sense on its own. We only find the problem when we try to put them together.

## 1:23–1:59 · The missing desk

**Screen shot · Full-screen insert**

Load [album-two-arrivals-result.png](../../../assets/illustrations/office-video/album-two-arrivals-result.png) as @image1.

![A rejected pair leaves the original guide at five pages. The new pair brings it to seven.](../../../assets/illustrations/office-video/album-two-arrivals-result.png)

*Cut to @image1 full screen. Compare the final line for each request.*

*Islam (@image3) points to the last line on the terminal.*

**Islam.** Desk absent. So you’ve turned down the first one as well?

**Sammy.** I put it in my working copy. Then I tried the second picture and found the number had already been used. What did you ask me to do?

**Islam.** Keep them both back. Good. You’ve still got the five approved pages.

**Sammy.** Yes. Now give me the corrected pair.

## 1:59–2:21 · Ready to check

*Islam (@image3) reads the two numbers from the second envelope.*

**Islam.** Twenty-four and twenty-seven.

**Sammy.** There we are. Seven pages. There’s the help desk on page six and the exit on page seven. Before we send it out, let’s open a fresh copy and check both captions.

[Work through the example](../../../start/computer-to-c/growing/23-two-arrivals.md) · [Previous episode](222-independent-draft.md) · [Next episode](224-handover-guide.md) · [Opening series](index.md)

-->
