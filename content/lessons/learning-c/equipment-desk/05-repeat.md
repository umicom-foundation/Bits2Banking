---
hide:
  - footer
---

<!--
Umicom Bits2Banking
File: content/lessons/learning-c/equipment-desk/05-repeat.md

PURPOSE:
Add returns as they arrive as part of a single equipment loan example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Add returns as they arrive

C basics · Lesson 5 of 5

Five laptops went out together. Two came back in the morning and one in the afternoon. Store the two delivery counts and let a loop add them.

## Record the deliveries

In `loans.c`, keep `int loaned = 5;`. Replace the single declaration of `returned` with these lines. Keep the existing subtraction, output and decision underneath them.

```c
/* Each entry records how many laptops came back in one delivery. */
int deliveries[] = {2, 1};
int returned = 0;

/* Add each delivery before calculating how many laptops are still out. */
for (int i = 0; i < 2; i++) {
    returned += deliveries[i];
}
```

An **array** stores several values under one name. Its first position is numbered 0. Here, `deliveries[0]` is 2 and `deliveries[1]` is 1. The loop starts with `i` equal to 0. It repeats while `i < 2`. After each pass, `i++` advances to the next position. The expression `returned += deliveries[i]` adds the current delivery to the total.

| Delivery | Before adding | Added | After adding |
| --- | --- | --- | --- |
| Morning | 0 | 2 | 2 |
| Afternoon | 2 | 1 | 3 |

## Get the desk report

Save, compile with `gcc -Wall -Wextra loans.c -o loans`, and run `./loans`. Five went out and three came back:

```text
Outstanding: 2
Items still on loan
```

Change the afternoon delivery from 1 to 3. Leave the number of entries at two. Save, compile and run again. This time the report shows `Outstanding: 0` and `Return complete`.

[Previous · Report whether the return is complete](04-decide.md) · [Course contents](index.md) · [Continue with Learning C](../index.md)
