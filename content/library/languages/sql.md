<!--
Umicom Bits2Banking
File: content/library/languages/sql.md

PURPOSE:
Introduction to SQL.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to SQL

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

SQL asks a database for values or records. A small SELECT is enough to see how a column can receive a meaningful name.

[Open the SQL (SQLite dialect) worked course](../language-courses/study-sql-sqlite-dialect.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. In a practice SQL editor run one read-only statement.

```text
SELECT 3 * 8 AS available_seats;
```

2. Read the column name and the value under it. Change the rows of seats from 3 to 4 and run again.

The available_seats column first contains 24, then 32. This query needs no actual seating table.

[Continue with the worked lesson](../../lessons/04-web/learning-sql/01-tables-rows-and-questions.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>WITH</code>](../language-courses/study-sql-sqlite-dialect.html#syntax-line-1) | Name a temporary result for this statement. |
| [<code>VALUES</code>](../language-courses/study-sql-sqlite-dialect.html#syntax-line-1) | Supply three rows. |
| [<code>SELECT</code>](../language-courses/study-sql-sqlite-dialect.html#syntax-line-2) | Choose the output expression. |
| [<code>SUM</code>](../language-courses/study-sql-sqlite-dialect.html#syntax-line-2) | Add the column values. |
| [<code>FROM</code>](../language-courses/study-sql-sqlite-dialect.html#syntax-line-2) | Name the source of the rows. |

[Read the pseudocode and compare ten other languages](../language-courses/study-sql-sqlite-dialect.html#syntax).
