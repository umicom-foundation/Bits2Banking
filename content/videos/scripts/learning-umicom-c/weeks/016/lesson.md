<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/016/lesson.md

PURPOSE:
  Guide the learner through Umicom C practice. Compare two calls to the same function.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 016 · Compare two calls to the same function

[Video script](script.md) · [week-pair.c](week-pair.c) · [Umicom C course](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md)

**What does the plus sign at the end of this result mean?**

With two arguments after `--c-entry`, Umicom C evaluates the same single-input function twice. We’ll compare the days left over after removing complete weeks. Each call starts fresh.

## 1. Work it out first

1. **First call.** Divide fourteen by seven. We get two weeks. Subtract fourteen from the original fourteen. Our first answer is zero.
2. **Second call.** Start from fifteen. There are still two whole weeks, but this time we have one day left over. Keep both answers in view.
3. **Difference.** Take the second result and subtract the first. The change is positive one. The tool prints all three numbers on one line.

![First call · 14 days. Second call · 15 days. Difference · 1 − 0 = 1.](trace.svg)

**Couldn’t we just subtract the inputs?**

Suppose we go from six days to seven. The input goes up by one. The number of days left over goes from six to zero. Those are very different changes.

## 2. Prepare the Umicom C example

Complete [Umicom C setup](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md) first. In PowerShell, keep the window where `$Uc` points to your compiler. In Bash, use a terminal with `umicom-c` available. Work in a fresh practice directory. Save the example as `week-pair.c`.

```c
int leftover(int days)
{
    int weeks = days / 7;
    return days - 7 * weeks;
}
```

**Why save the week count in a local variable?**

```c
return days - 7 * weeks;
```

It lets us read the calculation in two stages. First count complete weeks. Then convert that count back into days and subtract it from the argument supplied to this particular call.

## 3. Run the example

Read the arguments after `--c-entry`. Read the returned number.

**Windows PowerShell**

```powershell
& $Uc interpret .\week-pair.c --c-entry 14 15
```

**Bash**

```bash
umicom-c interpret week-pair.c --c-entry 14 15
```

![Editor and PowerShell mock-up for week-pair.c.](screen.svg)

### Expected result

```text
first=0 second=1 change=+1
```

`first` and `second` are independent return values. The comparison is between those values.

## 4. Try it yourself

**Can we check a bigger change?**

1. Keep the saved function. Supply 15 and 20 in that order.
2. Predict the result before you look at the next screen.
3. Use the new command for your terminal below.

**Windows PowerShell**

```powershell
& $Uc interpret .\week-pair.c --c-entry 15 20
```

**Bash**

```bash
umicom-c interpret week-pair.c --c-entry 15 20
```

![Practice mock-up for week-pair.c after the change.](practice.svg)

```text
first=1 second=6 change=+5
```

Use fifteen and twenty. Set fourteen aside in each case. The remainders are one and six. Six minus one gives us five. We’ve done both calculations with exactly the same function.

**Check your understanding.** Try 6 and 7. Expect `first=6 second=0 change=-6`.

## If you get a different result

If the output is a single number, check that both arguments follow the same `--c-entry` option.

[Previous lesson](../015/lesson.md) · [Lesson index](../index.md) · [Umicom C course](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md)

[Next lesson · 017 · Compile once and supply two inputs](../017/lesson.md)
