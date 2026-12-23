<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/305-protect-forward.md

PURPOSE:
Show how to keep Forward after a refused jump with keep-forward.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a bad request lose the line I just came from?

**Episode 305** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Refuse before changing the count

*Sara and Sammy look at `keep-forward.c` on the office monitor.*

**Sara** “Sammy, I went back to ten and asked for fourteen by mistake. I'm still on ten, but have I lost the eleven I wanted to go back to?”

**Sammy** “Let's check. Start again with ten and eleven. Go back once. Before we type the bad number, point to the entry we should reach if we go forward.”

## 0:25–1:15 · Protect the forward entry

*Show [Protect the forward entry](../../../assets/illustrations/c-workshop/score-series/mark-35-trace.svg) on @image1. Cover line 11 and ask whether it will still be available.*

**Sara** “Eleven. We know fourteen is outside the listing. But when I chose seven earlier, it replaced eleven. At what point do you decide to replace it?”

**Sammy** “We check the new number first. Only a request we can accept should change the entries ahead of us. What's the first reply on the screen?”

**Sara** “Accepted zero. Then current ten. That tells me I haven't moved. It still doesn't tell me if the other number's there.”

## 1:15–2:20 · Check the movement

*Show [Check the movement](../../../assets/illustrations/c-workshop/score-series/mark-35-result.svg) on @image1. Check that Forward reaches 11 after the refusal.*

**Sammy** “Exactly. Suppose I'd shortened the list before checking the number. You'd get those same two replies. What could you do that would tell the difference?”

**Sara** “Actually try Forward. If I've still got eleven it should take me there. Otherwise I'd be stuck at the end of a shorter list.”

**Sammy** “There you are, eleven. That's the useful check here. Whenever you try a request that should fail, think about the very next thing you'd expect to be able to do afterwards.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/35-protect-forward.md) · [Previous episode](304-open-a-visit.md) · [Next episode](306-resume-the-strip.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I still go forward after a typing mistake?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I still go forward after a typing mistake?

**Episode 305** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Verify that refused requests leave the active visit and the forward visit available.

## 0:00–0:30 · A lost way forward

*Sammy (@image2) shows Sara (@image5) the number on the folded paper. She reaches for the keyboard.*

**Sara.** Nine hundred and ninety nine? There aren’t that many pictures in this guide.

**Sammy.** You’re right about this guide. But if I only had three pictures, could one of them still be numbered nine hundred and ninety nine?

**Sara.** Yes. Of course. The number on the back doesn’t tell me how many we’ve got.

## 0:30–1:06 · Two different mistakes

**Screen shot · Office display**

Load [trail-protect-forward-desk.png](../../../assets/illustrations/office-video/trail-protect-forward-desk.png) as @image1.

![A correct number can still refer to a missing picture.](../../../assets/illustrations/office-video/trail-protect-forward-desk.png)

*Show @image1 on the office monitor. Read the number on the paper first.*

*Sara (@image5) puts the marker on twelve. Sammy (@image2) writes two requests underneath it.*

**Sammy.** We were at seventeen and we’ve gone back to twelve. I’d like you to try seventeen with a B at the end.

**Sara.** That isn’t a number. You don’t even need to open the guide to tell me that.

**Sammy.** Good. Try the other one.

**Sara.** Nine hundred and ninety nine. This time you’ve looked in the guide and you couldn’t find it.

## 1:06–1:35 · Check the next move

**Screen shot · Full-screen insert**

Load [trail-protect-forward-result.png](../../../assets/illustrations/office-video/trail-protect-forward-result.png) as @image1.

![Forward still reaches 17 after both refused requests.](../../../assets/illustrations/office-video/trail-protect-forward-result.png)

*Cut to @image1 full screen. Reveal the last line only after Sara predicts it.*

*Sammy (@image2) covers the last reply. Sara (@image5) points at the unchanged current number.*

**Sara.** Both times I’m still on twelve. That’s what we wanted, isn’t it?

**Sammy.** Part of it. How do you know I haven’t accidentally rubbed out the number you could go forward to?

**Sara.** Give me the keyboard. I’ll press f. There’s seventeen again. Now I know.

## 1:35–2:09 · A real choice

*Sara (@image5) replaces the missing number with twenty one.*

**Sara.** Now the ramp comes up. Forward won’t take me to seventeen any more.

**Sammy.** And this time is that a mistake?

**Sara.** No. This time I really did choose another picture.

**Sammy.** What happens if you press Back once more?

**Sara.** I get twelve. My new choice changed what comes after the door. It didn’t change how I got there in the first place.

[Work through the example](../../../start/computer-to-c/bookmarks/35-protect-forward.md) · [Previous episode](304-open-a-visit.md) · [Next episode](306-resume-the-strip.md) · [Opening series](index.md)

-->
