<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/10-desk-object.md

PURPOSE:
Teach keep a total and count together with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a total and count together

[C fundamentals and data structures](index.md) · Lesson 10 of 22

A structure groups related values. A function can receive a pointer to the structure and update both fields.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save aggregate.c](../../labs/native/c-workshop/aggregate.c)

```c
#include <stdio.h>

struct total { int sum; unsigned count; };

static void add(struct total *t, int value)
{
    t->sum += value;
    ++t->count;
}

int main(void)
{
    struct total scores = {0, 0};
    add(&scores, 72);
    add(&scores, 73);
    printf("%d %u\n", scores.sum, scores.count);
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic aggregate.c -o aggregate.exe
.\aggregate.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic aggregate.c -o aggregate
./aggregate
echo $?
```

## 3. Follow the result

```text
145 2
```

![Expected terminal display for aggregate.c](../../assets/illustrations/c-workshop/aggregate/output.svg)

The ampersand passes the address of scores. The arrow selects a member through that pointer. In main, the dot selects a member of the structure directly.

## 4. Try one change

Add a third call with the value 33 before printing. Save any edits and compile again.

**Check your answer**

Both fields change. The sum is 178 and the count is 3.

[Previous](09-desk-function.md) · [Next · Count matching elements](11-desk-report.md)

<!-- The original description is retained with the earlier lesson below.

Model two independent records with a struct and an explicit pointer to the record being changed.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep each desk’s state together

Both desks now have a name and a stock count. We want to update one desk without disturbing the other. In C a `struct` groups related values. A function can work on the particular record you pass to it.

## 1. Send the address of one record

Create `desk-object.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

struct Desk {
    const char *name;
    int stock;
};

static int issue(struct Desk *desk)
{
    if (desk->stock <= 0) {
        return 0;
    }
    desk->stock -= 1;
    return 1;
}

int main(void)
{
    struct Desk east = {"East", 1};
    struct Desk west = {"West", 3};
    if (issue(&east)) {
        puts("Badge issued at East.");
    }
    printf("%s: %d\n", east.name, east.stock);
    printf("%s: %d\n", west.name, west.stock);
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-object.c -o desk-object.exe
$LASTEXITCODE
.\desk-object.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-object.c -o desk-object`. If it succeeds, run `./desk-object`.

![The address selects East. The stock at West stays unchanged.](../../assets/illustrations/first-programs/desk-object.png)

## 3. Follow the result

`east` and `west` are separate records. `east.stock` selects a field in a record. `&east` supplies its address. Inside `issue`, the pointer `desk` holds that address. The arrow in `desk->stock` means “follow the pointer and use this field”.

The function expects a valid desk address. It reports success with 1 and refusal with 0. Keeping the state with the operations that use it is one way to model an object in C. C leaves the link between the function and the record explicit.

## 4. Try one change

Call `issue(&east)` a second time inside another `if`. The second request should fail. Confirm East stays at zero and West stays at three. Now change the second call to `issue(&west)` and predict the counts.

[Previous](09-desk-function.md) · [Next · Count open desks in an array](11-desk-report.md) · [Course contents](index.md)

-->
