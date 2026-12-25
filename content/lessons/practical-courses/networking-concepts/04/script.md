<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/networking-concepts/04/script.md

PURPOSE:
  Record the example for Resolve a relative address · Networking concepts.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Networking concepts 04 · Resolve a relative address

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Use a text editor. Copy the base and reference onto separate lines. Resolve them on paper without opening the address or starting a service.

```text
Base       http://localhost:8080/reports/day/
Reference  summary
```

**Demonstration notes**

1. Box `http://localhost:8080` and keep it separate.
2. Underline the path through its last slash. Copy only that underlined part.
3. Write `summary` after the underline and restore the boxed portion.

## 0:00–0:28 · Find the base

*Show @image1 with the result covered. Sara reads the question and Sammy marks the starting values.*

**Sara.** Why does adding a slash at the end of an address change where a link goes?

**Sammy.** Write the address of the current document above the link you want to follow. A relative reference needs that base address. Even a single trailing slash can change which path segments we keep.

## 0:28–1:13 · Merge

![Find the base · /reports/day/. Merge · summary. Resolve · /reports/day/summary](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The final slash leaves an empty last segment. The directory part includes day.

**Sammy.** Place the relative path after the last slash in the base path. Keep the same host and port.

**Sammy.** Read the resulting path. There are no dot segments to remove in this first example.

**Sara.** Does this require a real folder on disk?

**Sammy.** No. These rules work on the address itself. The server decides how it handles the resulting path, and it might have no matching resource.

## 1:13–2:02 · Resolve

![Networking concepts example with the expected result](screen.svg)

*Cover the last segment after the final slash and show what remains.*

**Sara.** What happens to the word reports?

**Sammy.** It survives both relative merges because it is part of the directory portion in both base addresses.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
http://localhost:8080/reports/day/summary
```

**Sara.** What changes if the base ends at the letter y?

**Sammy.** Remove only the trailing slash from the base. Resolve the same reference again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
http://localhost:8080/reports/summary
```

**Sammy.** The last slash now comes just before day. The relative reference replaces that last segment. The host and port stay unchanged.

**Sara.** Where would the reference `/summary` lead from either base?

**Sammy.** It starts at the root of the same host and port, so both give the path `/summary`.

**If the demonstration differs** · If your answer contains `daysummary`, find the last slash before combining the paths. Appending text to the whole address skips that step.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
