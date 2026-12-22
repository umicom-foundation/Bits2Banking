<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/20-when-does-and-say-yes.md

PURPOSE:
Fill all four rows of an AND truth table and explain the carry from adding two bits.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does an AND gate do?

**Episode 20** · Target 2:20 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Fill all four rows of an AND truth table and explain the carry from adding two bits.

## 0:00–0:35 · Start with two inputs

*Sammy (@image2) draws two inputs labelled A and B. Adam (@image4) labels the output.*

**Sammy.** Adam, I want to show you one part of the circuit that adds two bits. Before we add anything, let’s have a look at a single gate.

**Adam.** What goes into it?

**Sammy.** Two signals. We’ll call them A and B. Each one can represent a zero or a one. How many different pairs can we make?

## 0:35–1:17 · Build a truth table

*Show @image1. Trace the pairs in order across the two columns.*

![The input pairs are 00, 01, 10 and 11.](../../../assets/illustrations/digital-logic/logic-and-1.png)

**Adam.** Zero zero, zero one, one zero and one one. Four.

**Sammy.** Good. If we write the output beside each pair, we’ve made a truth table. It tells us what the gate does for every possible input.

**Adam.** So I don’t need to guess what happens if I change just one of them?

**Sammy.** Exactly. Find the row and read across.

## 1:17–1:51 · Read AND

*Switch @image1 to the completed AND table. Pause over the third row.*

![Only the final pair, 11, produces an AND output of one.](../../../assets/illustrations/digital-logic/logic-and-2.png)

**Sammy.** Our gate is called AND. We get a one only when A and B are both one. What do you get here?

**Adam.** A is one, B is zero. So the output is zero.

**Sammy.** Which row gives us one?

**Adam.** Only the last one.

## 1:51–2:20 · Connect to addition

*Sammy writes binary 1 + 1 and leaves a space for the result.*

**Sammy.** Keep that last row in mind. When we add two bits with no incoming carry, there’s only one case where we need to carry into the next column.

**Adam.** When they’re both one?

**Sammy.** Exactly. We’ve already found the gate for that part of the calculation.

