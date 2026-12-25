<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/networking-concepts/03/lesson.md

PURPOSE:
  Guide the learner through Keep an ampersand inside a query value · Networking concepts.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Networking concepts 03 · Keep an ampersand inside a query value

**Continue this course** · [Next lesson · Resolve a relative address](../04/lesson.md)

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How do we send the text `7&9` as one value in a query?**

Start with the readings address you used earlier. Many applications treat an ampersand as a boundary between fields. We need a way to tell the reader when it belongs inside a field.

## 1. Trace the example

![Identify the data · 7&9. Encode · 7%269. Separate · &id=2](trace.svg)

1. **Identify the data.** Underline the ampersand inside the value. Keep the separator before the next field distinct.
2. **Encode.** The byte for the ampersand is hexadecimal 26. A percent sign introduces those two digits.
3. **Separate.** Use an ordinary ampersand to start the next field in this query convention.

**Does the nine become part of the escape?**

No. A percent escape consumes exactly two hexadecimal digits. Read percent, two, six and then continue with the nine.

## 2. Work through the worksheet

Copy the request target below. Work on paper without contacting a server. Separate the fields at literal ampersands, split each at its first equals sign and decode the values once.

```text
/readings?label=7%269&id=2

Path       /readings
Query      label=7%269&id=2
Fields     label=7%269
           id=2
```

**Which ampersand separates the fields?**

Only the literal one immediately before the field named id. The other is still encoded when we split.

### Read the query one character at a time

1. Start just after the question mark. Put a pencil stroke before the literal `&id`. That is where the first field ends.
2. Read `7%269` as three pieces, `7`, `%26` and `9`. Replace just the middle piece with the character it represents.
3. Copy the result under the label heading. Then read the second field independently and check that the identifier is still two.

![Networking concepts example with the expected result](screen.svg)

### Expected result

```text
label → 7&9
id    → 2
```

## 3. How would I send the literal text `%26`?

Change only the label field to `label=%2526`. Decode once, starting at the percent sign.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
label → %26
id    → 2
```

Hexadecimal 25 represents a percent sign. The two remaining characters are ordinary digits. Decoding a second time would change the supplied text.

### If your result differs

If you found three fields, check whether you decoded the entire query before separating it. A decoded data character can look like a delimiter.

## 4. Check your understanding

Do all query strings have to use key and value pairs?

**Worked answer.** No. This exercise uses a common application convention. The general URI syntax also permits other query formats.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
