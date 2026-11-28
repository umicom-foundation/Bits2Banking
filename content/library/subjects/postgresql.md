<!--
Umicom Bits2Banking
File: content/library/subjects/postgresql.md

PURPOSE:
PostgreSQL tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# PostgreSQL tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Grouping puts rows with matching values together. Adding the attendance for each course produces one total per course even when the input has many sessions.

## Group two sessions with the same course

1. In a PostgreSQL query window, run the sample.
2. Change the second GTK to C.

```text
SELECT course, SUM(n) FROM (VALUES ('GTK',2),('GTK',3)) AS sessions(course,n) GROUP BY course ORDER BY course;
```

At first there is one row, GTK with 5. After the change there are two rows, C with 3 and GTK with 2.

[Follow the second worked example](../../courses/projects/ask-a-table.html#postgresql) · [Compare SQL database dialects](../../lessons/04-web/practical-web-and-data-foundations/06-compare-sql-database-dialects.md) · [Subject tutorials](index.md)
