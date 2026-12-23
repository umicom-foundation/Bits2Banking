<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/335-ask-by-name.md

PURPOSE:
Show how to open a name and go back to the input check with return-from-name.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I return to scanf after looking up average?

**Episode 335** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Follow the two lookups

*Adam and Sammy look at `return-from-name.c` on the office monitor.*

**Adam** “Sammy, I'm halfway through reading the input check. Can I go and look at the average and get straight back here without making up a name for every line?”

**Sammy** “Let's try. First read the line number beside scanf. That's where we'll start this time.”

## 0:25–1:15 · Connect the name and history

*Show [Connect the name and history](../../../assets/illustrations/c-workshop/score-series/named-23-trace.svg) on @image1. Point to the separate jobs of the name table and history.*

**Adam** “Seven. I've only saved one name, average, for line ten. Does the program have to put seven in the same list of names?”

**Sammy** “We've got two places to keep information. The name table tells us where to go when you ask for average. What's the other one we've used to remember where we've been?”

**Adam** “The history. So we put seven there first. Then we look up average and add ten to the history. Now Back has somewhere to take me.”

## 1:15–2:20 · Check both destinations

*Show [Check both destinations](../../../assets/illustrations/c-workshop/score-series/named-23-result.svg) on @image1. Match the expression and the return line to the original source.*

**Sammy** “Run the command. Read the statement after the ten. Are we looking at the line that calculates the answer or the one that displays it?”

**Adam** “The calculation. And the next reply says back to seven. We didn't have to look up the word input. What happens if I ask for sum instead?”

**Sammy** “Check which names we put into this particular program. It's only got average. Try sum and look at the exit code. The program stops before it can use a missing entry as a destination.”

[Follow the written steps](../../../start/computer-to-c/named-marks/23-ask-by-name.md) · [Previous episode](334-name-the-view.md) · [Next episode](336-two-requests.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I go back after opening a bookmark?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I go back after opening a bookmark?

**Episode 335** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Record a visit only after a successful name and photo lookup.

## 0:00–0:34 · A way back

*Sara (@image5) has the ramp photograph open. Sammy (@image2) asks her to check the west door for a visitor.*

**Sara.** Just a minute. I’m halfway through checking this ramp. If I open your photograph am I going to have to search for mine all over again?

**Sammy.** I hope not. Where are you now?

**Sara.** Twenty one. And I’ve got arrival saved for the door. I can open it by name.

**Sammy.** Go on. Keep an eye on the number of visits.

## 0:34–1:09 · Two lists on the desk

**Screen shot · Office display**

Load [names-ask-by-name-desk.png](../../../assets/illustrations/office-video/names-ask-by-name-desk.png) as @image1.

![Opening arrival adds a visit. It leaves one card on the shelf.](../../../assets/illustrations/office-video/names-ask-by-name-desk.png)

*Show @image1 on the office monitor. Label the two lists before reading them.*

*Sammy (@image2) labels one row Bookmarks and another Visits. Sara (@image5) opens arrival.*

**Sara.** The photograph’s changed to twelve. I’ve got two visits. There’s still only one bookmark though.

**Sammy.** There should be. Think of that name as a way of asking for the picture. You can ask me for it as often as you like.

**Sara.** Let me try office as well. I don’t think we ever got round to saving that one.

## 1:09–1:40 · A request that went nowhere

**Screen shot · Full-screen insert**

Load [names-ask-by-name-result.png](../../../assets/illustrations/office-video/names-ask-by-name-result.png) as @image1.

![The failed request added no visit between 12 and 21.](../../../assets/illustrations/office-video/names-ask-by-name-result.png)

*Cut to @image1 full screen. Press Back once and read the photo number.*

*Sara (@image5) reads the second reply. Sammy (@image2) waits while she checks the count.*

**Sara.** Unknown name. Two visits. So asking for something doesn’t necessarily mean I’ve looked at it.

**Sammy.** Exactly. What would happen if we recorded every request before we checked it?

**Sara.** I’d be pressing Back to get past my own spelling mistakes. I only want to go back to the ramp.

## 1:40–2:12 · Back once

*Sammy (@image2) points to the current picture number.*

**Sara.** Twenty one. Right where I left it. What if I opened arrival twice?

**Sammy.** Then you’ve made two visits to the door. Back once would still show you the door. Try it and watch the counter this time.

**Sara.** I’ll write the visit numbers under each picture. That way I can see which one I’m looking at.

[Work through the example](../../../start/computer-to-c/named-marks/23-ask-by-name.md) · [Previous episode](334-name-the-view.md) · [Next episode](336-two-requests.md) · [Opening series](index.md)

-->
