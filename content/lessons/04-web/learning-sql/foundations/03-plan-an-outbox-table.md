<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-sql/foundations/03-plan-an-outbox-table.md

PURPOSE:
Choose column meanings, keys and rules before writing SQL.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Plan a small outbox table

Before you write a statement, decide what each value means. In this outbox, a row represents one requested delivery. The only allowed states are queued, sent and failed.

## Sketch the table

| ID | Destination | State | Attempts |
| --- | --- | --- | --- |
| 104 | review | queued | 0 |
| 105 | archive | sent | 1 |
| 106 | review | failed | 2 |
| 107 | archive | queued | 0 |

The **primary key** identifies a row. Two entries can have the same destination, but their IDs must differ. The text columns carry labels. The attempts column is a whole number. Zero means the program has recorded no attempts for that item.

A **constraint** is a rule the database checks when someone writes a row. This table needs a unique ID, a destination, one of the supported states and a non-negative attempt count. For this exercise all four values are required. In a table that allows `NULL`, that marker represents a missing or unknown value. It does not mean zero or an empty string.

## Plan a read and a change

1. Find the queued rows. Which column determines whether a row matches?
2. Show only their IDs and destinations. Which columns belong in the result?
3. Sort by ID. What order should the results appear in?
4. Imagine marking item 104 as sent. Which condition would keep item 107 unchanged even though it is also queued?

<details>
<summary>Check your answers</summary>

Match on the State column. Show ID and Destination. The queued rows appear in the order 104, then 107. When changing one item, match its unique ID. A condition on state alone would match both queued rows.

</details>

The next lesson turns this design into a table in the temporary SQLite session. Keep this page open so you can compare the rows and rules.

[Previous · How a database answers a query](02-how-a-database-answers-a-query.md) · [Next · Create the practice outbox](04-create-the-practice-outbox.md)
