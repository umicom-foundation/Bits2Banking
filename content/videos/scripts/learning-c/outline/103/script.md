<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/103/script.md

PURPOSE:
Record a practical demonstration of Linked lists in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 103 · Linked lists

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Linked lists](../../../../../lessons/learning-c/link-records-into-a-list.md)

*Use the complete program in the linked lesson for the demonstration. The extract below isolates the lines being discussed.*

## 0:00–0:22 · The question

*Sammy and Adam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Adam.** We added checks one, two and three. Why does three print first?

**Sammy.** Draw an empty list with head pointing to NULL. The first insertion creates a node for one. Each new node keeps the previous head as its next pointer before we update head.

## 0:22–0:58 · Insert 1

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Linked lists — worked example and result](screen.svg)

```c
node->next = *head;
*head = node;
```

**Sammy.** These are the two lines inside push_check after allocation succeeds. Trace them for two and then three. For printing, start at the new head and follow next until you reach NULL. No numbers were sorted.

## 0:58–1:58 · Insert 2

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Insert 1 — 1 → NULL. Insert 2 — 2 → 1. Insert 3 — 3 → 2 → 1](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Trace the three next pointers, then work through the same list again to release the nodes.*

![Trace the three next pointers, then work through the same list again to release the nodes.](detail.svg)

**Sammy.** If we stopped after inserting two, which identifier would be at the head?

**Adam.** Two. Its next pointer would take us to one, and one’s next pointer would be null.

*Adam turns back to the example.*

**Adam.** When we free the first node, how do we get to the next one?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Insert 3

**Sammy.** Save its next pointer before freeing it. Move to the saved address and repeat. A failed allocation also needs a route that releases the nodes already in the list.

*Hold on the result while Adam checks it against the example.*

```text
Check 3
Check 2
Check 1
```

**Pause and practise** · Follow the next pointer and release the nodes.

[Previous · 102](../102/script.md) · [C video guide](../index.md) · [Next · 104](../104/script.md)
