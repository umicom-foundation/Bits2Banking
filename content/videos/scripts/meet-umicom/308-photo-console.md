<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/308-photo-console.md

PURPOSE:
Show how to navigate the source from a terminal with line-browser.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I go back and forward without restarting the program?

**Episode 308** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Follow the command loop

*Sara and Sammy look at `line-browser.c` on the office monitor.*

**Sara** “Sammy, every time I run one of these examples it finishes. Can I keep the program open and move between the addition and the division myself?”

**Sammy** “Yes. Open the line browser in your terminal. We'll send one command at a time. Type nine and press Enter. What do you see?”

## 0:25–1:15 · Try the commands

*Show [Try the commands](../../../assets/illustrations/c-workshop/score-series/mark-38-trace.svg) on @image1. Show one command at a time in the terminal.*

**Sara** “The sum. Now I've typed ten and I can see the division underneath. Do I have to type nine again or can I use Back?”

**Sammy** “Type a small b and press Enter. Watch the line number on the left. We moved to the earlier entry. Now what would take you straight to the division again?”

**Sara** “A small f for Forward. There's ten again. Can I try another f just to see what happens at the end?”

## 1:15–2:20 · Read the viewer output

*Show [Read the viewer output](../../../assets/illustrations/c-workshop/score-series/mark-38-result.svg) on @image1. Pause after Back and ask which statement Forward will show.*

**Sammy** “Go ahead. Look for the words No move. The program waits for another command, so you can still go back. Which statement would you expect if you type b now?”

**Sara** “The addition on nine. There it is. I can see four lines in your example, but only two different statements. How do I finish?”

**Sammy** “Type a small q and press Enter. Once the PowerShell prompt comes back, the program has finished. The next time you run it you'll start with a fresh history.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/38-photo-console.md) · [Previous episode](307-replay-the-walk.md) · [Next episode](309-which-visit.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I use Back and Forward myself now?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I use Back and Forward myself now?

**Episode 308** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read commands from the keyboard and combine validation, navigation and page lookup in a terminal viewer.

## 0:00–0:35 · A free keyboard

*Sara (@image5) pulls a chair up beside Sammy (@image2). He slides the keyboard over to her.*

**Sara.** Are you going to tell me what to type again?

**Sammy.** No. I was hoping you’d give me something I hadn’t thought of. But do me a favour first. Can you show me how to get from the west door to the north lift?

**Sara.** Twelve, Enter. Seventeen, Enter. There we are. I’m on the third page and this is my second visit.

## 0:35–1:07 · Try a mistake

**Screen shot · Office display**

Load [trail-photo-console-desk.png](../../../assets/illustrations/office-video/trail-photo-console-desk.png) as @image1.

![The request for 999 leaves the next visit available.](../../../assets/illustrations/office-video/trail-photo-console-desk.png)

*Show @image1 on the office monitor. Let Sara type each request before showing the result.*

*Sara (@image5) types b and then asks for picture 999. Sammy (@image2) waits for her next move.*

**Sara.** Back to the door. I’ll try that number you gave me yesterday. No photo in this guide. Now I’ll go forward. There’s the lift again.

**Sammy.** So what have you just checked?

**Sara.** I can get a warning without losing my place. I didn’t have to close the program or start from the beginning.

## 1:07–1:37 · Take another path

**Screen shot · Full-screen insert**

Load [trail-photo-console-result.png](../../../assets/illustrations/office-video/trail-photo-console-result.png) as @image1.

![Only a successful new visit replaces the forward path.](../../../assets/illustrations/office-video/trail-photo-console-result.png)

*Cut to @image1 full screen. Compare the last replies before Sara presses Enter.*

*Sammy (@image2) points to the ramp. Sara (@image5) goes back before choosing it.*

**Sara.** Let me try something. Back again. Twenty one. There’s the side ramp. And now Forward says I can’t go that way.

**Sammy.** Would you have expected that yesterday?

**Sara.** No, I would have thought it was broken. This time I actually opened something else. That’s the difference.

## 1:37–2:08 · Finish for the day

*Sara (@image5) presses Enter on an empty line and the terminal prompt returns.*

**Sammy.** If I start it again tomorrow, will it know which picture you ended on?

**Sara.** No. We know how to save a bookmark but we haven’t connected that part to this viewer yet.

**Sammy.** Good. What would you like the save button to do if there’s no photograph open?

**Sara.** Ask me to choose one first.

[Work through the example](../../../start/computer-to-c/bookmarks/38-photo-console.md) · [Previous episode](307-replay-the-walk.md) · [Opening series](index.md)

[Next episode · Will Save remember the lift or the door?](309-which-visit.md)

-->
