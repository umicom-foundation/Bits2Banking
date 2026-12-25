<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/system-design/02/script.md

PURPOSE:
  Record the example for Decide when a cached copy expires · System design.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# System design 02 · Decide when a cached copy expires

**Continue this course** · [Next script · Trace a late cache write](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Draw columns for time, source, cached value and expiry. A hit never renews the deadline. On a miss assume the source returns its latest value immediately.

```text
Time     Event
  0      read 7 and cache it
  4      write 9 to source
  9      read
 10      read
```

## 0:00–0:28 · Fill at second zero

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** How long can an old value survive if no one clears the cache?

**Sammy.** The earlier example removed a copy immediately after a write. Here the copy has a fixed lifetime of ten seconds. Reading it does not extend the deadline.

## 0:28–1:13 · Write at second four

![Fill at second zero · Expires at 10. Write at second four · Stored 9 · Cached 7. Read at the deadline · 10 ≥ 10](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The first request loads seven. Record the expiry time as zero plus ten. Use seconds from the start of this trace.

**Sammy.** The source changes to nine. We deliberately leave the cached copy alone. At second nine it is still within its lifetime.

**Sammy.** Check the time before returning the copy. At the deadline our rule treats it as expired. Reload nine and set the next deadline to twenty.

**Adam.** Why did the copy survive the write?

**Sammy.** The cache knows the time it was filled. In this design it receives no notice of the write. A lifetime limits how long a copy may be served under these assumptions.

## 1:13–1:53 · Read at the deadline

![System design example with the expected result](screen.svg)

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

*Draw a time mark just before second ten.*

**Adam.** At nine seconds the stored value has already changed. Can we use the copy?

**Sammy.** By this particular rule we still can. The age comes from the first read. Move the clock to ten and the cache must check the source again.

```text
Time 9     7
Time 10    9
```

**Adam.** Could a shorter lifetime change both reads?

**Sammy.** Start again with a five-second lifetime and the same events.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Time 9     9
Time 10    9
```

**Sammy.** The first read after expiry happens at nine. It loads nine and sets a new deadline at fourteen. Nothing automatically fetched the value at second five.

**Adam.** Does a deadline of ten guarantee ten seconds of stale data?

**Sammy.** No. The entry can stay correct throughout its lifetime. Here the source changes four seconds after the fill.

**If the demonstration differs** · If your new deadline is ten, check when the cache was actually refilled. Count from that read.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
