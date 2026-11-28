<!--
Umicom Bits2Banking
File: content/library/subjects/classic-c-programming.md

PURPOSE:
Classic C programming tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Classic C programming tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A struct keeps related values in named fields. An array of structs stores several records in sequence. An index selects the record and the field name selects the value inside it.

## Find one course in a set of C records

1. Read the two entries.
2. A struct groups named fields into one record.
3. Write down the completed value in row 1.
4. Then change only the second count to 4.

```text
struct Course { const char *name; int completed; };
struct Course rows[] = {{"C", 2}, {"GTK", 3}};
/* rows[1].completed selects the second entry. */
```

Index 0 names the first record. Index 1 names GTK, which now has 4. The first count stays 2.

[Follow the second worked example](../../courses/projects/read-a-program.html#classic-c-programming) · [Repeating work with a loop](../../lessons/learning-c/05-repeat-with-a-boundary.md) · [Subject tutorials](index.md)
