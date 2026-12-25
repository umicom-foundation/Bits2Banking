<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/microservices/04/lesson.md

PURPOSE:
  Explain the worked example in Detect a gap in an event stream · Microservices.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Microservices 04 · Detect a gap in an event stream

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**If event three reaches a service before event two, should the service apply it immediately?**

Use the outbox idea from the previous exercise. Give each change to one record a sequence number. Our receiver will keep the last applied number and wait when it sees a gap.

## 1. Trace the example

![Accept · 1 → total 7. Hold · 3 waits for 2. Resume · 2 then 3](trace.svg)

1. **Accept.** Start at sequence zero. The first event is exactly the one we expect, so apply it and remember one.
2. **Hold.** Three is ahead of the next expected number. Keep it pending and leave the total alone.
3. **Resume.** Apply the missing change and check the waiting list again. Three can now follow two.

**What if the sender delivers event two again?**

For this single ordered stream, a repeated sequence with identical contents has already been applied. Verify its identity before treating it as a retry.

### Hold event three until the gap closes

![When sequence three arrives the last applied sequence remains one. Two is applied first, then the waiting three. A second copy of two adds nothing.](diagram.svg)

## 2. Work through the worksheet

Draw columns for last applied sequence, pending numbers and total. Assume one stream, consecutive versions, unique events and a receiver that stores progress with each change. Use the delivery order below.

```text
Arrival    Sequence    Change
1          1           +7
2          3           -4
3          2           +2
4          2           +2
```

### Follow the example

1. Write the expected number as last applied plus one.
2. When three arrives before two, park it beside the table without changing the last number.
3. After applying two, check the pending column before reading the final duplicate.

**Why care about order if these additions eventually give the same total?**

Other changes can depend on the current state. Even here a reader could see an intermediate value that never belonged to the source sequence.

![Microservices example with the expected result](screen.svg)

### Expected result

```text
After 1    total 7
Hold 3     total 7
Apply 2    total 9
Apply 3    total 5
Repeat 2   total 5
```

## 3. What if the missing event never arrives?

Start over with only the first two deliveries. Stop before the third arrival.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Last applied 1
Pending 3
Expected 2
Total 7
```

The receiver has evidence of a gap. It needs a recovery rule such as requesting the missing sequence before it can continue. Waiting alone cannot repair a lost event.

### If your result differs

If you got three immediately after the second arrival, you applied the minus four early. Check the next expected sequence before changing the total.

## 4. Check your understanding

Would two independent records share this sequence counter?

**Worked answer.** In this design, no. Each record has its own ordered stream and its own last applied number.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
