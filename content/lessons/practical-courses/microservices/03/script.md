<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/microservices/03/script.md

PURPOSE:
  Record the example for Save a change and its event together · Microservices.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Microservices 03 · Save a change and its event together

**Continue this course** · [Next script · Detect a gap in an event stream](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

## 0:00–0:28 · Begin

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** What if the service saves a change and stops before it sends the event?

**Sammy.** We have already seen how to handle a repeated delivery. Now follow the work at the sending end. An outbox is a table of messages that still need to be handed on.

## 0:28–1:13 · Write

![Begin · total = 0. Write · +7 and event A. Commit · 7 and A pending](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Start one database transaction. Both the value and the outbox must participate in it.

**Sammy.** Update the total and insert the event in that same transaction. Keep its identifier stable.

**Sammy.** Commit both records together. A separate sender can read the committed entry later.

**Sara.** What if the process stops immediately after the commit?

**Sammy.** On restart the total is already seven and the event is waiting. The sender can continue without applying the business change again.

*Show the diagram on @image1. Point at the vertical line. Compare the saved state on each side after recovery.*

![Two writes inside a transaction reach one commit. A stop before it leaves the original total and no message. A stop after it preserves seven and the pending event.](diagram.svg)

## 1:13–2:02 · Commit

![Microservices example with the expected result](screen.svg)

*Move a stop marker across the commit boundary. Keep the sender covered.*

**Sara.** What belongs in the outbox when the service restarts?

**Sammy.** After a successful commit the event is there with its identifier and change. We can see what remains to be sent.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Stored total 7
Pending A
Delivered none
```

**Sara.** What if the interruption comes before the commit?

**Sammy.** Move STOP to the line just above Commit. Assume the interrupted transaction rolls back during recovery.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Stored total 0
Pending none
Delivered none
```

**Sammy.** The temporary writes belonged to one transaction. Neither becomes visible as committed data. We can retry the operation after checking its status.

**Sara.** Could the receiver still see A twice?

**Sammy.** Yes. The sender might stop after delivery but before marking A sent. Reuse the identifier check from the previous lesson.

**If the demonstration differs** · If one value survives by itself, verify that both writes are inside the same transaction. Two independent commits leave a gap between them.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
