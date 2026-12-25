<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/microservices/02/lesson.md

PURPOSE:
  Guide the learner through Handle a repeated delivery · Microservices.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Microservices 02 · Handle a repeated delivery

**Continue this course** · [Next lesson · Save a change and its event together](../03/lesson.md)

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**What if a worker finishes a request but the queue never gets its acknowledgement?**

The last exercise used complete snapshots. Here each message increases a total. Applying the same message twice would change the answer, so we’ll keep the identifiers already processed.

## 1. Trace the example

![Apply the first event · A adds 7. Recognise the retry · A again. Apply a new event · B adds 2](trace.svg)

1. **Apply the first event.** Start at zero. Record A and its change together. Assume the worker finishes this step before its acknowledgement is lost.
2. **Recognise the retry.** The queue offers A again. Look for its identifier before changing the total. Seven is already included.
3. **Apply a new event.** B has a different identifier, so add two and record B. Now acknowledge the delivery.

**Could we just ignore repeated amounts?**

Two independent changes can have the same amount. We need a stable event identity. In a real service the identity and effect must be committed together, with uniqueness enforced across workers.

## 2. Work through the worksheet

Draw a total column and a set of processed identifiers. Use one logical consumer and assume retries keep the original identifier. Mark each delivery as applied or already recorded.

```text
Delivery    Identifier    Change
  1              A           7
  2              A           7
  3              B           2
```

![Microservices example with the expected result](screen.svg)

**The queue handed over two messages. Why add just seven?**

We’re counting the effect once. The second delivery tells us about the same event. The worker can acknowledge it without repeating the change.

### Expected result

```text
Running total   7 7 9
Applied A and B
```

## 3. What if both sevens are legitimate?

Give the second delivery a new identifier C. Keep its amount at seven.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Running total   7 14 16
Applied A, C and B
```

All three identifiers now refer to distinct effects. A repeat of C would leave sixteen unchanged.

### If your result differs

If the first run reaches sixteen, check that the retry has exactly the original identifier. Compare both rows before adding.

## 4. Check your understanding

What happens if the total is saved before its identifier?

**Worked answer.** A crash between those operations can leave the first effect in place without a record to identify its retry.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
