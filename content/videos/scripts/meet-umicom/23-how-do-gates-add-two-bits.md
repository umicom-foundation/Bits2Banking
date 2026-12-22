<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/23-how-do-gates-add-two-bits.md

PURPOSE:
Read the sum and carry of a half adder as a two-bit result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do two gates add a pair of bits?

**Episode 23** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the sum and carry of a half adder as a two-bit result.

## 0:00–0:34 · Two answers from one circuit

*Sammy (@image2) writes the addition on the monitor. Adam (@image4) and Sara (@image5) look at the ones column.*

**Sammy.** Let’s add one and one in binary. Adam, what do you write?

**Adam.** One zero.

**Sammy.** Which digit goes in the column we’re adding?

**Adam.** Zero. The one goes into the next column.

**Sara.** So we need two outputs. One for the sum in this column and another for the carry.

**Sammy.** Exactly. Let’s find a gate for each.

## 0:34–1:18 · Find the sum bit

*Show @image1. Cover the XOR column until the last OR result has been checked.*

![OR and XOR disagree for the input pair 11. Only XOR gives the low bit of the sum.](../../../assets/illustrations/digital-logic/logic-half-1.png)

**Sammy.** Try OR for the sum. It works for zero plus zero. It works when one input is one. What happens on the last row?

**Sara.** It gives one. We need zero.

**Sammy.** That’s where exclusive OR comes in. We write it XOR. Its output is one when the two inputs differ.

**Adam.** One and one are the same. So now we get zero.

## 1:18–1:48 · Put the outputs together

*Switch @image1 to the two output bits. Point to the carry on the left.*

![AND produces the carry and XOR produces the sum. Adding one and one gives binary 10.](../../../assets/illustrations/digital-logic/logic-half-2.png)

**Sammy.** What about the carry?

**Adam.** We only need one when both inputs are one. That was AND.

**Sammy.** Good. Read the last row, carry first.

**Sara.** One zero. Two in decimal.

**Sammy.** Those two gates together make a half adder.

## 1:48–2:12 · A third input

*Sammy points at the next column on the left.*

**Adam.** Why do you call it half?

**Sammy.** We’ve added two bits. In the next column, we may also have a carry coming in. Then we need to add three bits. That’s the job of a full adder.

