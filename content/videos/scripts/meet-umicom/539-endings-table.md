<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/539-endings-table.md

PURPOSE:
Demonstrate the lesson with check-title-ending.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What should stay the same when the line ending changes?

**Episode 539** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Compare the three rows

*Adam and Sammy look at `check-title-ending.c` on the office monitor.*

**Adam** “I see three zeros on the screen. I thought the first two were supposed to be ones because they have a line ending.”

**Sammy** “You're reading the test results. Let's go back to the table. The last number in each row is what we expect the reader to tell us about the ending. Read those numbers first.”

## 0:25–1:15 · Separate text from its ending

*Show [Separate text from its ending](../../../assets/illustrations/c-workshop/score-series/reader-check-11-trace.svg) on @image1. Keep the shared title in view while changing only the ending.*

**Adam** “One for a newline, one for a carriage return and newline together, then zero for the title on its own.”

**Sammy** “Exactly. For each of those we're asking whether we got the right text and the right answer about the ending. We also try one more read. Why would we do that?”

**Adam** “To make sure there's nothing else in the file. If I added another newline I'd have a blank line after the title.”

## 1:15–2:20 · Run all three cases

*Show [Run all three cases](../../../assets/illustrations/c-workshop/score-series/reader-check-11-result.svg) on @image1. Distinguish the ending flag from the status of each test.*

**Sammy** “Right. The first line could still have the correct length and spelling. We need that extra read to notice the blank line. Now change the last flag from zero to one. Leave the text alone.”

**Adam** “The first two should still agree. The last row expects an ending we didn't put in the file. Now I should see a one beside No ending.”

**Sammy** “Run it and look at the status for the whole program as well. A later successful check mustn't hide an earlier failure.”

[Follow the written steps](../../../start/computer-to-c/line-tests/11-endings-table.md) · [Previous episode](538-far-column.md) · [Next episode](540-proof-suite.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I keep the rule for line endings in one place?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I keep the rule for line endings in one place?

**Episode 539** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Run several checks against the same caption with different endings.

## 0:00–0:45 · A question at the door

*Islam (@image3) is on her way out. She turns back and puts her bag on the chair beside Sammy (@image2).*

**Islam.** Before I go, can I ask you about the end of a file again? I’ve got the words in the right order. I’m still getting those last two answers mixed up.

**Sammy.** The missing newline and the carriage return on its own?

**Islam.** Yes. They both point me to the same place.

**Sammy.** Sit down a minute. Let’s write them on separate lines.

**Islam.** If that’s all right with you, I’ll keep this list. The next person who asks me can try it for themselves.

## 0:45–1:17 · Keep one word

**Screen shot · Office display**

Load [checks-endings-table-desk.png](../../../assets/illustrations/office-video/checks-endings-table-desk.png) as @image1.

![Both complete endings agree. No ending and a lone CR are different cases.](../../../assets/illustrations/office-video/checks-endings-table-desk.png)

*Show @image1 on the office monitor. Cover the right column until Islam chooses the messages.*

*Sammy (@image2) writes Lift on four lines. Islam (@image3) adds a different ending beside each one.*

**Sammy.** What have we done to the spelling?

**Islam.** Nothing. I’ve only touched the bit after the t.

**Sammy.** Good. Which two would you be happy to print straight away?

**Islam.** The first two. They both take me down a line.

**Sammy.** And the third?

**Islam.** It stops after the t. There’s nothing there to take me down.

## 1:17–1:48 · The last two

**Screen shot · Full-screen insert**

Load [checks-endings-table-result.png](../../../assets/illustrations/office-video/checks-endings-table-result.png) as @image1.

![The deliberate mistake in the Missing prediction fails just that case.](../../../assets/illustrations/office-video/checks-endings-table-result.png)

*Cut to @image1 full screen. Point to the third result before the last pass.*

*Islam (@image3) puts a five beside each of the last two rows. Sammy (@image2) points to the labels.*

**Sammy.** What did you get on the fourth one?

**Islam.** Half of the ending I was expecting. I got a carriage return and then it stopped.

**Sammy.** Same position. Would you put the same message beside both?

**Islam.** No. There’s a difference between nothing arriving and something arriving that I can’t use.

## 1:48–2:10 · One change

*Sammy (@image2) swaps one prediction. Islam (@image3) picks up her bag again.*

**Islam.** Now I’ve got a failure on the third one. The last one still passed.

**Sammy.** Is it all right to call the whole set a pass?

**Islam.** Nice try. I’ll fix that third one before I go.

[Work through the example](../../../start/computer-to-c/line-tests/11-endings-table.md) · [Previous episode](538-far-column.md) · [Next episode](540-proof-suite.md) · [Opening series](index.md)

-->
