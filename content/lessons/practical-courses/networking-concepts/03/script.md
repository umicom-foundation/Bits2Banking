<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/networking-concepts/03/script.md

PURPOSE:
  Record the example for Keep an ampersand inside a query value · Networking concepts.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Networking concepts 03 · Keep an ampersand inside a query value

**Continue this course** · [Next script · Resolve a relative address](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Copy the request target below. Work on paper without contacting a server. Separate the fields at literal ampersands, split each at its first equals sign and decode the values once.

```text
/readings?label=7%269&id=2

Path       /readings
Query      label=7%269&id=2
Fields     label=7%269
           id=2
```

## 0:00–0:28 · Identify the data

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** How do we send the text `7&9` as one value in a query?

**Sammy.** Start with the readings address you used earlier. Many applications treat an ampersand as a boundary between fields. We need a way to tell the reader when it belongs inside a field.

## 0:28–1:13 · Encode

![Identify the data · 7&9. Encode · 7%269. Separate · &id=2](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Underline the ampersand inside the value. Keep the separator before the next field distinct.

**Sammy.** The byte for the ampersand is hexadecimal 26. A percent sign introduces those two digits.

**Sammy.** Use an ordinary ampersand to start the next field in this query convention.

**Islam.** Does the nine become part of the escape?

**Sammy.** No. A percent escape consumes exactly two hexadecimal digits. Read percent, two, six and then continue with the nine.

## 1:13–2:02 · Separate

![Networking concepts example with the expected result](screen.svg)

*Underline the two digits after each percent sign.*

**Islam.** Which ampersand separates the fields?

**Sammy.** Only the literal one immediately before the field named id. The other is still encoded when we split.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
label → 7&9
id    → 2
```

**Islam.** How would I send the literal text `%26`?

**Sammy.** Change only the label field to `label=%2526`. Decode once, starting at the percent sign.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
label → %26
id    → 2
```

**Sammy.** Hexadecimal 25 represents a percent sign. The two remaining characters are ordinary digits. Decoding a second time would change the supplied text.

**Islam.** Do all query strings have to use key and value pairs?

**Sammy.** No. This exercise uses a common application convention. The general URI syntax also permits other query formats.

**If the demonstration differs** · If you found three fields, check whether you decoded the entire query before separating it. A decoded data character can look like a delimiter.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
