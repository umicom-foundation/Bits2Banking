<!--
Umicom Bits2Banking
File: content/library/subjects/data-science.md

PURPOSE:
Data Science tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Data Science tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Before adding observations, find out what one row represents. Two records for the same session can be legitimate updates or accidental copies. The session identifier helps you investigate.

## Decide whether two rows describe one session

1. Copy the sample on paper.
2. Compare both the session ID and the attendance before adding.
3. Mark the repeated row for review.

```text
s1,2
s2,4
s2,4
s3,6
```

Counting every row gives 16. If the two s2 rows are confirmed copies of one session, the corrected total is 12. Keep a note of why you excluded a row.

[Follow the second worked example](../../courses/projects/read-a-small-dataset.html#data-science) · [Tables, rows and questions](../../lessons/04-web/learning-sql/01-tables-rows-and-questions.md) · [Subject tutorials](index.md)
