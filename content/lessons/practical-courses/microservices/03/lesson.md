<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/microservices/03/lesson.md

PURPOSE:
  Guide the learner through Save a change and its event together · Microservices.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Microservices 03 · Save a change and its event together

**Continue this course** · [Next lesson · Detect a gap in an event stream](../04/lesson.md)

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**What if the service saves a change and stops before it sends the event?**

We have already seen how to handle a repeated delivery. Now follow the work at the sending end. An outbox is a table of messages that still need to be handed on.

## 1. Trace the example

![Begin · total = 0. Write · +7 and event A. Commit · 7 and A pending](trace.svg)

1. **Begin.** Start one database transaction. Both the value and the outbox must participate in it.
2. **Write.** Update the total and insert the event in that same transaction. Keep its identifier stable.
3. **Commit.** Commit both records together. A separate sender can read the committed entry later.

**What if the process stops immediately after the commit?**

On restart the total is already seven and the event is waiting. The sender can continue without applying the business change again.

### What survives a restart?

![Two writes inside a transaction reach one commit. A stop before it leaves the original total and no message. A stop after it preserves seven and the pending event.](diagram.svg)

## 2. Work through the worksheet

Draw columns for committed total, committed outbox and delivered identifiers. Assume one transactional database. Work down the list, stopping at the marked line before the sender runs.

```text
Start      total 0, empty outbox
Begin
  Set total to 7
  Insert event A for change +7
Commit
STOP
Send A
Mark A sent
```

**What belongs in the outbox when the service restarts?**

After a successful commit the event is there with its identifier and change. We can see what remains to be sent.

### Draw the commit boundary

1. Put the new total and event A in a pencil column headed pending transaction. Leave the committed values alone for now.
2. At Commit move both entries to the committed side together. At this point there has still been no delivery.
3. On a copy of the table, let the sender send A and stop before marking it sent. Circle the entry a restarted sender could pick up a second time.

![Microservices example with the expected result](screen.svg)

### Expected result

```text
Stored total 7
Pending A
Delivered none
```

## 3. What if the interruption comes before the commit?

Move STOP to the line just above Commit. Assume the interrupted transaction rolls back during recovery.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Stored total 0
Pending none
Delivered none
```

The temporary writes belonged to one transaction. Neither becomes visible as committed data. We can retry the operation after checking its status.

### If your result differs

If one value survives by itself, verify that both writes are inside the same transaction. Two independent commits leave a gap between them.

## 4. Check your understanding

Could the receiver still see A twice?

**Worked answer.** Yes. The sender might stop after delivery but before marking A sent. Reuse the identifier check from the previous lesson.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
