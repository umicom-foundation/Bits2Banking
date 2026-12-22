<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/21-desk-output.md

PURPOSE:
Teach let the caller choose the output with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Let the caller choose the output

[C fundamentals and data structures](index.md) · Lesson 21 of 22

A function pointer lets a caller supply an operation. The loop can visit each value without deciding how to display it.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save callback.c](../../labs/native/c-workshop/callback.c)

```c
#include <stdio.h>

static void number(int n) { printf("%d\n", n); }
static void brackets(int n) { printf("[%d]\n", n); }

static void visit(void (*show)(int))
{
    int a[] = {72, 73, 33};
    for (int i = 0; i < 3; ++i) show(a[i]);
}

int main(void)
{
    visit(number);
    visit(brackets);
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic callback.c -o callback.exe
.\callback.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic callback.c -o callback
./callback
echo $?
```

## 3. Follow the result

```text
72
73
33
[72]
[73]
[33]
```

![Expected terminal display for callback.c](../../assets/illustrations/c-workshop/callback/output.svg)

Read show as a pointer to a function taking one int and returning void. Each call to visit supplies one such function.

## 4. Try one change

Reverse the two calls in main. Leave the loop untouched. Save any edits and compile again.

**Check your answer**

The bracketed values appear first. The caller controls the presentation while the traversal stays the same.

[Previous](20-desk-flow.md) · [Next · Build one program from two C files](22-desk-modules.md)

<!-- The original description is retained with the earlier lesson below.

Decouple a C decision from the display by passing a function pointer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Let the caller choose where a message goes

Two programs need the same stock rule. One displays a message for the operator. The other records only the number of reminders. If the rule calls `puts` itself, both programs get text on screen.

We can pass the action to the rule. A **function pointer** tells the rule which function it can call.

## 1. Choose a function without calling it yet

Create `desk-output.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

typedef void (*Reminder)(int stock, void *context);

static void check_stock(int stock, Reminder send, void *context)
{
    if (stock < 4) {
        send(stock, context);
    }
}

static void show(int stock, void *context)
{
    (void)context;
    printf("Restock soon. Left: %d\n", stock);
}

static void count_one(int stock, void *context)
{
    (void)stock;
    int *total = context;
    ++*total;
}

int main(void)
{
    int reminders = 0;
    check_stock(2, show, NULL);
    check_stock(2, count_one, &reminders);
    check_stock(6, count_one, &reminders);
    printf("Reminders counted: %d\n", reminders);
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-output.c -o desk-output.exe
$LASTEXITCODE
.\desk-output.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-output.c -o desk-output`. If it succeeds, run `./desk-output`.

![Two calls meet the condition. One displays a reminder and the other counts one.](../../assets/illustrations/first-programs/desk-output.png)

## 3. Follow the result

`Reminder` names a type of pointer to a function that takes an integer and an extra address. Passing `show` gives us the function. Writing `show(2, NULL)` would call it immediately.

The first check prints a message. The second receives the address of `reminders` and adds one to that variable. The last check has plenty of stock, so it never calls `count_one`. Only the counting action changes the total.

This is **loose coupling**. The rule knows how to request an action, while the caller chooses the action. These examples use a valid function each time. The counting function also requires a valid address for an integer that stays alive throughout the call.

## 4. Try one change

Change the last count from 6 to 3. Only the final number should change. Then change the last call to `check_stock(3, show, NULL);`. Predict how many messages appear. Compare this with the [GTK button callback](18-name-desk.md) where GTK decides when to call the function.

[Previous](20-desk-flow.md) · [Next · Build one program from two C files](22-desk-modules.md) · [Course contents](index.md)

-->
