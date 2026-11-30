<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-sql/foundations/06-edit-one-item-inside-a-transaction.md

PURPOSE:
Preview a precise row edit, roll it back, and repeat it with a commit.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Edit one item inside a transaction

You are going to mark item 104 as sent and increase its attempt count. First inspect that item. The selection lists the same ID and starting state the update will require.

~~~sql
SELECT id, state, attempts FROM outbox
WHERE id = 104 AND state = 'queued';
~~~

Expect one row with state queued and zero attempts. If it is absent, check whether you are using the original practice data.

## Rehearse the change

Enter the statements one at a time. If SQLite reports an error after `BEGIN`, stop and use `ROLLBACK;` to leave the rehearsal.

~~~sql
BEGIN;
UPDATE outbox
SET state = 'sent', attempts = attempts + 1
WHERE id = 104 AND state = 'queued';
SELECT changes() AS rows_changed;
SELECT id, state, attempts FROM outbox WHERE id IN (104, 107) ORDER BY id;
~~~

`BEGIN` starts a transaction. The condition on ID singles out the entry. The state condition also requires the item to be queued when the update runs. `changes()` reports the count from the latest data change on this connection.

Expect one change. Item 104 should be sent with one attempt. Item 107 should still be queued with zero attempts.

~~~sql
ROLLBACK;
SELECT id, state, attempts FROM outbox WHERE id = 104;
~~~

Expect item 104 to be queued again with zero attempts. The rollback undid the rehearsal.

## Keep the change

1. Repeat the `BEGIN`, `UPDATE` and both checks from the rehearsal.
2. If the outcome matches, type `COMMIT;`. If it differs, type `ROLLBACK;` and check the data.
3. Run the two-item query again. The change to item 104 is now committed to this practice database.

A commit does not make an in-memory database permanent. Keep the connection open for the summary lesson. The example changes a practice label. No work is sent to another system.

[Previous · Find the queued items](05-find-the-queued-items.md) · [Next · Read a group summary](07-read-a-group-summary.md)
