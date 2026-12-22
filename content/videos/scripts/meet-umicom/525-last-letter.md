<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/525-last-letter.md

PURPOSE:
Stage the office conversation “Can a line finish without a newline?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a line finish without a newline?

**Episode 525** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Return the last piece of text once when the final newline is missing.

## 0:00–0:35 · One last key

*Sara (@image5) is standing at the editor. Sammy (@image2) watches her type the last caption.*

**Sammy.** Don’t press Enter yet. Just save that.

**Sara.** Why? Have I spelt Lift wrong?

**Sammy.** No, that’s fine. I want another copy where you do press Enter after the t. Now put them side by side. Can you tell me which is which?

**Sara.** This editor puts a new line on the end whenever I save. I think you’re going to get two the same.

## 0:35–1:19 · Take the editor out

**Screen shot · Office display**

Load [proofs-last-letter-desk.png](../../../assets/illustrations/office-video/proofs-last-letter-desk.png) as @image1.

![Only sample B has a line feed after Lift.](../../../assets/illustrations/office-video/proofs-last-letter-desk.png)

*Show @image1 on the office monitor. Pause on the t before showing the extra LF.*

*Sammy (@image2) brings up the two short samples in the program. Sara (@image5) counts the characters.*

**Sammy.** Good point. We’ll write exactly what we want with C. Four letters in this one. Four letters and a line feed in that one.

**Sara.** The little slash and the n, do they take up two places?

**Sammy.** In this string, backslash n gives you one newline character.

**Sara.** What about the zero that comes at the end of a C string?

**Sammy.** We’ve left it out of both samples. That minus one next to the size does it.

## 1:19–1:47 · A line still waiting

**Screen shot · Full-screen insert**

Load [proofs-last-letter-result.png](../../../assets/illustrations/office-video/proofs-last-letter-result.png) as @image1.

![The two readers both reach end, but only one encountered an explicit break.](../../../assets/illustrations/office-video/proofs-last-letter-result.png)

*Cut to @image1 full screen. Point out the single last label in the first result.*

*Sara (@image5) follows the first trace with her finger. Sammy (@image2) points to the small flag in the reader.*

**Sara.** I’ve got to the end of the file. Should I just stop?

**Sammy.** Have you told me you’ve finished the word yet?

**Sara.** No. You’ve still got those four letters waiting.

**Sammy.** That’s what the flag remembers. Finish that line once and clear the flag.

## 1:47–2:12 · No extra line

*Sammy (@image2) points to the second trace. Sara (@image5) watches for another message.*

**Sara.** Here the line feed has already done that job. So I don’t owe you another line.

**Sammy.** Exactly. Now try a file with nothing in it, and one with just a line feed. Tell me which one gives you a blank line.

[Work through the example](../../../start/computer-to-c/long-lines/09-last-letter.md) · [Previous episode](524-two-more-prints.md) · [Next episode](526-ending-policy.md) · [Opening series](index.md)
