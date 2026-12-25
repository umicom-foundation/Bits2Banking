<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/osi-model/04/script.md

PURPOSE:
  Record the example for Choose the most specific IPv4 route · OSI model.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# OSI model 04 · Choose the most specific IPv4 route

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Use the documentation addresses below on paper. A, B and C label next hops. Assume all three routes are usable, with no additional policies. Nothing needs changing on your computer.

```text
Destination       192.0.2.140
Prefix            Next hop
0.0.0.0/0         C
192.0.2.0/24      A
192.0.2.128/25    B
```

**Demonstration notes**

1. Write 140 as `10001100` and 128 as `10000000`.
2. Underline the leading one in both bytes. This is bit twenty-five of the address.
3. Repeat with `01111111` for 127. Only the first three complete bytes now agree.

## 0:00–0:28 · Read the destination

*Show @image1 with the result covered. Islam reads the question and Sammy marks the starting values.*

**Islam.** Three entries match the same destination. Which next hop should we use?

**Sammy.** Before asking for an Ethernet address, the host needs a route. A prefix describes the leading bits of a range of addresses. Among these otherwise usable routes, choose the longest matching prefix.

## 0:28–1:13 · Compare

![Read the destination · 192.0.2.140. Compare · 140 ≥ 128. Choose · /25 via B](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The first three octets match the network in the second row. The final octet decides whether the narrower route also fits.

**Sammy.** The upper half of this block covers final octets from one hundred and twenty-eight through two hundred and fifty-five.

**Sammy.** The narrower route matches twenty-five leading bits. It wins over the matching twenty-four bit and default routes.

**Islam.** Does the router just use the first row it sees?

**Sammy.** That would make the default route win every time in our table. We want the matching entry that describes the smallest address range.

*Show the diagram on @image1. Point at the boundary between 127 and 128 before moving to the destination 140.*

![The slash 24 route covers all final octets from zero to 255. The upper half from 128 through 255 also matches the slash 25 route.](diagram.svg)

## 1:13–2:02 · Choose

![OSI model example with the expected result](screen.svg)

*Draw the final octet in eight boxes and shade only the first bit.*

**Islam.** Why does a single bit divide the block in half?

**Sammy.** The seven remaining bits have one hundred and twenty-eight combinations for each possible first bit.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Matches /0, /24, /25
Choose B
```

**Islam.** What happens immediately below that boundary?

**Sammy.** Change the final octet to 127. Leave all three routes in place.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Matches /0, /24
Choose A
```

**Sammy.** The high bit of 127 is zero. The high bit of 128 is one. The first twenty-four bits still agree but the extra bit in the narrower route fails.

**Islam.** Where would 198.51.100.7 go in this table?

**Sammy.** Its first three octets match neither specific entry. The default route is the only match, so choose C.

**If the demonstration differs** · Compare the destination with the prefix before comparing prefix lengths. A longer entry that fails to match cannot win.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