[Work through the example](../../../start/computer-to-c/logic-gates-and-a-backup.md#half-adder) · [Previous episode](22-what-does-not-flip.md) · [Next episode](24-a-third-input.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage and illustrate an office video that teaches one beginner concept.


-->
<!-- This explanation now follows the same bit patterns as the circuit demonstrations. The previous edition remains in source for comparison.
# How do gates count two files?

**Episode 23** · Target 2:54 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Add the To copy bits for two files, using XOR for the ones bit and AND for the carry.

## 0:00–0:34 · Count the files still due

*At the same monitor, @image3 opens a two-file practice view. @image5 reads the To copy column. @image2 puts the binary ones and twos places on the display.*

**Islam.** In this sample, both notes.txt and layout.txt still need copying. Each file has a one in the To copy column. Can we add those two bits and get the count?

**Sara.** There are two files, but we can only write zero or one in each place.

**Sammy.** Right. One plus one is two. In binary we write zero in the ones place and carry one into the twos place. That gives one-zero.

## 0:34–1:19 · Find the ones bit with XOR

**Screen shot · Projector:**

Load [backup-xor-count-bit.png](../../../assets/illustrations/office-video/backup-xor-count-bit.png) as @image1.

![XOR gives the ones bit for two To copy flags. The result is 1 for 01 and 10, and 0 for 00 and 11.](../../../assets/illustrations/office-video/backup-xor-count-bit.png)

*Start wide with @image2 next to @image1. Read the two middle rows and push in on the last row when @image2 compares OR with XOR.*

**Sammy.** First look at the ones place. With one file due, we write one. With neither file due, we write zero. With both files due, we also write zero in the ones place because we have to carry.

**Sara.** So there has to be exactly one input set for the ones place to be one.

**Sammy.** That's XOR, short for exclusive OR. Find the last row. OR gives one because at least one file still needs copying. XOR gives zero because both do. That zero is the ones bit of the count.

## 1:19–2:20 · Find the carry with AND

**Screen shot · Full-screen insert:**

Load [backup-half-adder-file-count.png](../../../assets/illustrations/office-video/backup-half-adder-file-count.png) as @image1.

![For notes.txt and layout.txt both due, XOR gives sum 0 and AND gives carry 1, making the count 10 in binary.](../../../assets/illustrations/office-video/backup-half-adder-file-count.png)

*Show @image1 after @image3 asks about the carry. Hold the inputs and the two gates, then show the result with its twos and ones labels.*

**Islam.** Where do we get the carry from?

**Sammy.** You only carry when both bits are one. Which gate gives one only when both of its inputs are one?

**Sara.** AND. The same rule as both checks passing before we started the copy.

**Sammy.** Send both file bits to XOR and to AND. XOR gives us a zero to write in the ones place. AND gives us a one to carry into the twos place. Put the bits together. One-zero is two, which matches our count.

**Islam.** One gate for the digit we write and one for the carry.

**Sammy.** Together, these two gates make a half adder. It adds two bits when there's no carry coming in.

## 2:20–2:54 · Count again after a copy completes

**Sammy.** Say layout.txt finishes copying. Its To copy bit changes to zero. Work out the sum and carry again.

*Pause with the updated input pair on the board.*

**Sara.** XOR gives one and AND gives zero. I put the carry first, so the result is zero-one. One file left.

**Sammy.** That's the last check. In the written lesson you can take the same idea into binary addition with more than one column.

*End on the written lesson link.*

**Continue reading** [Logic gates and a file backup](../../../start/computer-to-c/logic-gates-and-a-backup.md) · [Add two binary numbers](../../../start/computer-to-c/05-add-binary.md)

**Next scene** @image4 brings two folder totals to the desk. Both are three. He has written the carry above the second column and wants to know why he now has three inputs. [Continue to episode 24](24-a-third-input.md).

[Previous episode](22-what-does-not-flip.md) · [Opening series](index.md)


-->
<!-- Earlier application example retained for source comparison. This beginner lesson uses the computing example above.
# How do two bits count exceptions?

**Episode 23** · Target 2:59 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Add two separate exception flags using XOR for the sum bit and AND for the carry, with no incoming carry.

## 0:00–0:36 · Two lines need a count

*At the meeting-room display, @image3 opens a two-line sample from the exception review. @image5 reads the two flags aloud. @image2 opens a blank two-column place-value diagram.*

**Islam.** We have two different statement lines. Each has its own review flag. One means the line needs review. For this exercise, we want to count how many lines are flagged.

**Sara.** ST-108 is flagged, and so is ST-109. That's two lines.

**Sammy.** Right. We're adding one and one. Binary gives us only zero and one to write with. To show two, we write zero in the ones place and carry one to the twos place.

## 0:36–1:25 · Use XOR for the ones place

**Screen shot · Projector**

Load [tms-xor-exception-sum.png](../../../assets/illustrations/office-video/tms-xor-exception-sum.png) as @image1.

![With one bit for each statement line, XOR gives 0, 1, 1, 0 for 00, 01, 10, 11. OR still gives 1 in the last row.](../../../assets/illustrations/office-video/tms-xor-exception-sum.png)

*Frame @image2 and @image3 beside @image1 while comparing the two middle rows. Zoom in on the last row when @image2 explains the different results.*

**Sammy.** Start with just one flagged line. One plus zero gives one in the ones place. Zero plus one does too. If neither is flagged, the ones place is zero. When both are flagged, we carry and leave zero in the ones place again.

**Islam.** So the ones place is one only when exactly one line is flagged.

**Sammy.** That rule is called XOR, or exclusive OR. Check the last row of the table. OR would give one to say there's at least one flag. XOR gives zero because both inputs are one. That zero is the digit we write in the ones place.

## 1:25–2:24 · Use AND to get the carry

**Screen shot · Full-screen insert**

Load [tms-half-adder-exception-count.png](../../../assets/illustrations/office-video/tms-half-adder-exception-count.png) as @image1.

![Both flagged lines give 1 and 1 to XOR and AND. The XOR sum is 0 and the AND carry is 1, giving binary 10 or two exceptions.](../../../assets/illustrations/office-video/tms-half-adder-exception-count.png)

*Show @image1 as @image5 asks about the carry. Hold on the shared inputs, then reveal the twos and ones places together after @image2 reads the two gate outputs.*

**Sara.** The zero in the ones place doesn't tell me how many lines there are yet. Where does the carry come from?

**Sammy.** The carry is one only when both inputs are one. We know a gate for that rule. Feed both bits into AND, and feed the same two bits into XOR. In our example XOR gives sum zero, and AND gives carry one. Write the carry on the left and the sum on the right. One-zero in binary is two.

**Islam.** That matches the two statement lines we started with.

**Sammy.** This circuit is called a half adder. It adds two bits when there's no incoming carry.

## 2:24–2:59 · Check a single flagged line

**Sammy.** Say the reviewer resolves the issue on ST-109. Its flag goes to zero. Before we show the answer, work out what each gate gives you.

*Hold the two updated input bits on the whiteboard.*

**Sara.** XOR gives one for the ones place. AND gives zero for the twos place. That's zero-one, which is one line left to review.

**Sammy.** Put your work beside the written addition lesson. It shows the same idea across several columns, including what to do with a carry coming in from the right.

*End on the binary addition lesson link.*

**Continue reading** [Add two binary numbers](../../../start/computer-to-c/05-add-binary.md) · [Read a saved reconciliation](../../../lessons/07-practical-domains/banking-technology-foundations/05-read-a-saved-reconciliation.md)

[Previous episode](22-what-does-not-flip.md) · [Opening series](index.md)
-->



<!-- Earlier teaching scene kept for source comparison. The active scene above uses a worked treasury example for the same gate.
# How do gates add two bits?

**Episode 23** · Target 3:00 · Umicom office

**Cast** Sammy, Islam, Adam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use XOR for the sum bit and AND for the carry when adding two one-bit numbers with no incoming carry.

## 0:00–0:39 · Adding one and one with two allowed digits

*Back at the whiteboard, @image4 writes a 1 over another 1 in a single column and reaches for a new card. @image5 has the place labels “2” and “1”. @image3 stands at the display controls with @image2 by the board.*

**Adam.** One plus one is two. But I haven't got a digit for two in binary. What do I write?

**Sammy.** Put zero in the ones place and carry one to the twos place. That gives one-zero in binary. Let's split the job in two. We need a gate for the digit we write down and another for the carry.

**Sara.** So if we only look at the zero, we've missed half the answer.

## 0:39–1:28 · Use XOR for the bit you write down

**Screen shot · Projector**

Load [xor-two-inputs.png](../../../assets/illustrations/office-video/xor-two-inputs.png) as @image1.

![XOR gives 1 only when exactly one input is 1. Unlike OR it gives 0 for input pair 11.](../../../assets/illustrations/office-video/xor-two-inputs.png)

*Start wide with @image2 next to @image1 on the projector. Point to the middle rows as @image3 calls out the rule. Push in on the bottom row where XOR and OR differ.*

**Sammy.** Start with zero plus one. You write one, with nothing to carry. One plus zero works the same way. With zero plus zero, you write zero. And with one plus one, you write zero in that column and carry.

**Islam.** So the bit we write is one only when just one of the inputs is one.

**Sammy.** Exactly. That rule is called XOR, short for exclusive OR. Look at its last row. Ordinary OR would give one there. XOR gives zero because both inputs are one.

## 1:28–2:27 · Use AND for the carry

**Screen shot · Full-screen insert**

Load [half-adder-sum-and-carry.png](../../../assets/illustrations/office-video/half-adder-sum-and-carry.png) as @image1.

![Inputs 1 and 1 go into XOR and AND in parallel. Carry 1 belongs to the twos place and sum 0 to the ones place.](../../../assets/illustrations/office-video/half-adder-sum-and-carry.png)

*Show @image1 as @image4 remembers AND. Reveal the bottom result once @image5 has placed both cards. @image2 reads carry then sum as the camera holds the 1 and 0 under their place labels.*

**Sammy.** The carry only turns on for one plus one. Which rule gives a one only when both inputs are one?

**Adam.** AND. Like the laptop and charger check.

**Sammy.** Right. Run each input to both gates. XOR gives the sum bit for the ones place. AND gives the carry for the twos place. For one plus one, XOR gives zero and AND gives one here.

**Sara.** Now I can put the answers under the places. Carry on the left and sum on the right. One-zero.

**Sammy.** A circuit that adds two bits like this, with no incoming carry, is called a half adder.

## 2:27–3:00 · Try one more pair

*Adam changes one of the input cards to zero. Sara keeps the carry and sum cards face down until Sammy finishes the question.*

**Sammy.** Try adding one and zero. First find the sum with XOR. Then find the carry with AND. Put the carry on the left.

*Pause. Sara flips the carry card to zero and the sum card to one.*

**Adam.** Zero-one. That's one in decimal.

**Sammy.** The next written lesson puts several columns together and shows what to do when a carry comes in from the right.

*Hold the result and end on the binary addition link.*

**Continue reading** [Add two binary numbers](../../../start/computer-to-c/05-add-binary.md) · [Bits, bytes and digital logic](../../../lessons/01-computers/02-bits-and-logic.md)

[Previous episode](22-what-does-not-flip.md) · [Opening series](index.md)
-->



<!-- Earlier local cues retained for comparison. The published labels above keep episode numbers and shot headings visible across Markdown lists.
**Screen shot · Projector**
**Screen shot · Full-screen insert**
**Screen shot · Projector**
**Screen shot · Full-screen insert**
**Screen shot · Projector**
**Screen shot · Full-screen insert**
-->
