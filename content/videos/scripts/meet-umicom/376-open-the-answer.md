<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/376-open-the-answer.md

PURPOSE:
Demonstrate the lesson with open-statement.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we get from result two to line eleven?

**Episode 376** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Follow the selected number

*Sara and Sammy look at `open-statement.c` on the office monitor.*

**Sara** “I've selected output and I can see the number eleven. I'd like to see the actual line of C. Where does that text come from?”

**Sammy** “Put the saved names beside average-before.txt. Start at the second result for put. Read the number stored beside output and follow it into the source file. Keep the blank second line when counting.”

## 0:25–1:15 · Follow row two

*Show [Follow row two](../../../assets/illustrations/c-workshop/score-series/fragment-24-trace.svg) on @image1. Trace two to eleven and then to index ten.*

**Sara** “I can see the print call. But there's a percent f inside it. Will our viewer try to replace that with a number?”

**Sammy** “The call to choice selects a result. Its line member supplies the number for line_at. That function checks the number and converts it to an array index. The final printf displays the line as text.”

**Sara** “Why doesn't the second format code inside the statement tell the viewer to print a floating point value?”

## 1:15–2:20 · Display the source as text

*Show [Display the source as text](../../../assets/illustrations/c-workshop/score-series/fragment-24-result.svg) on @image1. Point to the literal percent sign in the displayed line.*

**Sammy** “Read the format string in the viewer itself. The source line is an argument for a string conversion. The viewer prints its contents once. It doesn't interpret those contents as another format.”

**Sara** “So I should see the percent sign and the backslash followed by n exactly as they're written in the program.”

**Sammy** “Select row one instead. Look for scanf on line seven. If the number is right but the text is wrong, compare the blank lines and indentation in your copy of the listing with the original.”

[Follow the written steps](../../../start/computer-to-c/partial-names/24-open-the-answer.md) · [Previous episode](375-different-pair.md) · [Next episode](377-missing-from-pocket.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we put the lobby on the screen now?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we put the lobby on the screen now?

**Episode 376** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Follow a choice through its bookmark to the current page.

## 0:00–0:33 · A number on each piece of paper

*Islam (@image3) has one finger on the second choice and another on the printed guide. Sammy (@image2) stands beside the monitor.*

**Islam.** Right, Sammy. Can I have the lobby on the screen now, please?

**Sammy.** Of course. Which page would you like me to open?

**Islam.** Page two. No, hang on. Two’s the number I’m pressing. I haven’t got a clue which page it’s on.

**Sammy.** You don’t have to know. But let’s follow it through once and see how we get there.

## 0:33–1:04 · Follow the choice

**Screen shot · Office display**

Load [find-open-the-answer-desk.png](../../../assets/illustrations/office-video/find-open-the-answer-desk.png) as @image1.

![The viewer uses the number at the right to look in the guide.](../../../assets/illustrations/office-video/find-open-the-answer-desk.png)

*Show @image1 on the office monitor. Point to choice two and then to 44.*

*Sammy (@image2) points to the number at the beginning of the line. Islam (@image3) reads across to the other end.*

**Sammy.** What did you choose?

**Islam.** The second name. East lobby. And that’s photograph forty four.

**Sammy.** Now have a look through the guide. Forget the names for a moment. Can you see a forty four anywhere?

**Islam.** Yes, fifth one down. Oh, it says Lift lobby. I thought we called it east lobby.

## 1:04–1:39 · Read the caption

**Screen shot · Full-screen insert**

Load [find-open-the-answer-result.png](../../../assets/illustrations/office-video/find-open-the-answer-result.png) as @image1.

![The caption belongs to the photograph. The bookmark has its own label.](../../../assets/illustrations/office-video/find-open-the-answer-result.png)

*Cut to @image1 full screen. Trace the three rows in order.*

*Sammy (@image2) points to the printed caption. Islam (@image3) holds up her original note.*

**Sammy.** You called it east lobby when you saved your bookmark. What did the photographer write underneath the picture?

**Islam.** Lift lobby. And it is the right one. I can see the window just past the doors.

**Sammy.** So when we searched for east, whose words did we search?

**Islam.** Mine. Otherwise that picture wouldn’t have come up at all.

## 1:39–2:07 · Make a different choice

*Islam (@image3) moves her finger to the top line.*

**Sammy.** Shall we try the first one?

**Islam.** Yes. Choice one, photograph eight. I’m going to look up the page before you put it on the screen.

**Sammy.** Go on then. Start just below the heading.

**Islam.** Found it. Page one. Now I know why you left that number off the menu.

[Work through the example](../../../start/computer-to-c/partial-names/24-open-the-answer.md) · [Previous episode](375-different-pair.md) · [Next episode](377-missing-from-pocket.md) · [Opening series](index.md)

-->
