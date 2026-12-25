<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/networking-concepts/04/lesson.md

PURPOSE:
  Explain the worked example in Resolve a relative address · Networking concepts.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Networking concepts 04 · Resolve a relative address

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Why does adding a slash at the end of an address change where a link goes?**

Write the address of the current document above the link you want to follow. A relative reference needs that base address. Even a single trailing slash can change which path segments we keep.

## 1. Trace the example

![Find the base · /reports/day/. Merge · summary. Resolve · /reports/day/summary](trace.svg)

1. **Find the base.** The final slash leaves an empty last segment. The directory part includes day.
2. **Merge.** Place the relative path after the last slash in the base path. Keep the same host and port.
3. **Resolve.** Read the resulting path. There are no dot segments to remove in this first example.

**Does this require a real folder on disk?**

No. These rules work on the address itself. The server decides how it handles the resulting path, and it might have no matching resource.

## 2. Work through the worksheet

Use a text editor. Copy the base and reference onto separate lines. Resolve them on paper without opening the address or starting a service.

```text
Base       http://localhost:8080/reports/day/
Reference  summary
```

### Follow the example

1. Box `http://localhost:8080` and keep it separate.
2. Underline the path through its last slash. Copy only that underlined part.
3. Write `summary` after the underline and restore the boxed portion.

**What happens to the word reports?**

It survives both relative merges because it is part of the directory portion in both base addresses.

![Networking concepts example with the expected result](screen.svg)

### Expected result

```text
http://localhost:8080/reports/day/summary
```

## 3. What changes if the base ends at the letter y?

Remove only the trailing slash from the base. Resolve the same reference again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
http://localhost:8080/reports/summary
```

The last slash now comes just before day. The relative reference replaces that last segment. The host and port stay unchanged.

### If your result differs

If your answer contains `daysummary`, find the last slash before combining the paths. Appending text to the whole address skips that step.

## 4. Check your understanding

Where would the reference `/summary` lead from either base?

**Worked answer.** It starts at the root of the same host and port, so both give the path `/summary`.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
