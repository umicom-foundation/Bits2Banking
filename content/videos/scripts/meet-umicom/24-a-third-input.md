<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/24-a-third-input.md

PURPOSE:
Trace a carry into a full adder and check its two outputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the third input come from?

**Episode 24** · Target 2:22 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace a carry into a full adder and check its two outputs.

## 0:00–0:34 · A carry arrives

*Islam (@image3) and Sammy (@image2) look at the second column of an addition.*

**Islam.** Sammy, we started with two numbers. Why have I suddenly got three bits to add?

**Sammy.** Cover the column on the right. How many bits can you see in the next column?

**Islam.** One from each number.

**Sammy.** Now uncover the column you’ve just added. Did it produce a carry?

**Islam.** Yes. So that’s my third bit.

## 0:34–1:11 · Add the column

*Show @image1. Point to the incoming carry last.*

![With all three inputs high, both the carry out and the sum bit are one.](../../../assets/illustrations/digital-logic/logic-full-1.png)

**Sammy.** Let’s try the row where all three inputs are one. What do they add up to?

**Islam.** Three.

**Sammy.** How do you write three in binary?

**Islam.** One one. I keep the one on the right and carry the other one.

**Sammy.** Exactly. That’s what we want our full adder to do.

## 1:11–1:55 · Use two half adders

*Switch @image1 to the two stages. Trace the first sum into the second stage.*

![The first stage generates a carry. The second includes the incoming bit. The final result is 11.](../../../assets/illustrations/digital-logic/logic-full-2.png)

**Islam.** Can we use the gates we already know?

**Sammy.** Yes. The first half adder adds the two original bits. One and one give us a sum bit of zero and a carry of one. What’s left to add?

**Islam.** Take that zero and add the incoming one. That gives one, with no new carry.

**Sammy.** Correct. Now combine the two carry outputs with OR.

## 1:55–2:22 · Check another row

*Sammy covers the incoming bit and changes it to zero.*

**Islam.** So we write one and carry one.

**Sammy.** Right. Change just the incoming bit to zero. Do we still carry?

**Islam.** Yes. The first half adder hasn’t changed. But the sum bit is now zero.

**Sammy.** Exactly. Check those two rows in the table.

[Work through the example](../../../start/computer-to-c/05a-full-adder.md) · [Previous episode](23-how-do-gates-add-two-bits.md) · [Next episode](25-two-carries.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a conversation and two screen inserts to teach the following step. Two folders of three files make six. Trace the carry into a full adder.


-->
<!-- This explanation now follows the same bit patterns as the circuit demonstrations. The previous edition remains in source for comparison.
# Where did the third one come from?

**Episode 24** · Target 2:30 · Umicom office

**Cast** Sammy, Adam and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Two folders of three files make six. Trace the carry into a full adder.

## 0:00–0:29 · Two folders

*@image4 turns a notebook sideways so @image2 can see the two lines of binary. @image3 pulls up a chair.*

**Adam.** Hey Sammy, have you got a minute? I'm adding two numbers. I've got three files in this folder, three in the other one. I know it's six. How have I ended up adding three numbers halfway through?

**Sammy.** Let me have a look. Ah, keep that little one you've written at the top. That's the interesting bit.

## 0:29–1:16 · Give the carry a place

**Screen shot · Projector**

Load [three-inputs.png](../../../assets/illustrations/office-video/three-inputs.png) as @image1.

![The ones column of 011 plus 011 sends a third input to the twos column.](../../../assets/illustrations/office-video/three-inputs.png)

*On the projector @image2 points to the two rightmost 1s on @image1. Hide the right panel until @image4 moves his pen to the twos.*

**Sammy.** Look at the first folder. How did you write three?

**Adam.** One two and one unit. Zero, one, one. Same again underneath.

**Sammy.** Lovely. Start on the right. One unit here and one unit there. How many twos can you make?

**Adam.** One. So I put zero underneath and carry a one.

**Islam.** And that's where your extra number came from.

**Adam.** I know where I wrote it. I'm just wondering what it's worth.

**Sammy.** Good question. Read the heading above it now.

**Adam.** Twos. Oh, it's worth two files.

## 1:16–2:04 · Count the three inputs

**Screen shot · Full-screen insert**

Load [full-adder-cases.png](../../../assets/illustrations/office-video/full-adder-cases.png) as @image1.

![All eight input combinations grouped by the number of ones. Three ones produce carry 1 and sum 1.](../../../assets/illustrations/office-video/full-adder-cases.png)

*Cut to @image1. Hold the last row. @image2 follows the two output headings with the pointer. Leave the row on screen for four seconds.*

**Sammy.** You've got a two from the first folder, another from the second and the two you just carried. Three twos. Can you make a four out of that?

**Adam.** Yes, and I've got a two left.

**Sammy.** Exactly. Write one under the twos and carry one into the fours. That's how the circuit works as well. Remember the half adder we used for the two files? It had two inputs.

**Islam.** We need somewhere to put that carry coming in.

**Sammy.** That's the third input on a full adder. Look at the bottom row. Three ones go in. A one stays here and a one goes to the next place.

## 2:04–2:30 · Read the answer

*Back at the desk, @image4 runs a finger from the fours to the ones. @image2 waits for him to read the result.*

**Adam.** One, one, zero. Four and two. Six files.

**Sammy.** So how many folders did you add?

**Adam.** Two. The third input was the carry.

**Islam.** Good. I was beginning to wonder where the third folder was.

**Sammy.** Keep those headings. We're going to need one more column.

[Work through the example](../../../start/computer-to-c/05a-full-adder.md) · [Previous episode](23-how-do-gates-add-two-bits.md) · [Next episode](25-two-carries.md) · [Opening series](index.md)

-->
