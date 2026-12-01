---
hide:
  - footer
---

<!--
Umicom Bits2Banking
File: content/lessons/learning-c/equipment-desk/04-decide.md

PURPOSE:
Report whether the return is complete as part of a single equipment loan example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Report whether the return is complete

C basics · Lesson 4 of 5

The desk needs a message as well as a number. Zero outstanding means all the equipment came back. A positive count means someone still has an item.

## Add a decision

Open `loans.c`. After the line that prints the count and before `return 0;`, add this block:

```c
/* The desk closes the loan only when every item has come back. */
if (outstanding == 0) {
    puts("Return complete");
} else {
    puts("Items still on loan");
}
```

`==` compares two values. Inside `if (...)`, C carries out the first group of instructions when the comparison is true. It carries out the group after `else` when the comparison is false. The `puts` function writes the quoted message followed by a newline.

## Use the two possible outcomes

1. Keep `loaned` at 5 and `returned` at 3. Save the file and enter `gcc -Wall -Wextra loans.c -o loans`, then `./loans`. The count is 2, and the message is `Items still on loan`.
2. Set `returned` to 5, save, compile and run again. The count is 0, and the message is `Return complete`.

The counts in this example represent one loan. The next lesson replaces the single return count with two recorded deliveries.

[Previous · Build the equipment count](03-build.md) · [Course contents](index.md) · [Next · Add returns as they arrive](05-repeat.md)
