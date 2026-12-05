<!--
Umicom Bits2Banking
File: content/lessons/learning-c/link-records-into-a-list.md

PURPOSE:
Build and release a short linked list of local check numbers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Link records into a list

A small activity view shows the most recently added check first.
Use a **linked list**: each record, called a node, points to the next
record. The list can grow one node at a time.

Read [structures](group-fields-in-a-structure.md) and
[allocation](allocate-and-release-a-table.md) first.

## 1. Trace the links

```text
Initially:  head -> NULL
Add 1:      head -> [1] -> NULL
Add 2:      head -> [2] -> [1] -> NULL
Add 3:      head -> [3] -> [2] -> [1] -> NULL
```

`head` points to the first node. `NULL` means there is no node at
that position. Inserting at the front keeps the former list by storing
the old head in the new node's `next` field.

## 2. Save the complete program

Save as `check_list.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/check_list.c
 *
 * PURPOSE:
 *   Build and release a short linked list of local check numbers.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

struct CheckNode {
    unsigned id;
    struct CheckNode *next;
};

static int push_check(struct CheckNode **head, unsigned id)
{
    struct CheckNode *node = malloc(sizeof *node);
    if (node == NULL) {
        return 0;
    }

    node->id = id;
    node->next = *head;
    *head = node;
    return 1;
}

static void free_checks(struct CheckNode *head)
{
    while (head != NULL) {
        struct CheckNode *next = head->next;
        free(head);
        head = next;
    }
}

int main(void)
{
    struct CheckNode *head = NULL;
    for (unsigned id = 1U; id <= 3U; ++id) {
        if (!push_check(&head, id)) {
            free_checks(head);
            fputs("Could not allocate a check node.\n", stderr);
            return EXIT_FAILURE;
        }
    }

    for (const struct CheckNode *node = head; node != NULL; node = node->next) {
        printf("Check %u\n", node->id);
    }

    free_checks(head);
    return EXIT_SUCCESS;
}
```

The function receives `&head` because it needs to change the caller's
head pointer. If `malloc` fails, the function returns before changing
the list. The caller then releases the nodes already allocated.

When freeing a node, save its next pointer first. After `free`, the
program may no longer read fields from that node.

## 3. Build and run

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic check_list.c -o check_list.exe
.\check_list.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic check_list.c -o check_list
./check_list
```

Expected terminal output (mock-up):

```text
Check 3
Check 2
Check 1
```

The last check added appears first. The loop follows links instead of
counting array positions.

## Exercise and explanation

Stop the insertion loop at two. It prints Check 2 and then Check 1.
Start with an empty list and skip all insertions. No output appears
because the traversal sees `NULL` immediately. The cleanup function
also handles that empty list.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
insert checks in order 1, 2, 3 at the front; first displayed = 3
```

**C:**

```c
unsigned first_displayed = head->id;
```

**Java:**

```java
int firstDisplayed = 3;
```

**Umicom C:**

```c
int main(void) { return 3; }
```

**Python:**

```python
first_displayed = [3, 2, 1][0]
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $3, %eax
    ret
```

Result: 3 is the first displayed check. The full C program constructs and walks the links.

</details>

[Previous · Read and change bitfields](read-and-change-bitfields.md) · [Course contents](index.md) · [Next: Write your first GTK4 window](open-a-first-gtk4-window.md)

[Go directly to the systems lesson](11-bounded-spans-and-rejection.md).
