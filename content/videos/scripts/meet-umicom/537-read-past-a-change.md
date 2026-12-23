<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/537-read-past-a-change.md

PURPOSE:
Demonstrate the lesson with check-scan-continues.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can a test tell whether the loop read the next pair?

**Episode 537** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Write two predictions

*Islam and Sammy look at `check-scan-continues.c` on the office monitor.*

**Islam** “Could the program find the first difference, stop there and still look as though everything worked?”

**Sammy** “It could if we only checked the first answer. Let's put one more title in both files. This time I want the first two strings to differ and the next two to agree. Which numbers shall we put in the table?”

## 0:25–1:15 · Plan two different results

*Show [Plan two different results](../../../assets/illustrations/c-workshop/score-series/reader-check-09-trace.svg) on @image1. Point at the second expected value before running the program.*

**Islam** “Twelve for the capital letter and zero for the matching title. I'd like to see both results printed so I know which pair the program reached.”

**Sammy** “Follow the loop. Each time round we ask for a pair. It has to supply a line from each file before we compare the text. If one file ended early, would that count as a matching pair?”

**Islam** “No. A matching pair means I actually read two lines and they agreed. Getting no line from either file would be something else.”

## 1:15–2:20 · Read the second answer

*Show [Read the second answer](../../../assets/illustrations/c-workshop/score-series/reader-check-09-result.svg) on @image1. Mark the second pair and the separate end check.*

**Sammy** “Exactly. Look below the loop. There's a separate call to check for the end after those two results. Now change the s in switch in just the second file to a capital S.”

**Islam** “I should still see twelve on the first line. The second one should now have a column number instead of zero. I think it's nine.”

**Sammy** “Count the digits, the full stop and both spaces. Then compile it and compare your answer with the second line of output.”

[Follow the written steps](../../../start/computer-to-c/line-tests/09-read-past-a-change.md) · [Previous episode](536-inside-the-string.md) · [Next episode](538-far-column.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If we have found the mistake, why keep reading?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If we have found the mistake, why keep reading?

**Episode 537** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Make sure an earlier spelling change cannot hide a later input problem.

## 0:00–0:33 · An early answer

*Islam (@image3) taps the third character of the proof. Sammy (@image2) is still reading the line.*

**Islam.** East and West. There’s your first difference. I could have told you that before you sat down.

**Sammy.** You could. Are you happy for me to say I checked the whole line?

**Islam.** You’ve checked enough to tell me the words are different.

**Sammy.** I have. But what did they put after West?

**Islam.** I don’t know. I stopped at the W.

## 0:33–1:09 · One mark on its own

**Screen shot · Office display**

Load [checks-read-past-a-change-desk.png](../../../assets/illustrations/office-video/checks-read-past-a-change-desk.png) as @image1.

![The words differ before an unsupported lone carriage return.](../../../assets/illustrations/office-video/checks-read-past-a-change-desk.png)

*Show @image1 on the office monitor. Move from the first letter to the last tile.*

*Sammy (@image2) asks the editor to show the line endings. Islam (@image3) leans in.*

**Sammy.** You remember the two marks we sometimes get together at the end of a line?

**Islam.** Carriage return and line feed. Where’s the second one?

**Sammy.** There isn’t one. The file ends there. We told our reader that if it sees a carriage return it has to look for the line feed.

**Islam.** So now we’ve got two things to tell them.

## 1:09–1:53 · Which comes first

**Screen shot · Full-screen insert**

Load [checks-read-past-a-change-result.png](../../../assets/illustrations/office-video/checks-read-past-a-change-result.png) as @image1.

![A valid ending lets the earlier text difference be reported.](../../../assets/illustrations/office-video/checks-read-past-a-change-result.png)

*Cut to @image1 full screen. Switch to the second result after the line feed is restored.*

*Islam (@image3) has written three and seven on a slip of paper. Sammy (@image2) puts the slip under the camera.*

**Sammy.** What would happen if I only told you about column three?

**Islam.** I’d change the word, send the file back and you’d still have trouble reading it.

**Sammy.** That’s why this check expects us to mention the problem at seven. Fix the ending first.

**Islam.** That doesn’t mean you’ve forgotten which word to look at, does it?

**Sammy.** No. The two files are still there. Give me a copy I can read and we’ll check the spelling again.

## 1:53–2:10 · Still different

*Islam (@image3) adds the missing line feed. Sammy (@image2) points to the first letter again.*

**Islam.** That’s better. Now will it tell me about East and West?

**Sammy.** Yes. We can finally read the whole line. Where did we leave that pencil?

[Work through the example](../../../start/computer-to-c/line-tests/09-read-past-a-change.md) · [Previous episode](536-inside-the-string.md) · [Next episode](538-far-column.md) · [Opening series](index.md)

-->
