<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/315-match-a-name.md

PURPOSE:
Show how to compare the full spelling of a name with whole-label.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does print match printf?

**Episode 315** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Compare one character at a time

*Sara and Sammy look at `whole-label.c` on the office monitor.*

**Sara** “Sammy, if I ask you to find print in our C program, you'd have a good idea what I meant. Would the computer find it as well?”

**Sammy** “That depends on the question we ask. Are you looking for a word that starts with those letters, or are you asking whether you've typed the entire name?”

## 0:25–1:15 · Find the first difference

*Show [Find the first difference](../../../assets/illustrations/c-workshop/score-series/named-03-trace.svg) on @image1. Cover the final f and point to the end of each string.*

**Sara** “I want the entire name. I've just noticed there's an f on the end of the function we used to print the average. What does C compare after the t?”

**Sammy** “Let's put the two strings underneath one another. At the end of print there's a zero byte. In the other string there's still an f in that position. Would you call those equal?”

**Sara** “No. I follow that. What I don't understand is why you've put two equals signs and a zero after the function call.”

## 1:15–2:20 · Read the equality check

*Show [Read the equality check](../../../assets/illustrations/c-workshop/score-series/named-03-result.svg) on @image1. Explain why the equal strings produce a printed one.*

**Sammy** “Look at the second result. The comparison function gives us zero when both spellings agree. We're asking whether the reply was zero. In C a true comparison gives us one.”

**Sara** “So the one beside printf says yes, they're the same. With a capital P it says no, even though the rest is identical.”

**Sammy** “Exactly. Try a space after the last letter. You might hardly notice the space on the screen. See whether the comparison notices it.”

[Follow the written steps](../../../start/computer-to-c/named-marks/03-match-a-name.md) · [Previous episode](314-read-the-list.md) · [Next episode](316-missing-name.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did lift open the lift lobby?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did lift open the lift lobby?

**Episode 315** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use strcmp to tell a complete name from the beginning of a longer one.

## 0:00–0:31 · A photograph of the corridor

*Sammy (@image2) brings a photograph to Sara (@image5). She turns it round and then looks up at him.*

**Sara.** Sammy, can I ask you a silly question? Where’s the lift?

**Sammy.** Just round the corner.

**Sara.** I know where it is. I meant in this photograph. I asked you for the lift and you’ve given me a lovely picture of the corridor.

**Sammy.** Let me see what I’ve done. Read the first name on my list.

## 0:31–1:05 · Cover the ending

**Screen shot · Office display**

Load [names-match-a-name-desk.png](../../../assets/illustrations/office-video/names-match-a-name-desk.png) as @image1.

![The first four letters agree. The two names end in different places.](../../../assets/illustrations/office-video/names-match-a-name-desk.png)

*Show @image1 on the office monitor. Cover and then reveal the word lobby.*

*Sara (@image5) covers the last word on the first card with her hand.*

**Sara.** Lift lobby. I can make that look like lift if I put my hand here.

**Sammy.** That’s more or less what I did. I checked the first four letters and stopped. Where would you have stopped?

**Sara.** I’d have checked whether there was anything else after the t.

**Sammy.** Good. That’s a very important part of comparing two names.

## 1:05–1:39 · The zero on screen

**Screen shot · Full-screen insert**

Load [names-match-a-name-result.png](../../../assets/illustrations/office-video/names-match-a-name-result.png) as @image1.

![Only the second entry matches the complete request.](../../../assets/illustrations/office-video/names-match-a-name-result.png)

*Cut to @image1 full screen. Pause at the capital L on the last line.*

*Sammy (@image2) points at the comparison while Sara (@image5) checks the three replies.*

**Sara.** You’ve got two equal signs and a zero. Is that telling me you found nothing?

**Sammy.** The zero comes from comparing the two strings. It says there’s no difference between them. Look at the second line.

**Sara.** Lift. Match. What happened to the last one?

**Sammy.** Read the first letter.

**Sara.** Capital L. I didn’t even notice that.

## 1:39–2:12 · Check the print

*Sara (@image5) turns the second photograph over.*

**Sara.** Thirty. That’s the one I wanted. Can you keep the other one as well?

**Sammy.** Certainly. What shall I call it?

**Sara.** Lift lobby. And next time read the whole thing.

**Sammy.** How would you check I’d fixed it?

**Sara.** Leave the lobby at the top of the list. Ask for lift again. If you bring me thirty we’re getting somewhere.

[Work through the example](../../../start/computer-to-c/named-marks/03-match-a-name.md) · [Previous episode](314-read-the-list.md) · [Next episode](316-missing-name.md) · [Opening series](index.md)

-->
