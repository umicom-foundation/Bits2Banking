<!--
Umicom Bits2Banking
File: content/wiki/reading-pointer-code.md

PURPOSE:
Read common C pointer expressions in context.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Reading pointer expressions in C

Take the line `int *p = &score;`. Start at `p`. What can we store there? The declaration says we can store the address of an `int`. The expression `&score` gives us that address.

## Work through a change

1. Set `int score = 72;` and `int copy = score;`. The two integers have the same value.
2. Declare `int *p = &score;`. Draw an arrow from `p` to `score`.
3. Write `*p = 73;`. Follow the arrow before you change the number. Only `score` becomes 73.
4. Write `p = &copy;`. Move the arrow. Now `*p` reads 72. Neither integer changed in this step.

Check your drawing against [a copy and a shared value](../start/computer-to-c/pointers/04-copy-or-share.md).

## Which operation am I looking at?

| Expression | How to read it | Check first |
| --- | --- | --- |
| `&score` | Take the address of the integer. | The object must still exist when you use its address. |
| `*p` | Follow the pointer to the object. | Is the pointer valid for this access? A null check alone cannot tell you. |
| `p[i]` | Read the element at offset `i`, equivalent to `*(p + i)`. | Does that element belong to the same array? |
| `p->score` | Read a field through a pointer to a record, equivalent to `(*p).score`. | In this example `p` points to a structure. |
| `*slot = next` | Change the pointer stored at the address `slot`. | The caller passes the address of its pointer. |
| `void (*show)(int)` | Declare a pointer to a function taking one integer and returning no value. | The function you select must have a compatible type. |

## Where does the pointer stop being useful?

Keep the [end of an array](../start/computer-to-c/pointers/09-stop-at-the-end.md) for a comparison. Never read an element there. When a function returns, an ordinary local array inside it ceases to exist. An [allocated copy](../start/computer-to-c/pointers/22-return-a-copy.md) can outlive the call. After a successful resize, [find the element again](../start/computer-to-c/pointers/25-keep-the-selection.md) using the new base and a valid index.

[Go to the pointer lessons](../start/computer-to-c/pointers/index.md)

<!-- The original description is retained with the earlier lesson below.

Trace address, indirection and ownership in a short C listing.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I read a pointer expression?

Start with the declaration. Then ask what the next line needs to do. These four lines can go inside `main`.

```c
int bay = 2;
int *chosen = &bay;
int before = *chosen;
*chosen = 3;
```

| Expression | Read it aloud | Result here |
| --- | --- | --- |
| `&bay` | The address of bay | The place where the integer lives |
| `int *chosen` | Declare a pointer to an integer | The initialiser gives it the address of bay |
| `*chosen` on the right | Read the integer there | We copy 2 into before |
| `*chosen` on the left | Store an integer there | We change bay to 3 |

[Try the complete program](../start/computer-to-c/pointers/03-follow-a-pointer.md). The star in a declaration tells you the type. The star in an expression follows a pointer. Between two numbers, as in `2 * 3`, the star means multiplication.

## Which arrow do I follow?

For a picture, read `match->caption[4]` from left to right. Check that `match` points to a live picture. Choose its caption. Count from zero to position four. With `Bay 2` that position holds the character `'2'`.

![The ID and caption can be reached through the record or its pointer](../assets/illustrations/office-video/record-arrow.png)

## Why is the old text changing?

Look for the first assignment after the search.

- `struct Picture *other = match;` gives you two pointers to the same record. Both see the same changes.
- `struct Picture other = *match;` creates a second record. In the [caption preview](../start/computer-to-c/pointers/18-preview-an-edit.md), its own array holds its own letters. If a member were itself a pointer, copying that member would copy its address.

## What should I check before reading?

1. Is there a selection? A [missing picture](../start/computer-to-c/pointers/14-find-a-picture.md) gives a null pointer.
2. Does the object still exist? The [caller's array](../start/computer-to-c/pointers/12-keep-storage-alive.md) must outlive the work done with its address.
3. Is the position in range? The [end pointer](../start/computer-to-c/pointers/09-stop-at-the-end.md) can mark the end of a walk. It has no element to read.
4. For a string, is there a terminating zero in the available space? [Make a copy](../start/computer-to-c/pointers/11-own-a-copy.md) and account for that extra byte.

[Build and check a caption preview](../simple-steps/preview-one-caption.md) · [All pointer lessons](../start/computer-to-c/pointers/index.md)

-->
