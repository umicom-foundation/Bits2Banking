<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/system-design/04/script.md

PURPOSE:
  Record the example for Reject a late cache fill using a version · System design.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# System design 04 · Reject a late cache fill using a version

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Draw columns for the source, the cached value and the current version. Assume a coordinated update and a cache that can compare and store in one operation. These are explicit assumptions of this worksheet.

```text
1  Read source 7 with version 1
2  Write 9 and advance to version 2
3  Clear cached value, retain version 2
4  Try to fill with 7 at version 1
5  Read on a cache miss
```

**Demonstration notes**

1. Circle the reader's original one and the writer's later two.
2. At step four compare only those numbers. A mismatch leaves the cache empty.
3. Fetch the source on the miss. A fresh pair with version two can now fill the cache.

## 0:00–0:28 · Read

*Show @image1 with the result covered. Sara reads the question and Sammy marks the starting values.*

**Sara.** How can a reader tell that its copy went out of date while it was waiting?

**Sammy.** In the last trace a delayed reader put seven back into an empty cache. Add a version number to this paper design. The version survives when the cached value is cleared.

## 0:28–1:13 · Advance

![Read · 7 at version 1. Advance · 9 at version 2. Compare · 1 ≠ 2](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Keep the value and its version together. The reader pauses after fetching this pair.

**Sammy.** The writer changes the source and advances the version. The cache now remembers version two but has no value.

**Sammy.** A conditional fill accepts a value only when the saved version matches the current one.

**Sara.** What stops an update arriving between the check and the fill?

**Sammy.** Our example requires an atomic operation. Comparing the version and writing the value must happen together. Two independent operations would leave the same race open.

## 1:13–2:02 · Compare

![System design example with the expected result](screen.svg)

*Keep the version column visible as you erase the value column.*

**Sara.** Why not compare the values themselves?

**Sammy.** The cache may be empty. A retained version gives us something meaningful to check even then.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Late fill rejected
Fresh read 9
Cache 9 at version 2
```

**Sara.** What if nothing changed during the pause?

**Sammy.** Start again with an empty cache at version one. Skip the write and clear. Try the same fill and read.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Fill accepted
Cache hit 7 at version 1
```

**Sammy.** This time the stored and supplied versions agree. Seven still represents the current source. The comparison distinguishes a slow reader from an out-of-date one.

**Sara.** Does a regular cache automatically make these guarantees?

**Sammy.** No. Check its conditional operations and how updates reach it. A delayed version update needs separate handling in a real system.

**If the demonstration differs** · If you accepted the late seven, check whether clearing the value also erased the version marker. This design needs that marker to survive.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
