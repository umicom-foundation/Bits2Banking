<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/microservices/02/script.md

PURPOSE:
  Record the example for Handle a repeated delivery · Microservices.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Microservices 02 · Handle a repeated delivery

**Continue this course** · [Next script · Save a change and its event together](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Draw a total column and a set of processed identifiers. Use one logical consumer and assume retries keep the original identifier. Mark each delivery as applied or already recorded.

```text
Delivery    Identifier    Change
  1              A           7
  2              A           7
  3              B           2
```

## 0:00–0:28 · Apply the first event

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** What if a worker finishes a request but the queue never gets its acknowledgement?

**Sammy.** The last exercise used complete snapshots. Here each message increases a total. Applying the same message twice would change the answer, so we’ll keep the identifiers already processed.

## 0:28–1:13 · Recognise the retry

![Apply the first event · A adds 7. Recognise the retry · A again. Apply a new event · B adds 2](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Start at zero. Record A and its change together. Assume the worker finishes this step before its acknowledgement is lost.

**Sammy.** The queue offers A again. Look for its identifier before changing the total. Seven is already included.

**Sammy.** B has a different identifier, so add two and record B. Now acknowledge the delivery.

**Islam.** Could we just ignore repeated amounts?

**Sammy.** Two independent changes can have the same amount. We need a stable event identity. In a real service the identity and effect must be committed together, with uniqueness enforced across workers.

## 1:13–1:53 · Apply a new event

![Microservices example with the expected result](screen.svg)

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

*Cover the total and underline both A identifiers.*

**Islam.** The queue handed over two messages. Why add just seven?

**Sammy.** We’re counting the effect once. The second delivery tells us about the same event. The worker can acknowledge it without repeating the change.

```text
Running total   7 7 9
Applied A and B
```

**Islam.** What if both sevens are legitimate?

**Sammy.** Give the second delivery a new identifier C. Keep its amount at seven.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Running total   7 14 16
Applied A, C and B
```

**Sammy.** All three identifiers now refer to distinct effects. A repeat of C would leave sixteen unchanged.

**Islam.** What happens if the total is saved before its identifier?

**Sammy.** A crash between those operations can leave the first effect in place without a record to identify its retry.

**If the demonstration differs** · If the first run reaches sixteen, check that the retry has exactly the original identifier. Compare both rows before adding.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
