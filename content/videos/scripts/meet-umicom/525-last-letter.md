<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/525-last-letter.md

PURPOSE:
Demonstrate the lesson with title-final-byte.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the final title has no newline?

**Episode 525** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Find the last letter

*Sara and Sammy look at `title-final-byte.c` on the office monitor.*

**Sara** “Sammy, I saved a file without pressing Enter after the last word. Is the program going to ignore that last line?”

**Sammy** “Let's try it with lesson eighty-two. Read the last four letters. The program writes them to a temporary file and stops. There's no newline in the string and the write function doesn't add one.”

## 0:25–1:15 · Trace the final two reads

*Show [Trace the final two reads](../../../assets/illustrations/c-workshop/score-series/wide-text-09-trace.svg) on @image1. Underline the last letter and show the absence of a newline.*

**Sara** “That leaves us with free at the end of the file. Why do we go back to the beginning before we read?”

**Sammy** “We've just written the text. The stream is positioned after the last letter. The positioning call takes us to the start, ready to read what we wrote. Follow the reader until it reaches the second e. What happens when it asks for another byte?”

**Sara** “It gets the end of the file. But it's already collected sixty-three bytes. If it returned no line at that point we'd lose them.”

## 1:15–2:20 · Check the last letter

*Show [Check the last letter](../../../assets/illustrations/c-workshop/score-series/wide-text-09-result.svg) on @image1. Change only the string ending and compare the two runs.*

**Sammy** “Exactly. It gives us that text and records that there was no ending. We print the last letter while we still have the line. Then we ask once more. How many new bytes can we collect now?”

**Sara** “None. This time we really have finished. If I add a newline to the string, is that going to give me two lines?”

**Sammy** “Try it. It finishes the existing line. The count of text bytes and the last letter stay the same. Look for the change in Has ending.”

[Follow the written steps](../../../start/computer-to-c/long-lines/09-last-letter.md) · [Previous episode](524-two-more-prints.md) · [Next episode](526-ending-policy.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can a line finish without a newline?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
