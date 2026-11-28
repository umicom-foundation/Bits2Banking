<!--
Umicom Bits2Banking
File: content/library/subjects/multithreaded-c.md

PURPOSE:
Multithreaded C tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Multithreaded C tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Two workers can each need to change the same count. A complete increment reads the old value and writes the new one. Protecting that whole operation prevents the workers from losing an update.

## Spot a lost update on paper

1. Two C worker threads share a count that starts at 2.
2. Follow the four actions in the order shown.
3. Then try doing all of A before all of B.

```text
A reads 2. B reads 2.
A writes 3. B writes 3.
```

The first schedule ends at 3 even though there were two updates. Doing them one at a time ends at 4. In an actual C program, protect the entire read-and-write operation with a mutex or use an appropriate atomic operation. Unsynchronised conflicting C accesses have undefined behaviour.

[Follow the second worked example](../../courses/projects/follow-a-web-request.html#multithreaded-c) · [Check a workflow and its cleanup](../../lessons/05-engineering/automated-testing-with-umicom/03-check-a-workflow-and-cleanup.md) · [Subject tutorials](index.md)
