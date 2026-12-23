<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/339-keep-my-list.md

PURPOSE:
Show how to keep the working list after a failed read with protect-table.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Did the first valid line replace one of my names?

**Episode 339** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Keep an independent copy

*Sara and Sammy look at `protect-table.c` on the office monitor.*

**Sara** “Sammy, I know the last row is wrong. What I want to know is what happened when it read the first one. Have I lost the names I already had?”

**Sammy** “Let's write down what you had before the read. Prompt on six and input on seven. Now open the file you're trying to load. What's the first name after the header?”

## 0:25–1:15 · Inspect the partial read

*Show [Inspect the partial read](../../../assets/illustrations/c-workshop/score-series/named-27-trace.svg) on @image1. Follow sum into the temporary table and stop before replacing the original.*

**Sara** “Sum, line nine. That one's fine. If the reader puts it straight into my table, it's going to take the place of prompt.”

**Sammy** “Follow the variable where the reader puts sum. We've given it a separate table to work with. It gets as far as the second request and then finds the x.”

**Sara** “So it can stop there without ever touching the original. Can I check both names? If you just tell me I've got two entries, that's what I had before anyway.”

## 1:15–2:20 · Check both retained entries

*Show [Check both retained entries](../../../assets/illustrations/c-workshop/score-series/named-27-result.svg) on @image1. Read both names, including the first one that could have changed.*

**Sammy** “Look at the two lines under the comparison. Read the name and the number on each. Compare those with what you wrote down at the beginning.”

**Sara** “Prompt six and input seven. There's no sum in there. If the error was on the first row of entries, would we still get the same names?”

**Sammy** “Yes. Move the error in a practice copy. You should get a different row in the message, but exactly the same two earlier entries.”

[Follow the written steps](../../../start/computer-to-c/named-marks/27-keep-my-list.md) · [Previous episode](338-problem-line.md) · [Next episode](340-longest-line.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did you just replace my good list with half a file?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did you just replace my good list with half a file?

**Episode 339** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read into a temporary shelf and replace the current one only on success.

## 0:00–0:32 · A rushed delivery

*Islam (@image3) hands Sammy (@image2) a new sheet while he’s giving directions at the desk.*

**Islam.** Shall I take the old list away for you?

**Sammy.** Leave it there for a minute. I’m still using the side entrance. What have you got for me?

**Islam.** The updated list. Arrival, window, arrival again. Oh, I know what you’re going to say.

**Sammy.** I was going to say I’m glad you left the old one here.

## 0:32–1:14 · Two sheets

**Screen shot · Office display**

Load [names-keep-my-list-desk.png](../../../assets/illustrations/office-video/names-keep-my-list-desk.png) as @image1.

![A repeated name stops the draft before it can replace side.](../../../assets/illustrations/office-video/names-keep-my-list-desk.png)

*Show @image1 on the office monitor. Keep the old card visible.*

*Sammy (@image2) writes the first two entries on a clean sheet. Islam (@image3) points to the repeated name.*

**Islam.** You’ve already copied two of them. Why don’t we just take those and sort the other one out afterwards?

**Sammy.** Have a look at the directions I was giving when you walked in. Can you see the side entrance on your two cards?

**Islam.** No. I’d have stopped you halfway through your conversation.

**Sammy.** That’s why I’m keeping the new ones on a separate sheet until I know I can use the whole thing.

## 1:14–1:49 · A good copy in between

**Screen shot · Full-screen insert**

Load [names-keep-my-list-result.png](../../../assets/illustrations/office-video/names-keep-my-list-result.png) as @image1.

![The last good list still contains three bookmarks.](../../../assets/illustrations/office-video/names-keep-my-list-result.png)

*Cut to @image1 full screen. Compare the last two lines.*

*Islam (@image3) hands over the complete list and then the one with a letter in the number.*

**Islam.** This middle one is good. Three cards. Now I’ve given you another one with a mistake. What do you expect to see?

**Sammy.** You tell me. Is it just the side entrance we started with?

**Islam.** No. You’ve accepted the middle sheet since then. It should be arrival, window and ramp. Yes, all three are still there.

## 1:49–2:16 · Resume the conversation

*Sammy (@image2) turns back to the desk.*

**Sammy.** Can I finish explaining where to go now?

**Islam.** Of course. Your entrance is under ramp on the new sheet. Same number, twenty one.

**Sammy.** I’m glad we checked. If I’d gone by the first sheet, I’d be looking under a name we don’t use any more.

[Work through the example](../../../start/computer-to-c/named-marks/27-keep-my-list.md) · [Previous episode](338-problem-line.md) · [Next episode](340-longest-line.md) · [Opening series](index.md)

-->
