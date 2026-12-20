<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/40-four-reads.md

PURPOSE:
Film a conversation about the question “Why read the two zeros?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why read the two zeros?

**Episode 40** · Target 2:37 · Umicom office

**Cast** Sammy, Adam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace a loop that consumes exactly four bytes in order.

## 0:00–0:30 · Challenge the shortcut

*@image4 has crossed out the first two zeros of the width on paper. @image5 slides another example across the desk to @image2.*

**Adam.** Sammy, if these first two bytes are always zero, why are we reading them?

**Sammy.** How many pictures have you checked?

**Adam.** Two.

**Sara.** I brought him another width to try. Zero, one, zero, zero. Four bytes.

**Adam.** If I just take the last two I get zero.

**Sammy.** And we'd lose the one that's worth sixty-five thousand five hundred and thirty-six.

## 0:30–1:19 · Mark the place to return to

**Screen shot · Monitor**

Load [frame-loop.png](../../../assets/illustrations/office-video/frame-loop.png) as @image1.

![The loop loads, shifts, joins, advances the pointer, lowers the count and branches if bytes remain.](../../../assets/illustrations/office-video/frame-loop.png)

*Show @image1 on the monitor. @image2 draws an imaginary line below the two starting values. @image4 traces from next_byte to the branch.*

**Sammy.** We'll give the program the same job four times. Look at the two numbers at the top. The first one's the answer so far. The second tells me how many bytes I've still got to read.

**Sara.** And that word with the two dots after it?

**Sammy.** That's a label. It gives this spot a name. We pick up a byte here, move our answer left, put the new byte in and move along to the next address.

**Adam.** Then you take one away from four.

**Sammy.** That's right. If there are still bytes left, go back to the label.

## 1:19–2:11 · Walk the four reads

**Screen shot · Office display**

Load [frame-loop-trace.png](../../../assets/illustrations/office-video/frame-loop-trace.png) as @image1.

![The four running values are 0, 0, 3 and 900. The unread count falls to zero.](../../../assets/illustrations/office-video/frame-loop-trace.png)

*Replace @image1 with the four rows. @image5 reveals them one at a time. @image4 holds a finger over the next byte on his printout.*

**Sammy.** Try the picture from our lesson. First byte?

**Adam.** Zero. Three left. Next is another zero. Two left.

**Sara.** Now the three comes in. We've got one left.

**Sammy.** Take your time on that last one. What's the three worth after we move it?

**Adam.** Seven hundred and sixty-eight. Then another hundred and thirty-two. Nine hundred.

**Sammy.** Look where your finger's pointing now.

**Adam.** At the first byte of the height. Are we going to read that as well?

**Sara.** No, the count's zero.

**Sammy.** Exactly. That last instruction only sends us back when the count hasn't reached zero.

## 2:11–2:37 · Move the label on paper

*@image2 taps the line that sets the counter. @image4 moves his handwritten label above it, then puts it back.*

**Sammy.** Imagine we went right back to the very top instead. What would happen to the count?

**Adam.** We'd keep setting it to four. We'd never finish.

**Sammy.** That's why the label goes just below those first two lines. Now let's see if we can use that same loop to read the height.

[Work through the example](../../../start/computer-to-c/riscv64/10-trace-the-loop.md) · [Previous episode](39-put-the-byte-in-place.md) · [Next episode](41-one-reader-twice.md) · [Opening series](index.md)
