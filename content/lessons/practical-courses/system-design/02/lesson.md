<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/system-design/02/lesson.md

PURPOSE:
  Guide the learner through Decide when a cached copy expires · System design.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# System design 02 · Decide when a cached copy expires

**Continue this course** · [Next lesson · Trace a late cache write](../03/lesson.md)

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**How long can an old value survive if no one clears the cache?**

The earlier example removed a copy immediately after a write. Here the copy has a fixed lifetime of ten seconds. Reading it does not extend the deadline.

## 1. Trace the example

![Fill at second zero · Expires at 10. Write at second four · Stored 9 · Cached 7. Read at the deadline · 10 ≥ 10](trace.svg)

1. **Fill at second zero.** The first request loads seven. Record the expiry time as zero plus ten. Use seconds from the start of this trace.
2. **Write at second four.** The source changes to nine. We deliberately leave the cached copy alone. At second nine it is still within its lifetime.
3. **Read at the deadline.** Check the time before returning the copy. At the deadline our rule treats it as expired. Reload nine and set the next deadline to twenty.

**Why did the copy survive the write?**

The cache knows the time it was filled. In this design it receives no notice of the write. A lifetime limits how long a copy may be served under these assumptions.

## 2. Work through the worksheet

Draw columns for time, source, cached value and expiry. A hit never renews the deadline. On a miss assume the source returns its latest value immediately.

```text
Time     Event
  0      read 7 and cache it
  4      write 9 to source
  9      read
 10      read
```

![System design example with the expected result](screen.svg)

**At nine seconds the stored value has already changed. Can we use the copy?**

By this particular rule we still can. The age comes from the first read. Move the clock to ten and the cache must check the source again.

### Expected result

```text
Time 9     7
Time 10    9
```

## 3. Could a shorter lifetime change both reads?

Start again with a five-second lifetime and the same events.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Time 9     9
Time 10    9
```

The first read after expiry happens at nine. It loads nine and sets a new deadline at fourteen. Nothing automatically fetched the value at second five.

### If your result differs

If your new deadline is ten, check when the cache was actually refilled. Count from that read.

## 4. Check your understanding

Does a deadline of ten guarantee ten seconds of stale data?

**Worked answer.** No. The entry can stay correct throughout its lifetime. Here the source changes four seconds after the fill.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
