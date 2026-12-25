<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/osi-model/04/lesson.md

PURPOSE:
  Explain the worked example in Choose the most specific IPv4 route · OSI model.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# OSI model 04 · Choose the most specific IPv4 route

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Three entries match the same destination. Which next hop should we use?**

Before asking for an Ethernet address, the host needs a route. A prefix describes the leading bits of a range of addresses. Among these otherwise usable routes, choose the longest matching prefix.

## 1. Trace the example

![Read the destination · 192.0.2.140. Compare · 140 ≥ 128. Choose · /25 via B](trace.svg)

1. **Read the destination.** The first three octets match the network in the second row. The final octet decides whether the narrower route also fits.
2. **Compare.** The upper half of this block covers final octets from one hundred and twenty-eight through two hundred and fifty-five.
3. **Choose.** The narrower route matches twenty-five leading bits. It wins over the matching twenty-four bit and default routes.

**Does the router just use the first row it sees?**

That would make the default route win every time in our table. We want the matching entry that describes the smallest address range.

### The extra prefix bit divides the last octet

![The slash 24 route covers all final octets from zero to 255. The upper half from 128 through 255 also matches the slash 25 route.](diagram.svg)

## 2. Work through the worksheet

Use the documentation addresses below on paper. A, B and C label next hops. Assume all three routes are usable, with no additional policies. Nothing needs changing on your computer.

```text
Destination       192.0.2.140
Prefix            Next hop
0.0.0.0/0         C
192.0.2.0/24      A
192.0.2.128/25    B
```

### Follow the example

1. Write 140 as `10001100` and 128 as `10000000`.
2. Underline the leading one in both bytes. This is bit twenty-five of the address.
3. Repeat with `01111111` for 127. Only the first three complete bytes now agree.

**Why does a single bit divide the block in half?**

The seven remaining bits have one hundred and twenty-eight combinations for each possible first bit.

![OSI model example with the expected result](screen.svg)

### Expected result

```text
Matches /0, /24, /25
Choose B
```

## 3. What happens immediately below that boundary?

Change the final octet to 127. Leave all three routes in place.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Matches /0, /24
Choose A
```

The high bit of 127 is zero. The high bit of 128 is one. The first twenty-four bits still agree but the extra bit in the narrower route fails.

### If your result differs

Compare the destination with the prefix before comparing prefix lengths. A longer entry that fails to match cannot win.

## 4. Check your understanding

Where would 198.51.100.7 go in this table?

**Worked answer.** Its first three octets match neither specific entry. The default route is the only match, so choose C.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
