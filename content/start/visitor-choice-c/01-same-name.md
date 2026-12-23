<!--
Umicom Bits2Banking
File: content/start/visitor-choice-c/01-same-name.md

PURPOSE:
Explain step 1 of Find every occurrence of a character using occurrences.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the first l occur?

**Find every occurrence of a character** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

Look at the first four letters of hello. The first letter has index zero. That puts the first l at index two and the next one at three.

~~~c
{
    const char text[] = "hello, world";
    const char target = 'l';
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/occurrences/step-1.svg)

**Do I count every letter or just the ones I’m looking for?**

Number every character, including the space and punctuation. Then mark the positions of the matching letters. Those positions are different from the number of matches.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `const char text[] = "hello, world";` in `occurrences.c`.
3. Write the index under each character, including the comma and space. Find the last l without running the program.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The last l is at index 10. An answer of 9 usually means you skipped the space.

[Original output for comparison](../../assets/illustrations/c-workshop/occurrences/output.svg) · [Video script 693](../../videos/scripts/meet-umicom/693-same-name.md)

[Set up the program](00-practice.md) · [Next · Can a letter occur more than once?](02-list-every-sam.md)

<!-- The original description is retained with the earlier lesson below.

Show why a name alone can leave two different orders on the desk.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which Sam Lee made the request?

You open the visitor list. A message on your phone says, “Sam Lee needs one more badge.” You find Sam Lee on ticket 2. Just before you change it, you notice ticket 5.

## 1. Put the requests side by side

1. Read the name on each slip. The spelling is identical.
2. Cover the names. One request is for one badge. The other is for three.
3. What question would you ask before changing either order?

Ask for the number printed on the slip. We'll display both requests first. This example makes no changes.

![Ticket 2 is for Sam Lee with one copy. Ticket 5 is also for Sam Lee with three copies.](../../assets/illustrations/visitor-choice/same-name-start.png)

## 2. Save `same-name.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Slip {
        int ticket;
        const char *name;
        int copies;
    };
    const struct Slip a = {2, "Sam Lee", 1};
    const struct Slip b = {5, "Sam Lee", 3};

    printf("Ticket %d: %s, copies %d\n", a.ticket, a.name, a.copies);
    printf("Ticket %d: %s, copies %d\n", b.ticket, b.name, b.copies);
    if (strcmp(a.name, b.name) == 0) {
        puts("Which ticket is on your slip?");
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra same-name.c -o same-name.exe
$LASTEXITCODE
```

If the status is zero, enter `.\same-name.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra same-name.c -o same-name && ./same-name
```

Read each line aloud. If someone answers “Sam Lee” to the question on the last line, could you choose yet?

![Both entries say Sam Lee. The final question asks for the number on the slip.](../../assets/illustrations/visitor-choice/same-name-result.png)

## 4. Read the result

A `struct` groups related values. The dot in `a.ticket` means the ticket stored in slip `a`. The call to `strcmp` compares the names as text. A return value of zero means that the names match.

The program can tell that the text is the same. It cannot tell which order the caller meant.

## 5. Try one change

Change the last number in slip `b` from `3` to `1`. Compile and run again. Both quantities now match too. Can you still distinguish the slips? Their ticket numbers are different.

[Previous](00-practice.md) · [Next](02-list-every-sam.md) · [Course contents](index.md) · [Office conversation 693](../../videos/scripts/meet-umicom/693-same-name.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Write the index under each character, including the comma and space. Find the last l without running the program.
-->
