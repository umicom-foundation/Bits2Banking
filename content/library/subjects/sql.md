<!--
Umicom Bits2Banking
File: content/library/subjects/sql.md

PURPOSE:
SQL tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# SQL tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A table holds rows with the same columns. SUM adds the numeric entries in a column. COUNT counts rows. A training register can use both operations to describe the same sessions.

## Add two rows in a table

1. Use a practice SQL editor.
2. Run the commands together in a new database.
3. Then change SUM(n) to COUNT(*) and run just the final query.

```text
CREATE TABLE attendance (n INTEGER);
INSERT INTO attendance VALUES (2), (3);
SELECT SUM(n) FROM attendance;
```

The sum is 5 and the row count is 2. A total and a count of rows answer different questions.

[Follow the second worked example](../../courses/projects/ask-a-table.html#sql) · [Read, filter and order rows](../../lessons/04-web/learning-sql/05-read-filter-and-order-rows.md) · [Subject tutorials](index.md)
