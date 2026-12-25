<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/system-design/03/lesson.md

PURPOSE:
  Guide the learner through Trace a late cache write · System design.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# System design 03 · Trace a late cache write

**Continue this course** · [Next lesson · Reject a late cache fill using a version](../04/lesson.md)

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How could an old value appear after we removed the cached copy?**

A read can take several steps. It can start before an update and finish afterwards. Draw a separate column for the value a reader is still holding while another request changes the source.

## 1. Trace the example

![Read · held = 7. Update · source = 9. Resume · cache = 7](trace.svg)

1. **Read.** The cache is empty. A reader fetches seven from the source and pauses before saving its copy.
2. **Update.** Another request stores nine and removes any cached copy. The reader still holds seven.
3. **Resume.** The first reader now writes the number it fetched earlier. A later cache hit can return seven.

**Did the writer forget to clear the cache?**

It cleared it. Look at the order of the last two operations. The old copy arrived after the clearing step.

### Keep the reader's copy in a separate column

![At time two the source contains nine, but seven is still held by the reader. At time four that seven is copied into the cache.](diagram.svg)

## 2. Work through the worksheet

Draw three columns for source, cache and the reader's temporary value. Start with seven at the source and an empty cache. After each action copy forward every value that did not change.

```text
Time   Action
1      Reader fetches source
2      Writer saves 9
3      Writer clears cache
4      Reader stores held value in cache
5      Next request reads cache
```

**Which value is easiest to overlook?**

The seven that is still in the reader's hands. Clearing a shared cache does nothing to that private copy.

### Locate the stale copy

1. Immediately after time two write `source 9`, `cache empty`, `held 7`. Keep the last entry visible when you reach the clear operation.
2. At time four copy from the held column into the cache. Check the arrow starts in the right column. Starting at the source would imply a second database read.
3. Read only the cache at time five. If its value differs from the source, underline the earlier action that supplied the value.

![System design example with the expected result](screen.svg)

### Expected result

```text
Source 9
Cache 7
Next request sees 7
```

## 3. Does clearing the cache a little later change this trace?

Swap actions three and four. At time five, fetch the source on a miss and put the result in the cache.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Source 9
Cache 9 after refill
Next request sees 9
```

The clear now removes the stale copy before the next read. This fixes the example ordering. Real requests can still arrive in either order.

### If your result differs

If your first trace shows nine, check where you fetched the source. The reader stores its held value at time four without fetching again.

## 4. Check your understanding

Would a short expiry guarantee every read is current?

**Worked answer.** No. A short lifetime limits how long a particular copy remains usable. A request can still read it before expiry.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
