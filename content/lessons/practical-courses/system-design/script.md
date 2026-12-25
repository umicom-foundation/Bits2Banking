<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/system-design/script.md

PURPOSE:
  Record a demonstration for System design. Trace a cache miss and a stale read.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Trace a cache miss and a stale read · System design

**Continue this course** · [Next script · Decide when a cached copy expires](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Draw one column for the stored value, one for the cache and one for the returned value. Start with an empty cache. Work down the rows without looking ahead.

```text
Operation      Source   Cache   Returned
start             7       -        -
read              7       7        7
write 9           9       7        -
read              9       7        7
```

## 0:00–0:28 · First read

*Show the question on @image1. Keep the answer out of view.*

**Adam.** Why might the next read show an old value after a successful update?

**Sammy.** A cache keeps a copy of data that costs more to retrieve from its source. In the cache-aside pattern the application checks the cache first and loads a missing value from the source. We’ll follow one key.

## 0:28–1:20 · Change the source

![First read · Miss → 7. Change the source · Source 9. Second read · Hit → 7](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** The source holds seven. Leave the cache empty. Read from the source and copy seven into the cache.

**Sammy.** Write nine to the source. In this first trace we deliberately leave the cached copy alone. Circle the two different values.

**Sammy.** Look in the cache first. We find seven and return it without consulting the source. That is a stale read.

**Adam.** How can we see nine on the next request?

**Sammy.** After the write succeeds, remove this key from the cache. The next reader misses and has to fetch the current value. We’ll trace one request at a time so we can see exactly which operation repopulates the cache.

## 1:20–1:58 · Second read

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Work down the entries and mark each step. Pan right and hold the result.*

```text
Second read: 7
```

**Adam.** When should I clear the copy so the next reader sees nine?

**Sammy.** Insert an invalidation immediately after the successful write. Cross out the cached 7, then repeat the read.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Second read: 9
Cached copy: 9
```

**Sammy.** The second read loads the source and fills the empty slot. In a concurrent system an earlier reader could still write an old copy back. This trace covers sequential requests.

**Adam.** What does the next read return if nothing changes?

**Sammy.** It finds nine in the cache and skips the source.

**Sammy.** If the second read remains seven, check whether you cleared the correct key and whether the write had completed.

[Return to the lesson](index.md)
