<!--
Umicom Bits2Banking
File: content/library/subjects/sqlite.md

PURPOSE:
SQLite tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# SQLite tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

SQLite can keep a small database in a file or in memory. An in-memory session is convenient for learning because its temporary data disappears when the session ends.

## Keep a practice database in memory

1. With the sqlite3 command installed, start sqlite3 :memory:.
2. Enter the query below.
3. Change GTK to C and run it again.

```text
SELECT length('GTK') AS letters;
```

The answers are 3 and 1. This session keeps its practice database in memory until you exit.

[Follow the second worked example](../../courses/projects/ask-a-table.html#sqlite) · [Create a small course database](../../lessons/04-web/learning-sql/04-create-a-small-course-database.md) · [Subject tutorials](index.md)
