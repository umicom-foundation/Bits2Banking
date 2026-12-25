<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/system-design/04/lesson.md

PURPOSE:
  Explain the worked example in Reject a late cache fill using a version · System design.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# System design 04 · Reject a late cache fill using a version

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How can a reader tell that its copy went out of date while it was waiting?**

In the last trace a delayed reader put seven back into an empty cache. Add a version number to this paper design. The version survives when the cached value is cleared.

## 1. Trace the example

![Read · 7 at version 1. Advance · 9 at version 2. Compare · 1 ≠ 2](trace.svg)

1. **Read.** Keep the value and its version together. The reader pauses after fetching this pair.
2. **Advance.** The writer changes the source and advances the version. The cache now remembers version two but has no value.
3. **Compare.** A conditional fill accepts a value only when the saved version matches the current one.

**What stops an update arriving between the check and the fill?**

Our example requires an atomic operation. Comparing the version and writing the value must happen together. Two independent operations would leave the same race open.

## 2. Work through the worksheet

Draw columns for the source, the cached value and the current version. Assume a coordinated update and a cache that can compare and store in one operation. These are explicit assumptions of this worksheet.

```text
1  Read source 7 with version 1
2  Write 9 and advance to version 2
3  Clear cached value, retain version 2
4  Try to fill with 7 at version 1
5  Read on a cache miss
```

### Follow the example

1. Circle the reader's original one and the writer's later two.
2. At step four compare only those numbers. A mismatch leaves the cache empty.
3. Fetch the source on the miss. A fresh pair with version two can now fill the cache.

**Why not compare the values themselves?**

The cache may be empty. A retained version gives us something meaningful to check even then.

![System design example with the expected result](screen.svg)

### Expected result

```text
Late fill rejected
Fresh read 9
Cache 9 at version 2
```

## 3. What if nothing changed during the pause?

Start again with an empty cache at version one. Skip the write and clear. Try the same fill and read.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Fill accepted
Cache hit 7 at version 1
```

This time the stored and supplied versions agree. Seven still represents the current source. The comparison distinguishes a slow reader from an out-of-date one.

### If your result differs

If you accepted the late seven, check whether clearing the value also erased the version marker. This design needs that marker to survive.

## 4. Check your understanding

Does a regular cache automatically make these guarantees?

**Worked answer.** No. Check its conditional operations and how updates reach it. A delayed version update needs separate handling in a real system.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
