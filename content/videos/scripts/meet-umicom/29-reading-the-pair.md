<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/29-reading-the-pair.md

PURPOSE:
Use a conversation and two screen inserts to teach the following step. Decode two unsigned bytes using the order in a format description.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why do the same bytes give two answers?

**Episode 29** · Target 2:29 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Decode two unsigned bytes using the order in a format description.

## 0:00–0:29 · Compare the answers

*@image3 and @image5 each slide a note towards @image2. One reads 258. The other reads 513.*

**Sammy.** Now that's interesting. Did I give you two different reports?

**Islam.** No. We both started at the third byte, just like you showed us.

**Sara.** And we both read zero two, zero one. I've got five hundred and thirteen. Islam's got two hundred and fifty-eight.

**Sammy.** Don't change a thing. Sara, tell me what you multiplied by two hundred and fifty-six.

## 0:29–1:15 · Identify the units

**Screen shot · Projector**

Load [byte-weights.png](../../../assets/illustrations/office-video/byte-weights.png) as @image1.

![The first count byte supplies two units. The next supplies one group of 256.](../../../assets/illustrations/office-video/byte-weights.png)

*Project @image1. @image2 points at 02, then at 01. Leave the total covered until @image3 reads the number of groups.*

**Sara.** The two. It's on the left. When we write a number, the bigger places go on the left.

**Sammy.** They do. When I show you the contents of a file, though, the left side tells you which byte came first. We need one more piece of information. Islam, what does our description say?

**Islam.** Low byte first.

**Sammy.** The low byte gives us the single units. How many have we got?

**Islam.** Two. Then the one in the next byte gives us one group of two hundred and fifty-six.

**Sammy.** Which brings us back to two hundred and fifty-eight. The name for that order is little-endian.

## 1:15–2:02 · Change the rule, keep the bytes

**Screen shot · Full-screen insert**

Load [swapped-weights.png](../../../assets/illustrations/office-video/swapped-weights.png) as @image1.

![The same pair 02 01 represents 258 in little-endian order or 513 in big-endian order.](../../../assets/illustrations/office-video/swapped-weights.png)

*Cut to @image1. Hold on both rows marked Bytes for a moment before moving down to Weights. @image5 points to her calculation on the right.*

**Sara.** So where would my answer make sense?

**Sammy.** Let's use exactly the same two bytes and say the high byte comes first. That's big-endian. Talk me through it.

**Sara.** Two groups of two hundred and fifty-six gives me five hundred and twelve. Then one more. Five hundred and thirteen.

**Sammy.** There you are. Both of you did the arithmetic correctly. You were reading the bytes in different ways.

**Islam.** Are you going to swap the C and the P as well?

**Sara.** Hang on. They're two letters. The count is one number spread over two bytes.

**Sammy.** That's the difference. The letters stay where they are.

## 2:02–2:29 · Choose a useful check

*Back at the two notes, @image2 writes 01 01. Give @image3 and @image5 a moment to spot the problem.*

**Sammy.** Would this pair help us find an order mistake? One, one.

**Islam.** You could turn it round and I'd still get two hundred and fifty-seven.

**Sara.** That's why you gave us two different bytes.

**Sammy.** Exactly. Pick an example where getting it wrong gives you a different answer.

[Work through the example](../../../start/computer-to-c/06b-byte-order.md) · [Previous episode](28-where-the-count-starts.md) · [Next episode](30-read-four-bytes.md) · [Opening series](index.md)
