<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/219-keep-open.md

PURPOSE:
Show how to keep the open list when a file fails with preserve-open.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which results survive a bad last line?

**Episode 219** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Delay the replacement

*Islam and Sammy look at `preserve-open.c` on the office monitor.*

**Islam** “Sammy, I've got the five results open. I'd like to try reading this other file, but look at the last score. It's a hundred and one. Am I going to lose what's already here?”

**Sammy** “Let's keep both files on screen. The first one's fine. In the other one, how far can we get before we know there's a problem?”

## 0:25–1:15 · Follow the two lists

*Show [Follow the two lists](../../../assets/illustrations/c-workshop/score-series/grow-19-trace.svg) on @image1. Show the different final lines before following the error branch.*

**Islam** “Almost to the end. The first four records are fine. If we're reading them straight over the old ones, we've already changed most of the list.”

**Sammy** “That's the problem I want to avoid. Have a look at the beginning of the function. Every time we open a file, we prepare an empty draft. Where are those first four records going?”

**Islam** “Into that new list. And when we get to the hundred and one, we give up on the draft. The one we opened first is still there.”

## 1:15–2:20 · Read both status values

*Show [Read both status values](../../../assets/illustrations/c-workshop/score-series/grow-19-result.svg) on @image1. Point out which operation gave each status.*

**Sammy** “Exactly. Run it and read the two numbers. The first tells you how the second request finished. The other tells you how many records are still open.”

**Islam** “One for the rejected file and five still open. But what if I'd just typed the wrong filename? I'd still have five records.”

**Sammy** “You would. That's why we check the reason as well. A file we couldn't open gives us a different status from a file we opened and found a bad score in.”

[Follow the written steps](../../../start/computer-to-c/growing/19-keep-open.md) · [Previous episode](218-read-five.md) · [Next episode](220-save-six.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If the last line is wrong, which file am I looking at?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If the last line is wrong, which file am I looking at?

**Episode 219** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Load a replacement into a temporary album and preserve the displayed records if any row fails.

## 0:00–0:30 · A familiar screen

*Sara (@image5) looks from the paper list to the monitor and calls Sammy (@image2) over.*

**Sara.** I’ve just opened a different file. It told me there’s a mistake. Now the screen looks exactly the same as it did before.

**Sammy.** Which file do you think you’re looking at?

**Sara.** That’s the problem. I don’t know whether I’ve opened half of the new one or kept all of the old one.

## 0:30–1:12 · Two endings

**Screen shot · Office display**

Load [album-keep-open-desk.png](../../../assets/illustrations/office-video/album-keep-open-desk.png) as @image1.

![The last caption agrees but the replacement uses an existing ID.](../../../assets/illustrations/office-video/album-keep-open-desk.png)

*Show @image1 on the office monitor. Read the ID as well as the title.*

*Sammy (@image2) puts the last two lines of each file beside one another.*

**Sammy.** Read me the number beside the lift in the one you started with.

**Sara.** Seventeen. The new file says twelve.

**Sammy.** Have a look further up that new file. Who’s got number twelve already?

**Sara.** The west door. Ah, so the title at the bottom looks right but the number’s wrong.

**Sammy.** Exactly. Now imagine we’d been putting all those rows straight into your open album. When would we have found out?

**Sara.** Right at the end.

## 1:12–1:50 · A separate draft

**Screen shot · Full-screen insert**

Load [album-keep-open-result.png](../../../assets/illustrations/office-video/album-keep-open-result.png) as @image1.

![An unsuccessful replacement leaves five pictures available.](../../../assets/illustrations/office-video/album-keep-open-result.png)

*Cut to @image1 full screen. Read the two lines below the warning.*

*Sara (@image5) points to the count underneath the warning.*

**Sammy.** We read the new list into a separate album. If any row fails we can give that memory back and leave your original alone.

**Sara.** It says five pictures. The lift is still seventeen. So I can carry on working?

**Sammy.** Yes. And when a complete file does arrive, we can replace the old one after we’ve checked it and closed the file.

## 1:50–2:07 · A better message

*Sara (@image5) writes a note beside the error on her printout.*

**Sara.** I’d put another line under the warning. Your original five pictures are still open.

**Sammy.** Good idea. That tells me what I can safely do next.

[Work through the example](../../../start/computer-to-c/growing/19-keep-open.md) · [Previous episode](218-read-five.md) · [Next episode](220-save-six.md) · [Opening series](index.md)

-->
