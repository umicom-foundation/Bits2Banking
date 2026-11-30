<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-sql/foundations/07-read-a-group-summary.md

PURPOSE:
Count rows and attempts by state, then follow the related native C lab.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a group summary

Use the outbox after committing the edit to item 104. A reviewer may need a summary, then the original rows that explain it. Start by counting how many items are in each state and adding their attempts.

~~~sql
SELECT state, COUNT(*) AS items, SUM(attempts) AS total_attempts
FROM outbox
GROUP BY state
ORDER BY state;
~~~

`GROUP BY` puts rows with the same state together for the calculation. `COUNT(*)` counts group members. `SUM` adds the attempts. The output has one row per state.

~~~text
state   items  total_attempts
------  -----  --------------
failed  1      2
queued  1      0
sent    2      2
~~~

If you rolled back the practice edit, queued has two items and sent has one. Read the original rows with `SELECT id, state, attempts FROM outbox ORDER BY id;` to see which state produced the difference.

## Try a different question

Which states contain more than one item? Add `HAVING COUNT(*) > 1` after `GROUP BY state` and before `ORDER BY state`. With the committed edit, the result contains sent. `WHERE` filters input rows before groups are formed. `HAVING` can filter the completed groups.

## Continue the course

The [native C outbox lesson](../12-read-one-committed-database-view.md) shows how an application can read several values from one committed snapshot. It has its own C and SQLite development prerequisites. Use [.quit](01-set-up-sqlite.md#check-which-prompt-you-are-using) when finished with this temporary shell.

[Previous · Edit one item inside a transaction](06-edit-one-item-inside-a-transaction.md) · [Next · SQLite keywords from ABORT to CURRENT_TIMESTAMP](08-keywords-abort-to-current-timestamp.md)
