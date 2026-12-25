<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/microservices/index.md

PURPOSE:
  Guide the learner through Microservices. Read a delayed update across two services.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Microservices · Read a delayed update across two services

**Continue this course** · [Next lesson · Handle a repeated delivery](02/lesson.md)

[03 · Save a change and its event together](03/lesson.md) · [Video script 03](03/script.md)

[04 · Detect a gap in an event stream](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · 22. Modules, interfaces and software design patterns](../../05-engineering/22-modules-and-patterns.md)

**How can two services return different values for the same record?**

A service can own a record while a second service keeps a convenient copy for queries. We’ll trace a change and its later delivery. Each copy carries a revision number so we can tell which one is newer.

## 1. Follow the steps

1. **Read the starting state.** Both services have the value seven at revision one. A query returns the same answer from either copy.
2. **Commit the change.** The owner commits nine as revision two. The query service hasn’t received the update yet. Ask it for its own copy.
3. **Deliver the event.** Apply the message to the query copy. Read both revision numbers again. The two sides now agree.

![Read the starting state · Revision 1 · 7. Commit the change · Revision 2 · 9. Deliver the event · Revision 2 · 9](trace.svg)

**What if the first message arrives a second time?**

For this single record every event contains the complete value and a revision that increases with each change. Keep the current copy when the incoming revision is equal to or older than the one already stored.

## 2. Complete the worksheet

Draw one column per service and write a pair of numbers for revision and value. Cover the delivery line. Read from the query column immediately after the commit, then uncover the last line.

```text
Step           Owner        Query
start           1 / 7        1 / 7
commit          2 / 9        1 / 7
deliver         2 / 9        2 / 9
```

**Pause here.** Write your answer beside the last row.

![Worked example with result mock-up](screen.svg)

```text
Before delivery: 7
After delivery: 9
```

## 3. Change one thing

Deliver revision 1 with value 7 again after revision 2.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Query remains 2 / 9
```

One is older than two. Keeping the newer snapshot prevents this delayed message from moving the query copy backwards.

### If your answer is different

If an older message wins, check the record key before comparing the revisions. Revision numbers here are meaningful only within one record.

## 4. Repeat a delivery

Deliver revision 2 twice to the original copy, followed by a complete revision 3 with value 2. Write the query value after each message.

**Worked answer.** The successive values are 9, 9 and 2. A newer revision can hold a smaller value. Compare revisions, even when the measurement decreases.

### Check your understanding

Can the same rule discard missing increments?

**Answer.** A delta may depend on earlier events. This example relies on full snapshots.

[Previous · System design](../system-design/index.md) · [Course directory](../index.md) · [Next · Backend system design](../backend-system-design/index.md)
