<!--
Umicom Bits2Banking
File: content/start/visitor-recheck-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Pass values and addresses to a function

Trace why one exchange changes the caller’s variables and another leaves them alone.

Write x and y beside 1 and 2. Now add a separate row for the function parameters. Draw an arrow only when you see an address being passed.

[Prepare the program](00-practice.md) · [Download swap_values.c](../../labs/native/c-workshop/swap_values.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/swap_values/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Which variables belong to main?](01-note-three.md) · [Episode 741](../../videos/scripts/meet-umicom/741-note-three.md)
2. [Does a stand for x?](02-note-now.md) · [Episode 742](../../videos/scripts/meet-umicom/742-note-now.md)
3. [Why keep a temporary value?](03-note-value.md) · [Episode 743](../../videos/scripts/meet-umicom/743-note-value.md)
4. [Where did the exchange go?](04-note-position.md) · [Episode 744](../../videos/scripts/meet-umicom/744-note-position.md)
5. [What does the ampersand pass?](05-note-spelling.md) · [Episode 745](../../videos/scripts/meet-umicom/745-note-spelling.md)
6. [Why is tmp an integer here?](06-note-lost.md) · [Episode 746](../../videos/scripts/meet-umicom/746-note-lost.md)
7. [Which box changes first?](07-note-outcomes.md) · [Episode 747](../../videos/scripts/meet-umicom/747-note-outcomes.md)
8. [Can we undo the exchange?](08-note-draft.md) · [Episode 748](../../videos/scripts/meet-umicom/748-note-draft.md)

## Review

Changing the local copies leaves the first row intact. Writing through the pointers exchanges it. Check for an ampersand in the call and a dereference in the assignment.

<!-- The original description is retained with the earlier lesson below.

Keep the original order, check the latest quantity and make a draft without losing another visitor’s change.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a proposed change in C

Sam Lee phones the desk and asks for five badges. You write the request on a slip. Before you have time to enter it, Islam opens the same order and changes the quantity from three to four.

Would you go ahead and type five? What if the visitor called Islam after speaking to you?

Keep the original slip beside you as you work. By the end you'll have a C program that knows when to prepare a change and when to ask someone to check first.

![Keep the original, record the proposal, look up the reference, compare details, check for a repeat and make a draft.](../../assets/illustrations/visitor-recheck/recheck-route.png)

[Prepare the examples](00-practice.md) · [Review the two lists](../visitor-compare-c/08-request-report.md)

## Take a copy before making a change

- [1. Five in total or five more?](01-note-three.md) · [Episode 741](../../videos/scripts/meet-umicom/741-note-three.md)
- [2. What happened while I was away?](02-note-now.md) · [Episode 742](../../videos/scripts/meet-umicom/742-note-now.md)
- [3. Keep a copy of what you saw](03-note-value.md) · [Episode 743](../../videos/scripts/meet-umicom/743-note-value.md)
- [4. Find the slip after someone moves it](04-note-position.md) · [Episode 744](../../videos/scripts/meet-umicom/744-note-position.md)

### Decide when to prepare the new quantity

- [5. What if the name changed as well?](05-note-spelling.md) · [Episode 745](../../videos/scripts/meet-umicom/745-note-spelling.md)
- [6. What if a request is missing or listed twice?](06-note-lost.md) · [Episode 746](../../videos/scripts/meet-umicom/746-note-lost.md)
- [7. Try three replies to the same proposal](07-note-outcomes.md) · [Episode 747](../../videos/scripts/meet-umicom/747-note-outcomes.md)
- [8. Keep the other changes on the list](08-note-draft.md) · [Episode 748](../../videos/scripts/meet-umicom/748-note-draft.md)

## Answer the phone at the desk

[Review a quantity with the visitor in C](../visitor-confirm-c/index.md). Read a reference and a total from the keyboard, then check the later file.

-->
