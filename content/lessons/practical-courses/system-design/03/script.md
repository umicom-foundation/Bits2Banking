<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/system-design/03/script.md

PURPOSE:
  Record the example for Trace a late cache write · System design.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# System design 03 · Trace a late cache write

**Continue this course** · [Next script · Reject a late cache fill using a version](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Draw three columns for source, cache and the reader's temporary value. Start with seven at the source and an empty cache. After each action copy forward every value that did not change.

```text
Time   Action
1      Reader fetches source
2      Writer saves 9
3      Writer clears cache
4      Reader stores held value in cache
5      Next request reads cache
```

## 0:00–0:28 · Read

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** How could an old value appear after we removed the cached copy?

**Sammy.** A read can take several steps. It can start before an update and finish afterwards. Draw a separate column for the value a reader is still holding while another request changes the source.

## 0:28–1:13 · Update

![Read · held = 7. Update · source = 9. Resume · cache = 7](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The cache is empty. A reader fetches seven from the source and pauses before saving its copy.

**Sammy.** Another request stores nine and removes any cached copy. The reader still holds seven.

**Sammy.** The first reader now writes the number it fetched earlier. A later cache hit can return seven.

**Islam.** Did the writer forget to clear the cache?

**Sammy.** It cleared it. Look at the order of the last two operations. The old copy arrived after the clearing step.

*Show the diagram on @image1. Keep the held column visible as the source changes. Follow the seven back into the cache.*

![At time two the source contains nine, but seven is still held by the reader. At time four that seven is copied into the cache.](diagram.svg)

## 1:13–2:02 · Resume

![System design example with the expected result](screen.svg)

*Freeze the reader column and move only the writer column for two steps.*

**Islam.** Which value is easiest to overlook?

**Sammy.** The seven that is still in the reader's hands. Clearing a shared cache does nothing to that private copy.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Source 9
Cache 7
Next request sees 7
```

**Islam.** Does clearing the cache a little later change this trace?

**Sammy.** Swap actions three and four. At time five, fetch the source on a miss and put the result in the cache.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Source 9
Cache 9 after refill
Next request sees 9
```

**Sammy.** The clear now removes the stale copy before the next read. This fixes the example ordering. Real requests can still arrive in either order.

**Islam.** Would a short expiry guarantee every read is current?

**Sammy.** No. A short lifetime limits how long a particular copy remains usable. A request can still read it before expiry.

**If the demonstration differs** · If your first trace shows nine, check where you fetched the source. The reader stores its held value at time four without fetching again.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
