<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/22-what-does-not-flip.md

PURPOSE:
Invert a single bit, then combine NOT and OR into a zero detector.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can a circuit recognise zero?

**Episode 22** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Invert a single bit, then combine NOT and OR into a zero detector.

## 0:00–0:35 · A question about zero

*Sammy (@image2) writes 00, 01, 10 and 11. Islam (@image3) underlines the first pair.*

**Islam.** Sammy, you showed me how to detect whether either bit is one. Can we tell when the whole number is zero?

**Sammy.** We can. Keep the OR gate you’ve just used. How many times does its output go to zero in this table?

**Islam.** Only once. Right at the top.

**Sammy.** Good. Now we need one more gate.

## 0:35–1:14 · Invert the result

*Show @image1. Point to the single input column and then the output.*

![Zero becomes one. One becomes zero.](../../../assets/illustrations/digital-logic/logic-not-1.png)

**Sammy.** This one is called NOT. It’s also called an inverter. How many inputs can you see?

**Islam.** Just one.

**Sammy.** Right. Give it zero and it returns one. Give it one and it returns zero.

**Islam.** So we could put it after the OR gate.

**Sammy.** Let’s do that. Keep your finger on the first row.

## 1:14–1:48 · Follow the two stages

*Switch @image1 to the two-stage table. Trace the first and then the third row.*

![Inverting the OR result identifies the zero input pair.](../../../assets/illustrations/digital-logic/logic-not-2.png)

**Islam.** Both bits are zero. OR gives me zero. NOT changes that to one.

**Sammy.** Now try one zero.

**Islam.** OR gives me one. NOT changes it to zero.

**Sammy.** And that’s true for any pair containing a one. Only the first pair sets the final output.

## 1:48–2:11 · Read the expression

*Sammy draws parentheses around A OR B.*

**Islam.** So the one on the output means the number was zero.

**Sammy.** Exactly. Look at the brackets. We combine the two inputs first. Then we invert that single result. Together those operations are called NOR.

