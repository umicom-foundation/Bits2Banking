<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/489-approved-set.md

PURPOSE:
Demonstrate the lesson with count-changes.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can one function return all the differences?

**Episode 489** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Give each count a name

*Islam and Sammy look at `count-changes.c` on the office monitor.*

**Islam** “I need three answers from the same comparison. I want to know what's missing, what's extra and which titles changed. Do I have to call the function three times?”

**Sammy** “Write three headings on paper. Compare the reference with the revised file. Put 42 under missing, 49 under extra and 41 under changed. Count the entries under each heading before you run the program.”

## 0:25–1:15 · Make a tally

*Show [Make a tally](../../../assets/illustrations/c-workshop/score-series/outline-compare-05-trace.svg) on @image1. Trace each changed entry to one counter.*

**Islam** “There is one entry in each column. I can see why a single total of three wouldn't be much help if I wanted to correct the file.”

**Sammy** “The return type is a structure with three counters. The first pass finds missing numbers and changed titles. The reverse pass finds extra numbers. The program then checks the sequence separately, because the counters ignore where each entry appeared.”

**Islam** “Could I get the number of extra entries by subtracting the two row counts?”

## 1:15–2:20 · Read the three counts and two decisions

*Show [Read the three counts and two decisions](../../../assets/illustrations/c-workshop/score-series/outline-compare-05-result.svg) on @image1. Distinguish the three quantities from the two yes or no answers.*

**Sammy** “Look at the row counts from the first exercise. We took one entry away and added another. What did that do to the length of the list?”

**Islam** “Nothing. The lengths were equal, but we had both a missing entry and an extra one. That's why we need the search in each direction.”

**Sammy** “Use loop-order.txt for the second file. All three counters should now be zero. Check the last two answers carefully. How can the content agree when the sequence differs?”

[Follow the written steps](../../../start/computer-to-c/photo-approvals/05-approved-set.md) · [Previous episode](488-extra-prints.md) · [Next episode](490-last-good-list.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How many things should we ask the printer to check?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How many things should we ask the printer to check?

**Episode 489** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Group three independent counts in a structure and reuse the comparison.

## 0:00–0:35 · The printer rings

*Sammy (@image2) answers the phone. Islam (@image3) looks at the two sheets while he reaches for a pen.*

**Sammy.** Yes, I’ll send you the details in a moment. Thank you. Islam, he wants to know how many things we’d like him to look at.

**Islam.** Are you going to tell him three photographs are missing?

**Sammy.** No, because only one’s missing. Tell me what you’ve got there.

**Islam.** Eight is missing, fifty five is extra and the wording on forty four needs checking.

## 0:35–1:09 · Give each count a place

**Screen shot · Office display**

Load [approval-approved-set-desk.png](../../../assets/illustrations/office-video/approval-approved-set-desk.png) as @image1.

![Photo 8 is missing, 55 is extra and 44 needs a wording check.](../../../assets/illustrations/office-video/approval-approved-set-desk.png)

*Show @image1 on the office monitor. Read each number alongside its reason.*

*Sammy (@image2) draws three small boxes on the whiteboard. Islam (@image3) names each one.*

**Sammy.** If I gave you one box for the whole lot, what would you have written in it?

**Islam.** Three. And he’d be ringing us back asking what I meant.

**Sammy.** So give each one a name. These three numbers go together. We can put them in a structure and give the whole thing back to the program.

## 1:09–1:52 · Count the words once

**Screen shot · Full-screen insert**

Load [approval-approved-set-result.png](../../../assets/illustrations/office-video/approval-approved-set-result.png) as @image1.

![There is one finding in each category.](../../../assets/illustrations/office-video/approval-approved-set-result.png)

*Cut to @image1 full screen. Point at the one beside Wording.*

*Islam (@image3) follows the two searches on screen. Sammy (@image2) points to the middle print.*

**Islam.** Hang on. We go through both lists. Are we going to tell him twice that Lift should be Lift lobby?

**Sammy.** Good question. What do we check on the way back?

**Islam.** Only whether we asked for that photograph at all.

**Sammy.** That’s why you’ll only see one against wording.

**Islam.** So if he sends back just the four we wanted, in a different order, they can still agree?

**Sammy.** Yes. We’ll check the order separately.

## 1:52–2:14 · Send the details

*Sammy (@image2) hands Islam (@image3) the list of numbers. She reads it beside the totals.*

**Islam.** I’ll give him the actual numbers as well. He’ll need those to put it right.

**Sammy.** Exactly. Keep the details with the totals. A number on its own won’t tell him which label to change.

[Work through the example](../../../start/computer-to-c/photo-approvals/05-approved-set.md) · [Previous episode](488-extra-prints.md) · [Next episode](490-last-good-list.md) · [Opening series](index.md)

-->
