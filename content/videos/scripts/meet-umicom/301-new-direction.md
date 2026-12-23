<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/301-new-direction.md

PURPOSE:
Show how to choose a new line after going back with replace-forward.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens to line 11 if I go back and choose line 7?

**Episode 301** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Rebuild the end of the history

*Adam and Sammy look at `replace-forward.c` on the office monitor.*

**Adam** “Sammy, I've gone back from eleven to ten. I know I can go forward to eleven, but what happens if I type seven instead?”

**Sammy** “Hold that thought. Before you type it, point to the three entries we've got. Which two would you want to keep if you had to retrace your steps from seven?”

## 0:25–1:15 · Choose another destination

*Show [Choose another destination](../../../assets/illustrations/c-workshop/score-series/mark-31-trace.svg) on @image1. Point to the forward entry before making a new selection.*

**Adam** “Ten because that's where I am now, then nine because that's where I was before it. Where does eleven fit in?”

**Sammy** “In this program a new selection after Back starts a different sequence from that point. We'll keep the entries through ten and put seven immediately after it.”

**Adam** “So the new list is nine, ten and seven. Can I still press Forward to get to eleven from here?”

## 1:15–2:20 · Check Forward availability

*Show [Check Forward availability](../../../assets/illustrations/c-workshop/score-series/mark-31-result.svg) on @image1. Show the source listing beside the changed history.*

**Sammy** “Look at the two lines on the terminal. Before you chose seven there was an entry ahead of the cursor. After the change we're at the last entry. What does the zero tell you?”

**Adam** “There's nowhere to go forward. I could still type eleven to visit it again. It hasn't disappeared from the C program.”

**Sammy** “Exactly. We've changed our record of the lines you visited. Open the source and find eleven. It's still the statement that displays the average. Now trace Back from seven and then Forward again.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/31-new-direction.md) · [Previous episode](300-same-again.md) · [Next episode](302-recent-four.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What happened to the photograph I could go forward to?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happened to the photograph I could go forward to?

**Episode 301** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace how a new visit replaces the remaining forward entries.

## 0:00–0:33 · A different question

*Sara (@image5) points to the side ramp in the guide while Sammy (@image2) goes back to the west door.*

**Sara.** I know we were looking at the lifts but I’ve just been asked which entrance has the ramp. Can we have a look at that instead?

**Sammy.** Certainly. Before I open it, tell me where Forward would take you from here.

**Sara.** The first lift, thirty. Then the north lift, seventeen.

**Sammy.** All right. I’ll open twenty one. Now try Forward.

## 0:33–1:08 · The fold

**Screen shot · Office display**

Load [trail-new-direction-desk.png](../../../assets/illustrations/office-video/trail-new-direction-desk.png) as @image1.

![Back alone leaves both forward visits available.](../../../assets/illustrations/office-video/trail-new-direction-desk.png)

*Show @image1 on the office monitor. Pause on 12 before the new choice.*

*Sara (@image5) folds the strip immediately after the west door. Sammy (@image2) places the ramp beside it.*

**Sara.** It’s stopped. Have I lost those two photographs?

**Sammy.** Open the guide and check. Can you still see them?

**Sara.** Yes. We’ve still got both lifts. I’ve lost the way I was getting to them.

**Sammy.** That’s it. You went back to twelve and made a different choice. We’re keeping the visits up to twelve and adding the ramp there.

## 1:08–1:40 · A number left behind

**Screen shot · Full-screen insert**

Load [trail-new-direction-result.png](../../../assets/illustrations/office-video/trail-new-direction-result.png) as @image1.

![Only the first two places now count as visits.](../../../assets/illustrations/office-video/trail-new-direction-result.png)

*Cut to @image1 full screen. Fold the old path after 12.*

*Sammy (@image2) unfolds the strip just enough to show the old seventeen.*

**Sara.** I can still see seventeen underneath. Why can’t the computer see it?

**Sammy.** How many visits did we say there were after you chose the ramp?

**Sara.** Two. So I’m looking beyond the end of the list.

**Sammy.** Exactly. The number might still be sitting there but it’s outside the part we’re using.

## 1:40–2:11 · One more click

*Sara (@image5) moves the marker back once.*

**Sara.** I’m back at the door. If I go forward this time, do I get the ramp?

**Sammy.** Try it.

**Sara.** Yes. Now I can answer the question I was asked.

**Sammy.** Which photograph would you show the visitor first?

**Sara.** I’d show them the west door, then the ramp. That’s the order I’ve just put them in.

[Work through the example](../../../start/computer-to-c/bookmarks/31-new-direction.md) · [Previous episode](300-same-again.md) · [Next episode](302-recent-four.md) · [Opening series](index.md)

-->