[Work through the example](../../../start/computer-to-c/logic-gates-and-a-backup.md#not) · [Previous episode](21-when-does-or-say-yes.md) · [Next episode](23-how-do-gates-add-two-bits.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage and illustrate an office video that teaches one beginner concept.


-->
<!-- This explanation now follows the same bit patterns as the circuit demonstrations. The previous edition remains in source for comparison.
# Which files still need to be copied?

**Episode 22** · Target 2:28 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use NOT to show which files still need copying in a fixed list of files scheduled for backup.

## 0:00–0:29 · Find the unfinished work

*At the monitor, @image3 opens the completed-copy list. @image5 scrolls past files that have already been copied. @image2 points to the status column.*

**Islam.** When I restart this backup, I only want to see the files we still have to copy. The list includes the files I've already done.

**Sara.** We've got a Copied status for every file in this job. Would that help?

**Sammy.** Yes. That column has one answer per file. We can use it to get the opposite answer.

## 0:29–1:09 · Give NOT a single input

**Screen shot · Monitor**

Load [backup-not-needs-copy.png](../../../assets/illustrations/office-video/backup-not-needs-copy.png) as @image1.

![notes.txt has Copied 0, so NOT gives To copy 1 and the file stays on the list.](../../../assets/illustrations/office-video/backup-not-needs-copy.png)

*Zoom to @image1 as @image5 points to notes.txt. @image2 follows the single input through NOT and stops at To copy.*

**Sammy.** For the files scheduled in this sample, Copied is one once a copy finishes successfully. It's zero while the copy is still due. This file, notes.txt, has Copied zero.

**Sara.** So it belongs on the To copy list.

**Sammy.** Exactly. NOT takes one bit and flips it. Zero becomes one, so To copy is one for notes.txt. If Copied was one to begin with, To copy would be zero and the file would drop out of the list.

## 1:09–1:54 · Check the two rows

**Screen shot · Full-screen insert**

Load [backup-not-copy-table.png](../../../assets/illustrations/office-video/backup-not-copy-table.png) as @image1.

![NOT gives To copy 1 when Copied is 0 and To copy 0 when Copied is 1.](../../../assets/illustrations/office-video/backup-not-copy-table.png)

*Show @image1 as @image2 explains the two rows. Let @image5 point at the second row while she explains when a file drops out.*

**Islam.** What if I try the copy and it fails?

**Sammy.** Copied stays zero. The file is still due, and the error log can tell you why the attempt failed. Now look at the second row. That's what happens when the copy finishes successfully.

**Sara.** Copied becomes one, so To copy becomes zero. It disappears from this view.

**Sammy.** Yes. Since there is one input, there are only two rows to check.

## 1:54–2:28 · Try an update

**Sammy.** Try the same rule with layout.txt. Say the file is due now and its copy finishes a moment later. What changes?

*Pause to let the viewer work through both bits.*

**Sara.** Copied goes from zero to one. To copy goes from one to zero.

**Islam.** So our filter uses the new status as soon as the copy is recorded.

*End on the written lesson link.*

**Continue reading** [Logic gates and a file backup](../../../start/computer-to-c/logic-gates-and-a-backup.md)

[Previous episode](21-when-does-or-say-yes.md) · [Next episode](23-how-do-gates-add-two-bits.md) · [Opening series](index.md)


-->
<!-- Earlier application example retained for source comparison. This beginner lesson uses the computing example above.
# How do you find unmatched payments?

**Episode 22** · Target 2:37 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use NOT to select unmatched payments once the reconciliation check has finished.

## 0:00–0:34 · Find the completed checks that need attention

*In the office, @image3 brings up a practice bank reconciliation list. @image5 points to the completed results. @image2 stands beside the monitor.*

**Islam.** We've compared our payment records with the bank statement. Can you pull out the payments we checked but couldn't match?

**Sara.** The completed results already have a field called Matched. It says no for the line you're looking at.

**Sammy.** That's the field we need. Reconciliation means comparing the two sets of records and seeing what lines up. On this screen, we're looking only at rows where the comparison has finished.

## 0:34–1:16 · Reverse the result for the filter

**Screen shot · Monitor**

Load [tms-not-unmatched-filter.png](../../../assets/illustrations/office-video/tms-not-unmatched-filter.png) as @image1.

![Completed result ST-108 has Matched 0. NOT gives Unmatched 1 and includes it in the review list.](../../../assets/illustrations/office-video/tms-not-unmatched-filter.png)

*Over @image5’s shoulder, zoom to @image1. @image2 points to Matched, pauses on NOT and follows the output to Unmatched.*

**Sammy.** When we store the Matched answer as a bit, one means a match was found. Zero means the check finished without finding one. The list we want is called Unmatched. If Matched is zero, which bit should we use for Unmatched?

**Sara.** One. That's a line we want to see.

**Sammy.** Follow that result through a NOT gate. NOT has one input. It flips zero to one and one to zero. Here that one means include the row in the unmatched list.

## 1:16–2:05 · Keep pending rows separate

**Screen shot · Full-screen insert**

Load [tms-not-completed-match-table.png](../../../assets/illustrations/office-video/tms-not-completed-match-table.png) as @image1.

![The two completed match cases are 0→1 Include and 1→0 Leave out. Pending rows are outside this filter.](../../../assets/illustrations/office-video/tms-not-completed-match-table.png)

*Hold @image1 while @image2 reads both rows. Cut to @image3 at the monitor for the pending question.*

**Islam.** There's another line where the check hasn't run. Should I write zero in its Matched field?

**Sammy.** Leave that line pending. We won't have a yes or no answer until the check finishes. The table on screen gives both completed cases. When Matched is one, NOT gives zero and the row stays out of the unmatched list. When Matched is zero, NOT gives one and the row goes in.

**Sara.** So before I use NOT, I check that the row has a result I can reverse.

## 2:05–2:37 · Follow a row after a new match

**Sammy.** Try it with the row on screen. It says Matched zero. Tomorrow we find the corresponding statement entry and the completed check now says Matched one. What happens to the row in this view?

*Pause on the two rows of the table.*

**Sara.** Unmatched becomes zero, so it drops out of the list.

**Islam.** Good. That's the case I'd use to check that the list reflects an updated result.

*End on the written lesson.*

**Continue reading** [Bits, bytes and digital logic](../../../lessons/01-computers/02-bits-and-logic.md) · [Read a saved reconciliation](../../../lessons/07-practical-domains/banking-technology-foundations/05-read-a-saved-reconciliation.md)

[Previous episode](21-when-does-or-say-yes.md) · [Next episode](23-how-do-gates-add-two-bits.md) · [Opening series](index.md)
-->



<!-- Earlier teaching scene kept for source comparison. The active scene above uses a worked treasury example for the same gate.
# What does a NOT gate flip?

**Episode 22** · Target 2:35 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a NOT gate to turn the checked answer “Charger returned” into the opposite answer, “Charger missing.”

## 0:00–0:32 · Show a warning when the charger is missing

*At the handover desk, @image3 writes “Charger returned?” on a card. @image5 sets aside a second card for the warning. @image2 points to the two questions.*

**Sara.** I already wrote down whether the charger came back. Can the practice display show “Charger missing” when I mark that it hasn't?

**Sammy.** Yes. We can turn the answer around. We only fill in this practice card after we've looked for the charger. A one means it's returned. A zero means we checked and it's missing.

**Islam.** When that first answer is zero, we want the warning to say yes.

## 0:32–1:17 · Follow one input to the other side

**Screen shot · Monitor**

Load [not-charger-indicator.png](../../../assets/illustrations/office-video/not-charger-indicator.png) as @image1.

![Charger returned 0 feeds NOT. The output Charger missing is 1 and the warning is on.](../../../assets/illustrations/office-video/not-charger-indicator.png)

*Zoom in on @image1 over @image5's shoulder. @image2 traces the single line into NOT and the output line to the warning. Cut to @image3 flipping the physical input card from 0 to 1.*

**Sammy.** This is a NOT gate. It has one input. With zero coming in, it gives one out. Put the zero on the returned card and follow the line to the output.

**Sara.** The output is one. The warning is on.

**Sammy.** Now say the charger turns up. Set Charger returned to one. NOT gives zero this time. The warning clears.

**Islam.** So the two cards answer opposite questions about the same charger. One says whether it's back. One says whether it's missing.

## 1:17–2:03 · Write down the two cases

**Screen shot · Full-screen insert**

Load [not-charger-truth-table.png](../../../assets/illustrations/office-video/not-charger-truth-table.png) as @image1.

![The two rows are 0→1 for a missing charger and 1→0 for a returned charger.](../../../assets/illustrations/office-video/not-charger-truth-table.png)

*Cut to @image1 and hold each row as @image5 reads it. Cut back to @image3 at the desk for the unchecked question.*

**Sammy.** Here's the whole truth table for NOT. Since it only has one input, it has just two rows. Start at the first row. What does NOT zero give you?

**Sara.** One. So if it's missing, the warning comes on.

**Sammy.** And NOT one?

**Sara.** Zero. If it's back, the warning goes off.

**Islam.** What if nobody has checked the bag yet?

**Sammy.** Leave the record as “unchecked” in the handover note. This gate answers the question once you've put in a checked zero or one.

## 2:03–2:35 · Check the warning before you leave

*Sara picks up the charger. Islam turns over the input card.*

**Sammy.** Your turn. Islam found the charger. What do you write under Charger returned, and what does the warning say?

*Pause on both blank fields on the practice card.*

**Sara.** Returned is one. Missing is zero. So the warning goes off.

**Sammy.** That's the NOT rule. In the next lesson we'll see how two gates can help add bits.

*End on the next episode link.*

**Continue reading** [Bits, bytes and digital logic](../../../lessons/01-computers/02-bits-and-logic.md)

[Previous episode](21-when-does-or-say-yes.md) · [Next episode](23-how-do-gates-add-two-bits.md) · [Opening series](index.md)
-->
