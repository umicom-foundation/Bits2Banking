<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/379-clear-old-answers.md

PURPOSE:
Demonstrate the lesson with fresh-results.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why can I still select an old result?

**Episode 379** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Trace three requests in order

*Sara and Sammy look at `fresh-results.c` on the office monitor.*

**Sara** “My first search returned two names. Then I searched for sum and got nothing. Should the number two still open output?”

**Sammy** “Write down put, sum and out. Use the same two names, input and output, for every search. Beside each request write the number of matches and whether a second row exists.”

## 0:25–1:15 · Predict when row two exists

*Show [Predict when row two exists](../../../assets/illustrations/c-workshop/score-series/fragment-27-trace.svg) on @image1. Ask when the second row should disappear.*

**Sara** “I got two, zero and one. Put is the only one with a second row. I thought we had a bookmark for sum already.”

**Sammy** “Each call starts with an empty result structure. The assignment to menu replaces the previous results even when the new count is zero. The call to choice uses the new count to decide whether row two exists.”

**Sara** “So the fact that sum is a useful name in the course doesn't mean we've put it in this particular table?”

## 1:15–2:20 · Read one search at a time

*Show [Read one search at a time](../../../assets/illustrations/c-workshop/score-series/fragment-27-result.svg) on @image1. Look for the message after each count.*

**Sammy** “Exactly. Read the initial value at the top of this program. If we only replaced the menu after finding something, what would happen on the middle request?”

**Sara** “The first two names would stay on the screen. I'd be able to choose a result from a completely different search.”

**Sammy** “Try two requests in the opposite order, sum followed by put. The message about row two should appear after the second request only. If old results survive, look for an assignment inside a success condition.”

[Follow the written steps](../../../start/computer-to-c/partial-names/27-clear-old-answers.md) · [Previous episode](378-search-and-back.md) · [Next episode](380-one-more-letter.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can the second answer still open after a failed search?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can the second answer still open after a failed search?

**Episode 379** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check that a previous result cannot be selected after an empty, invalid or unsuccessful request.

## 0:00–0:38 · A number left on a scrap of paper

*Sara (@image5) has written a large two on a note. Sammy (@image2) comes over to the desk.*

**Sara.** Sammy, I’ve just tried something. I searched for east, wrote down two for the lobby and then I went to look for another picture.

**Sammy.** Did you find the other one?

**Sara.** No. I put an exclamation mark on the end by mistake. Can I still press two?

**Sammy.** Would you expect two to belong to the name you just tried or the one you were looking at five minutes ago?

## 0:38–1:12 · Keep the paper in view

**Screen shot · Office display**

Load [find-clear-old-answers-desk.png](../../../assets/illustrations/office-video/find-clear-old-answers-desk.png) as @image1.

![A new request replaces the previous menu.](../../../assets/illustrations/office-video/find-clear-old-answers-desk.png)

*Show @image1 on the office monitor. Leave Sara’s note visible beside the monitor.*

*Sammy (@image2) leaves Sara (@image5)’s note by the keyboard and points to the number of choices.*

**Sara.** I suppose if you let me press it I might end up with a picture I’d forgotten all about.

**Sammy.** Exactly. We’ll take those choices off the screen as soon as you make a new request. What number have we got after the warning?

**Sara.** Zero. But have you taken the names off the desk as well?

## 1:12–1:44 · Read the last line

**Screen shot · Full-screen insert**

Load [find-clear-old-answers-result.png](../../../assets/illustrations/office-video/find-clear-old-answers-result.png) as @image1.

![No choice is available until another search finds a name.](../../../assets/illustrations/office-video/find-clear-old-answers-result.png)

*Cut to @image1 full screen. Start with four, then point to zero.*

*Sara (@image5) tries south. Sammy (@image2) points to the different replies on the monitor.*

**Sammy.** Before I answer that, try a word you know we haven’t used.

**Sara.** South. That’s given me zero as well. This one says ready, though.

**Sammy.** I could use that word. I just couldn’t find it. Now read the last line for me.

**Sara.** Four saved names. Good. I thought I’d lost them.

## 1:44–2:08 · Recover the answer

*Sara (@image5) turns the note over. Sammy (@image2) moves the keyboard towards her.*

**Sammy.** How do you get the lobby back?

**Sara.** I’ll type east again. And before I press two I’m going to read what’s written beside it this time.

**Sammy.** Good. You can keep the note for the name instead of the number.

[Work through the example](../../../start/computer-to-c/partial-names/27-clear-old-answers.md) · [Previous episode](378-search-and-back.md) · [Next episode](380-one-more-letter.md) · [Opening series](index.md)

-->
