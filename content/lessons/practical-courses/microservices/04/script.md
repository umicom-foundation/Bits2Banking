<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/microservices/04/script.md

PURPOSE:
  Record the example for Detect a gap in an event stream · Microservices.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Microservices 04 · Detect a gap in an event stream

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Draw columns for last applied sequence, pending numbers and total. Assume one stream, consecutive versions, unique events and a receiver that stores progress with each change. Use the delivery order below.

```text
Arrival    Sequence    Change
1          1           +7
2          3           -4
3          2           +2
4          2           +2
```

**Demonstration notes**

1. Write the expected number as last applied plus one.
2. When three arrives before two, park it beside the table without changing the last number.
3. After applying two, check the pending column before reading the final duplicate.

## 0:00–0:28 · Accept

*Show @image1 with the result covered. Adam reads the question and Sammy marks the starting values.*

**Adam.** If event three reaches a service before event two, should the service apply it immediately?

**Sammy.** Use the outbox idea from the previous exercise. Give each change to one record a sequence number. Our receiver will keep the last applied number and wait when it sees a gap.

## 0:28–1:13 · Hold

![Accept · 1 → total 7. Hold · 3 waits for 2. Resume · 2 then 3](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Start at sequence zero. The first event is exactly the one we expect, so apply it and remember one.

**Sammy.** Three is ahead of the next expected number. Keep it pending and leave the total alone.

**Sammy.** Apply the missing change and check the waiting list again. Three can now follow two.

**Adam.** What if the sender delivers event two again?

**Sammy.** For this single ordered stream, a repeated sequence with identical contents has already been applied. Verify its identity before treating it as a retry.

*Show the diagram on @image1. Stop on the second row. Reveal the two rows that follow the arrival of sequence two.*

![When sequence three arrives the last applied sequence remains one. Two is applied first, then the waiting three. A second copy of two adds nothing.](diagram.svg)

## 1:13–2:02 · Resume

![Microservices example with the expected result](screen.svg)

*Keep event three visible beside the table while applying event two.*

**Adam.** Why care about order if these additions eventually give the same total?

**Sammy.** Other changes can depend on the current state. Even here a reader could see an intermediate value that never belonged to the source sequence.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
After 1    total 7
Hold 3     total 7
Apply 2    total 9
Apply 3    total 5
Repeat 2   total 5
```

**Adam.** What if the missing event never arrives?

**Sammy.** Start over with only the first two deliveries. Stop before the third arrival.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Last applied 1
Pending 3
Expected 2
Total 7
```

**Sammy.** The receiver has evidence of a gap. It needs a recovery rule such as requesting the missing sequence before it can continue. Waiting alone cannot repair a lost event.

**Adam.** Would two independent records share this sequence counter?

**Sammy.** In this design, no. Each record has its own ordered stream and its own last applied number.

**If the demonstration differs** · If you got three immediately after the second arrival, you applied the minus four early. Check the next expected sequence before changing the total.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
