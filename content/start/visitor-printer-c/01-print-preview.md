<!--
Umicom Bits2Banking
File: content/start/visitor-printer-c/01-print-preview.md

PURPOSE:
Explain step 1 of Pass a printing function as an argument using visit_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can one loop print two layouts?

**Pass a printing function as an argument** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The loop takes a function as an argument. Each call chooses a different function for presenting a value.

~~~c
    size_t n = sizeof a / sizeof a[0];
    visit(a, n, row);
    visit(a, n, field);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/visit_scores/step-1.svg)

**What stays the same when I change the layout?**

Both calls walk through the same numbers in the same order. Only the function passed at the end changes. Follow where the loop hands it an index and a value.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `visit(a, n, row);` in `visit_scores.c`.
3. Compare the last argument of the two calls in main.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Both calls pass the same array and length. Only the printing function changes.

[Original output for comparison](../../assets/illustrations/c-workshop/visit_scores/output.svg) · [Video script 829](../../videos/scripts/meet-umicom/829-print-preview.md)

[Set up the program](00-practice.md) · [Next · How do we describe the callback?](02-print-select.md)

<!-- The original description is retained with the earlier lesson below.

Inspect the name and quantity at the point where a job would leave the application.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# See what would go to the printer

You have just corrected an order. The form looks right. Would you press Print if you had no way of knowing what the printer would receive?

## 1. Put a preview in its place

Write **Sam Lee, three badges** on a slip. We will give those two details to a function called `preview`. Its entire job is to show us what it received. There is no printer code in this program.

![The order contains Sam Lee and three copies. A direct call displays both details in the terminal.](../../assets/illustrations/visitor-printer/print-preview-start.png)

## 2. Save `print-preview.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

static void preview(const char *name, int copies)
{
    printf("Name: [%s]\n", name);
    printf("Copies: %d\n", copies);
}

int main(void)
{
    const char visitor[] = "Sam Lee";
    int requested = 3;
    preview(visitor, requested);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra print-preview.c -o print-preview.exe
$LASTEXITCODE
```

If the status is zero, enter `.\print-preview.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra print-preview.c -o print-preview && ./print-preview
```

Look at the words inside the square brackets. Both parts of the name should be there with a single space between them.

![The preview shows the full name Sam Lee and three copies.](../../assets/illustrations/visitor-printer/print-preview-result.png)

## 4. Read the result

The call uses `visitor` and `requested`. The receiving function calls these values `name` and `copies`. It reads the name through a pointer to characters. The word `const` says this function will not edit those characters through that pointer. Its return type is `void` because it sends no value back.

## 5. Try one change

Keep the visitor name. Set `requested` to five and rebuild. Count the number of preview messages you get. Only one job was sent to our preview function, even though the number of copies is five.

[Previous](00-practice.md) · [Next](02-print-select.md) · [Course contents](index.md) · [Office conversation 829](../../videos/scripts/meet-umicom/829-print-preview.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Compare the last argument of the two calls in main.
-->
