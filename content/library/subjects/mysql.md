<!--
Umicom Bits2Banking
File: content/library/subjects/mysql.md

PURPOSE:
MySQL tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# MySQL tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

The result of a calculation is a column in a query result. AS supplies that column with a readable name. A clear name gives the number a meaning when it reaches a report.

## Give a result a useful column name

1. In a MySQL query window, run the sample.
2. Change the number on the right to 4 and run it again.

```text
SELECT 2 + 3 AS completed_exercises;
```

The column is named completed_exercises. It shows 5, then 6. AS names the result without creating a table.

[Follow the second worked example](../../courses/projects/ask-a-table.html#mysql) · [Store signed cents in a training ledger](../../lessons/04-web/mysql-c23-ledger/01-store-ledger-values-as-integers.md) · [Subject tutorials](index.md)
