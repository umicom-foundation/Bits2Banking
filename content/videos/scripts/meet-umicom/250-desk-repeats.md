<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/250-desk-repeats.md

PURPOSE:
Show how to count names and calls separately with count-uses.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can two functions account for three calls?

**Episode 250** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Follow one pass of the inner loop

*Islam and Sammy look at `count-uses.c` on the office monitor.*

**Islam** “Sammy, I counted three calls in the average program, but the result at the bottom says two. Have I missed something?”

**Sammy** “Let's read the program together. What do we call when we ask for the numbers? And what do we call to read them in?”

## 0:25–1:15 · Count one name at a time

*Show [Count one name at a time](../../../assets/illustrations/c-workshop/score-series/lookup-07-trace.svg) on @image1. Follow the printf row across all three calls.*

**Islam** “Printf asks for the numbers and scanf reads them. Then we call printf again to display the average. Ah, I'm counting the second printf twice.”

**Sammy** “You're right to count it twice if I ask how often we call it. Now let's ask how many different names we'd need to look up in the manual.”

**Islam** “Only two. Is that why you've got a loop inside another loop? One goes through the manual and the other through our three calls?”

## 1:15–2:20 · Check both totals

*Show [Check both totals](../../../assets/illustrations/c-workshop/score-series/lookup-07-result.svg) on @image1. Add the first two counts and compare that sum with the last line.*

**Sammy** “That's the idea. We've picked nine names from the header. Each time we choose a name we start a fresh count. Let's choose puts. How many calls do we find?”

**Islam** “None. But that's just after printf in your list. If I forget to set the count back to zero I'll have two left over from printf.”

**Sammy** “Exactly. Try that change in a copy and watch which names suddenly appear. Then put the counter back inside the outer loop. You should have three calls and two different names.”

[Follow the written steps](../../../start/computer-to-c/lookup/07-desk-repeats.md) · [Previous episode](249-desk-matches.md) · [Next episode](251-desk-prefix.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How many captions need a second look?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How many captions need a second look?

**Episode 250** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Report each group of repeated search keys once with its page numbers.

## 0:00–0:36 · An afternoon deadline

*Islam (@image3) puts a proof and a pencil on Sammy (@image2)’s desk. Sammy (@image2) reaches for the guide.*

**Islam.** The printer’s collecting this at four. I’ve only got time to check the headings we’ve used more than once. Can you get me a list?

**Sammy.** Would you like a line for every photograph?

**Islam.** If you give me nine lines I’m back where I started. Give me the heading once, and write the page numbers beside it.

**Sammy.** Let’s see how long that list would be.

## 0:36–1:14 · Read the sorted pile

**Screen shot · Office display**

Load [desk-desk-repeats-desk.png](../../../assets/illustrations/office-video/desk-desk-repeats-desk.png) as @image1.

![Two of the displayed headings occur on multiple pages.](../../../assets/illustrations/office-video/desk-desk-repeats-desk.png)

*Show @image1 on the office monitor. Read the first two groups before revealing which ones are kept.*

*Sammy (@image2) reads down the slips. Islam (@image3) takes the cards with matching headings.*

**Sammy.** First one’s Bay lift. What’s immediately after it?

**Islam.** East entry.

**Sammy.** So how many copies of Bay lift have we got?

**Islam.** One. I can put that aside. I’ve got two for East entry though. Page three and page eight.

**Sammy.** The next one’s different. That’s where we start the next group.

**Islam.** Lift. I’ve got three of those if I include the one with the small l.

## 1:14–1:44 · The printout

**Screen shot · Full-screen insert**

Load [desk-desk-repeats-result.png](../../../assets/illustrations/office-video/desk-desk-repeats-result.png) as @image1.

![Raising the threshold to three leaves only lift.](../../../assets/illustrations/office-video/desk-desk-repeats-result.png)

*Cut to @image1 full screen. Show the second panel when Islam looks at the clock.*

*Sammy (@image2) points to each line on the screen. Islam (@image3) checks the pages with her pencil.*

**Islam.** Two headings. That’s a much shorter job. Have we missed Lift lobby?

**Sammy.** Is there a second photograph with that whole title?

**Islam.** No. I was just looking at the first word.

**Sammy.** If we want to review every title that starts with Lift, that’s a slightly different request.

## 1:44–2:08 · A smaller job

*Islam (@image3) glances at the clock and folds the guide open.*

**Islam.** Could I start with the ones we’ve used three times or more?

**Sammy.** Certainly. Change the minimum to three. Which line do you expect to be left on that screen?

**Islam.** Lift. I’ll open page two while you do that.

[Work through the example](../../../start/computer-to-c/lookup/07-desk-repeats.md) · [Previous episode](249-desk-matches.md) · [Next episode](251-desk-prefix.md) · [Opening series](index.md)

-->
