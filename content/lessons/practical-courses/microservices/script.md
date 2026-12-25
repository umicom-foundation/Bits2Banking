<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/microservices/script.md

PURPOSE:
  Record a demonstration for Microservices. Read a delayed update across two services.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a delayed update across two services · Microservices

**Continue this course** · [Next script · Handle a repeated delivery](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Draw one column per service and write a pair of numbers for revision and value. Cover the delivery line. Read from the query column immediately after the commit, then uncover the last line.

```text
Step           Owner        Query
start           1 / 7        1 / 7
commit          2 / 9        1 / 7
deliver         2 / 9        2 / 9
```

## 0:00–0:28 · Read the starting state

*Show the question on @image1. Keep the answer out of view.*

**Islam.** How can two services return different values for the same record?

**Sammy.** A service can own a record while a second service keeps a convenient copy for queries. We’ll trace a change and its later delivery. Each copy carries a revision number so we can tell which one is newer.

## 0:28–1:20 · Commit the change

![Read the starting state · Revision 1 · 7. Commit the change · Revision 2 · 9. Deliver the event · Revision 2 · 9](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Both services have the value seven at revision one. A query returns the same answer from either copy.

**Sammy.** The owner commits nine as revision two. The query service hasn’t received the update yet. Ask it for its own copy.

**Sammy.** Apply the message to the query copy. Read both revision numbers again. The two sides now agree.

**Islam.** What if the first message arrives a second time?

**Sammy.** For this single record every event contains the complete value and a revision that increases with each change. Keep the current copy when the incoming revision is equal to or older than the one already stored.

## 1:20–1:58 · Deliver the event

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Work down the entries and mark each step. Pan right and hold the result.*

```text
Before delivery: 7
After delivery: 9
```

**Islam.** Can a late message put the old value back?

**Sammy.** Deliver revision 1 with value 7 again after revision 2.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Query remains 2 / 9
```

**Sammy.** One is older than two. Keeping the newer snapshot prevents this delayed message from moving the query copy backwards.

**Islam.** Can the same rule discard missing increments?

**Sammy.** A delta may depend on earlier events. This example relies on full snapshots.

**Sammy.** If an older message wins, check the record key before comparing the revisions. Revision numbers here are meaningful only within one record.

[Return to the lesson](index.md)
