<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/system-design/index.md

PURPOSE:
  Guide the learner through System design. Trace a cache miss and a stale read.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# System design · Trace a cache miss and a stale read

**Continue this course** · [Next lesson · Decide when a cached copy expires](02/lesson.md)

[03 · Trace a late cache write](03/lesson.md) · [Video script 03](03/script.md)

[04 · Reject a late cache fill using a version](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · 21. Networks, HTTP and application APIs](../../05-engineering/21-networks-and-apis.md)

**Why might the next read show an old value after a successful update?**

A cache keeps a copy of data that costs more to retrieve from its source. In the cache-aside pattern the application checks the cache first and loads a missing value from the source. We’ll follow one key.

## 1. Follow the steps

1. **First read.** The source holds seven. Leave the cache empty. Read from the source and copy seven into the cache.
2. **Change the source.** Write nine to the source. In this first trace we deliberately leave the cached copy alone. Circle the two different values.
3. **Second read.** Look in the cache first. We find seven and return it without consulting the source. That is a stale read.

![First read · Miss → 7. Change the source · Source 9. Second read · Hit → 7](trace.svg)

**How can we see nine on the next request?**

After the write succeeds, remove this key from the cache. The next reader misses and has to fetch the current value. We’ll trace one request at a time so we can see exactly which operation repopulates the cache.

## 2. Complete the worksheet

Draw one column for the stored value, one for the cache and one for the returned value. Start with an empty cache. Work down the rows without looking ahead.

```text
Operation      Source   Cache   Returned
start             7       -        -
read              7       7        7
write 9           9       7        -
read              9       7        7
```

**Pause here.** Write your answer beside the last row.

![Worked example with result mock-up](screen.svg)

```text
Second read: 7
```

## 3. Change one thing

Insert an invalidation immediately after the successful write. Cross out the cached 7, then repeat the read.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Second read: 9
Cached copy: 9
```

The second read loads the source and fills the empty slot. In a concurrent system an earlier reader could still write an old copy back. This trace covers sequential requests.

### If your answer is different

If the second read remains seven, check whether you cleared the correct key and whether the write had completed.

## 4. Count visits to the source

Start with an empty cache. Read twice, update the stored value, invalidate that key, then read twice more. Put a mark beside every read that visits the source.

**Worked answer.** The first and third reads visit the source. Reads two and four find the cached value. Keep the write out of this count.

### Check your understanding

What does the next read return if nothing changes?

**Answer.** It finds nine in the cache and skips the source.

[Previous · Docker](../docker/index.md) · [Course directory](../index.md) · [Next · Microservices](../microservices/index.md)