[Work through the example](../../../start/computer-to-c/logic-gates-and-a-backup.md#and) · [Previous episode](19-how-a-byte-becomes-text.md) · [Next episode](21-when-does-or-say-yes.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage and illustrate an office video that teaches one beginner concept.


-->
<!-- This explanation now follows the same bit patterns as the circuit demonstrations. The previous edition remains in source for comparison.
# Can this file be copied?

**Episode 20** · Target 2:38 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use AND to check whether a file is readable and there is room to copy it.

## 0:00–0:31 · The drive has eight megabytes free

*At the project desk, @image3 opens the backup check for a 12 MB file. @image5 looks at the output drive. @image2 brings the check up on the monitor.*

**Islam.** I can open the project file, but the backup drive only has eight megabytes free. The file needs twelve.

**Sara.** So the file is fine. It's the drive that's stopping us.

**Sammy.** Right. Before this copy starts, we'll check two things. Can we read the original? And is there enough room for a copy? Each answer fits in one bit.

## 0:31–1:13 · Put one bit on each input

**Screen shot · Monitor**

Load [backup-and-copy-check.png](../../../assets/illustrations/office-video/backup-and-copy-check.png) as @image1.

![A 12 MB file is readable, but the drive has 8 MB free. AND takes inputs 1 and 0 and the initial check gives 0.](../../../assets/illustrations/office-video/backup-and-copy-check.png)

*Zoom to @image1 over @image3’s shoulder. @image2 traces each input. Reveal the Wait result after @image5 asks what the two bits give.*

**Sammy.** A one means yes. A zero means no. We can read the source file, so the first input is one. The drive is short of space, so the second is zero.

**Sara.** What happens when those two bits reach the gate?

**Sammy.** A logic gate is a small circuit that takes input bits and produces an output bit. This gate is AND. Both inputs have to be one for AND to give one. Here it gives zero, so we leave the copy waiting. Software can use the same rule.

## 1:13–2:02 · Read every possible input pair

**Screen shot · Full-screen insert**

Load [backup-and-copy-table.png](../../../assets/illustrations/office-video/backup-and-copy-table.png) as @image1.

![The AND table gives 0 for input pairs 00, 01 and 10. Only 11 passes both checks.](../../../assets/illustrations/office-video/backup-and-copy-table.png)

*Show @image1 with the two input headings visible. Follow the 1,1 row when @image3 changes drives, then point to the 0,1 row during @image5’s example.*

**Islam.** I've switched to a drive with one hundred megabytes free. The source file still opens.

**Sammy.** Find one and one on the table. The output is one. Both checks pass, and we can start the copy.

**Sara.** The table also shows what happens if we have room but can't open the file. That row gives zero.

**Sammy.** Exactly. It's called a truth table. One row gives the result for each input pair, so we can check every case. This table only tells us whether the copy can start. We'll look at what can go wrong during the copy next.

## 2:02–2:38 · Check one case yourself

**Sammy.** Try this before we move on. There's plenty of room, but the original drive has been disconnected and the file can't be read. What are the two inputs?

*Pause on the two input labels.*

**Sara.** Zero for the source, one for space. It still gives zero. We'd reconnect the source drive and check again.

**Islam.** Good. That tells me where to look before trying another copy.

*End on the logic-gate lesson link.*

**Continue reading** [Logic gates and a file backup](../../../start/computer-to-c/logic-gates-and-a-backup.md)

[Previous episode](19-how-a-byte-becomes-text.md) · [Next episode](21-when-does-or-say-yes.md) · [Opening series](index.md)


-->
<!-- Earlier application example retained for source comparison. This beginner lesson uses the computing example above.
# When is a payment ready for review?

**Episode 20** · Target 2:46 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Follow two independent checks and use AND to decide whether a sample supplier payment can move to review.

## 0:00–0:34 · The amount matches. Can it move?

*At a meeting-room monitor, @image3 opens the training worksheet for payment PAY-204. @image5 follows the invoice line while @image2 looks at the two status fields.*

**Islam.** This is the morning queue. Payment 204 is for £240, and the reference and amount match the invoice. Take a look at the approval field before we move it.

**Sara.** There's no approval recorded yet. Would it stay on hold even though the amount matches?

**Sammy.** Yes. This practice queue requires both checks. One tells us the payment matches the invoice. The other tells us whether there's a recorded approval.

## 0:34–1:21 · Put each check into one input

**Screen shot · Monitor**

Load [tms-and-payment-hold.png](../../../assets/illustrations/office-video/tms-and-payment-hold.png) as @image1.

![For PAY-204, invoice matches is 1 and approval recorded is 0. AND gives 0 and the payment is held before review.](../../../assets/illustrations/office-video/tms-and-payment-hold.png)

*Zoom to @image1 over @image3’s shoulder. @image2 points to Invoice matches and then Approval recorded. Crop to the input labels until @image5 gives both answers, then widen to include the Hold result.*

**Sammy.** We can put each answer into one bit. One means yes and zero means no. What would you enter for Invoice matches?

**Sara.** One. For Approval recorded I'd enter zero.

**Sammy.** Follow those two lines into the AND gate. A logic gate is a circuit that takes bits in and gives a bit out using a rule. AND gives one only when both inputs are one. Here it gives zero, so the payment stays on hold. An application can apply that same rule in software.

## 1:21–2:12 · Check the other combinations

**Screen shot · Full-screen insert**

Load [tms-and-payment-review-table.png](../../../assets/illustrations/office-video/tms-and-payment-review-table.png) as @image1.

![Four combinations of invoice match and recorded approval. Only 1 and 1 give 1, Ready for review.](../../../assets/illustrations/office-video/tms-and-payment-review-table.png)

*Show @image1 as @image3 asks about the approval. Hold the 1,1 row after @image5 reads it. Move to the 0,1 row when @image2 explains why approval alone leaves the payment on hold.*

**Islam.** Suppose the approval comes in. What row are we on then?

**Sara.** One and one. That gives one, so it goes to Ready for review.

**Sammy.** Read the table from left to right. Each row starts with one combination of inputs and ends with the result. That's why it's called a truth table. Look at the row where approval is recorded but the invoice doesn't match. The result is still Hold. The reviewer would see this record in the ready queue only when both checks are one.

## 2:12–2:46 · Give the rule a plain-English test

**Sammy.** Try one. Say the approval is already on file, but you find a difference between the payment amount and the invoice. Which check shows the difference?

*Leave the question on the monitor for a beat.*

**Sara.** Invoice matches is zero. We still have a recorded approval, so the second bit is one. The output is zero. That puts the payment on hold.

**Islam.** That's a useful case for the queue test. One passing check should never hide the other result.

*End on the written lesson.*

**Continue reading** [Bits, bytes and digital logic](../../../lessons/01-computers/02-bits-and-logic.md) · [Introduction to Umicom TMS](../../../library/projects/tms.md)

[Previous episode](19-how-a-byte-becomes-text.md) · [Next episode](21-when-does-or-say-yes.md) · [Opening series](index.md)
-->



<!-- Earlier teaching scene kept for source comparison. The active scene above uses a worked treasury example for the same gate.
# When does AND say yes?

**Episode 20** · Target 2:48 · Umicom office

**Cast** Sammy, Islam, Adam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read two checked inputs and use AND to mark a practice return complete only when both are 1.

## 0:00–0:35 · The laptop came back without its charger

*At the handover desk, @image4 puts the practice laptop down. @image3 checks the empty charger box in the bag. @image5 reaches for the “complete” tag. @image2 turns the practice monitor toward them.*

**Sara.** Laptop returned. Can I mark the kit complete?

**Islam.** Check the charger first. The return is complete when we have the laptop and the charger.

**Sammy.** We can give each check one bit. A one means returned. A zero means we've checked and the item is missing. A logic gate is a small circuit that takes input values and gives an output using a rule. This rule is called AND.

## 0:35–1:22 · Follow a missing charger through AND

**Screen shot · Monitor**

Load [and-return-missing-charger.png](../../../assets/illustrations/office-video/and-return-missing-charger.png) as @image1.

![Laptop returned 1 and charger returned 0 feed an AND gate. Output 0 leaves the practice kit incomplete.](../../../assets/illustrations/office-video/and-return-missing-charger.png)

*Move in on @image1 as @image2 points to the two inputs and traces both lines into AND. Let @image4 swap two paper cards when he asks about returning the charger alone.*

**Sammy.** Set Laptop to one and Charger to zero. Those are the two inputs. Follow the lines into the AND block. The output is zero because both inputs need to be one.

**Adam.** What if I return just the charger?

**Sammy.** Then Laptop is zero and Charger is one. Swap the inputs on the two cards and try again. The output is still zero. We still have only one item.

**Sara.** So the output answers a new question. Is the kit complete?

## 1:22–2:14 · Check all four pairs

**Screen shot · Full-screen insert**

Load [and-return-truth-table.png](../../../assets/illustrations/office-video/and-return-truth-table.png) as @image1.

![The AND table lists 00→0, 01→0, 10→0 and 11→1 with only both returns complete.](../../../assets/illustrations/office-video/and-return-truth-table.png)

*Cut to @image1. Start on the top row, then step down with @image5 as she reads it. Finish on the highlighted output for 1 and 1 when @image3 holds up the charger.*

**Islam.** I found the charger under the desk. Both checks can be one now.

**Sammy.** Look at the last row. One and one gives one. Both items are back. This list of all the input choices and their outputs is called a truth table. Read each row across to see what the gate gives you.

**Sara.** The first row is zero and zero. Nothing returned. The next two show one missing item. Only the last row says complete.

**Sammy.** Yes. Even if we check the charger first, the rule gives us the same answer for the same pair.

## 2:14–2:48 · Explain the rule to the next shift

*Islam returns the two items to the desk. Adam flips the practice tag to complete.*

**Sammy.** Try it on paper before you go. Write Laptop one, Charger zero. Say the output and the reason. It stays zero because the charger is missing. Change just the charger to one and read it again.

**Adam.** Now it's one. Both checks passed. I'll put that on my handover note.

*End on the written lesson.*

**Continue reading** [Bits, bytes and digital logic](../../../lessons/01-computers/02-bits-and-logic.md)

[Previous episode](19-how-a-byte-becomes-text.md) · [Next episode](21-when-does-or-say-yes.md) · [Opening series](index.md)
-->
