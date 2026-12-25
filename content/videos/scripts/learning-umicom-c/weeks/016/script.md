<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/016/script.md

PURPOSE:
  Record the demonstration of Umicom C practice. Compare two calls to the same function.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom C 016 · Compare two calls to the same function

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [week-pair.c](week-pair.c)

Complete [Umicom C setup](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md) first. In PowerShell, keep the window where `$Uc` points to your compiler. In Bash, use a terminal with `umicom-c` available. Work in a fresh practice directory. Save the example as `week-pair.c`.

**Windows PowerShell**

```powershell
& $Uc interpret .\week-pair.c --c-entry 14 15
```

**Bash**

```bash
umicom-c interpret week-pair.c --c-entry 14 15
```

## 0:00–0:34 · The question

*At the Umicom office, Adam points to the example in the editor. Keep the result covered on @image1.*

**Adam.** What does the plus sign at the end of this result mean?

**Sammy.** With two arguments after `--c-entry`, Umicom C evaluates the same single-input function twice. We’ll compare the days left over after removing complete weeks. Each call starts fresh.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![First call · 14 days. Second call · 15 days. Difference · 1 − 0 = 1.](trace.svg)

**Sammy.** Divide fourteen by seven. We get two weeks. Subtract fourteen from the original fourteen. Our first answer is zero.

**Sammy.** Start from fifteen. There are still two whole weeks, but this time we have one day left over. Keep both answers in view.

**Sammy.** Take the second result and subtract the first. The change is positive one. The tool prints all three numbers on one line.

**Adam.** Couldn’t we just subtract the inputs?

**Sammy.** Suppose we go from six days to seven. The input goes up by one. The number of days left over goes from six to zero. Those are very different changes.

## 1:40–2:36 · Check the result

*Zoom in on this line in `week-pair.c`.*

```c
return days - 7 * weeks;
```

**Adam.** Why save the week count in a local variable?

**Sammy.** It lets us read the calculation in two stages. First count complete weeks. Then convert that count back into days and subtract it from the argument supplied to this particular call.

*Show @image1 full screen. Read the arguments after `--c-entry`. Read the returned number. Reveal the answer.*

![Editor and PowerShell mock-up for week-pair.c.](screen.svg)

```text
first=0 second=1 change=+1
```

**Sammy.** `first` and `second` are independent return values. The comparison is between those values.

## 2:36–3:40 · Try the second example

**Adam.** Can we check a bigger change?

*Keep the saved function. Supply 15 and 20 in that order. Use the new command for your terminal below. Pause before revealing the result.*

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

**Sammy.** Use fifteen and twenty. Set fourteen aside in each case. The remainders are one and six. Six minus one gives us five. We’ve done both calculations with exactly the same function.

**Sammy.** Try 6 and 7. Expect `first=6 second=0 change=-6`.

## Reference for the recording

```c
int leftover(int days)
{
    int weeks = days / 7;
    return days - 7 * weeks;
}
```

[Previous script](../015/script.md) · [Lesson index](../index.md) · [Umicom C course](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md)

[Next script · 017 · Compile once and supply two inputs](../017/script.md)
