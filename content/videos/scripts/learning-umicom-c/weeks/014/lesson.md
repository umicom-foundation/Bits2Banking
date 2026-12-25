<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/014/lesson.md

PURPOSE:
  Guide the learner through Umicom C practice. Count weeks needed to cover every day.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 014 · Count weeks needed to cover every day

[Video script](script.md) · [weeks-needed.uc](weeks-needed.uc) · [Umicom C course](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md)

**We’ve counted complete weeks. What if every day has to fit into a week on the calendar?**

For a period starting at the beginning of a week, count how many seven-day blocks are needed to cover all the days. A partly used block counts once. Keep the input check from the previous lesson.

## 1. Work it out first

1. **Complete blocks.** Mark two full groups of seven. The number of uncovered days is fourteen minus fourteen. Since that’s zero, we don’t have to reserve another group.
2. **One extra day.** Add one mark. Divide by seven again. We still have two full groups. One day lies outside those groups, so we need another block to cover it.
3. **Blocks needed.** Write three beside the fifteen marks. Check that two blocks are too few and that three are enough. Six days in the third block will be unused.

![Complete blocks · 14 ÷ 7 = 2. One extra day · 15 − 14 = 1. Blocks needed · 2 + 1 = 3.](trace.svg)

**Could I just add one to the result every time?**

Let’s go back to fourteen. Both groups are full and all the days are covered. If you add one every time you’ll ask for a third group there as well. We only need the extra group when the subtraction leaves us something.

![The first two groups each use seven days. Only the first place in the third group is occupied.](../week-blocks.svg)

## 2. Prepare the Umicom C example

Complete [Umicom C setup](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md) first. In PowerShell, keep the window where `$Uc` points to your compiler. In Bash, use a terminal with `umicom-c` available. Work in a fresh practice directory. Save the example as `weeks-needed.uc`.

```c
int umicom_run(int days)
{
    int weeks = -1;
    if (days >= 0) {
        weeks = days / 7;
        // Add a week only when the complete weeks leave days uncovered.
        if (days - weeks * 7 > 0) {
            weeks = weeks + 1;
        }
    }
    return weeks;
}
```

**Why calculate the difference instead of adding six to the input first?**

```c
if (days - weeks * 7 > 0) {
```

With a signed integer there’s a largest value we can supply. Adding six could take us past it. Seven times the number of complete weeks never exceeds the accepted number of days. The extra one goes on the much smaller week count.

## 3. Run the example

Supply one value after `--input`. Read the returned number.

**Windows PowerShell**

```powershell
& $Uc interpret .\weeks-needed.uc --input 14
```

**Bash**

```bash
umicom-c interpret weeks-needed.uc --input 14
```

![Editor and PowerShell mock-up for weeks-needed.uc.](screen.svg)

### Expected result

```text
2
```

The inner condition checks for uncovered days. It runs only for accepted input. The comparison comes before the increment so the subtraction still uses the original whole-week count.

## 4. Try it yourself

**How many blocks would just one day need?**

1. Leave the function unchanged. Replace the input `14` with `15` in the command.
2. Predict the result before you look at the next screen.
3. Use the second command for your terminal below.

**Windows PowerShell**

```powershell
& $Uc interpret .\weeks-needed.uc --input 15
```

**Bash**

```bash
umicom-c interpret weeks-needed.uc --input 15
```

![Practice mock-up for weeks-needed.uc after the change.](practice.svg)

```text
3
```

There’s no complete week in one day, but it still needs a place. We begin with zero full groups, find one remaining day and increase the answer to one. Try zero straight afterwards and you’ll see why the check matters.

**Check your understanding.** Try 0, 1, 7 and 8. Expect 0, 1, 1 and 2. Verify that −1 still returns −1.

## If you get a different result

If fourteen gives three, check the comparison against zero. A remainder of zero must leave the week count unchanged.

[Previous lesson](../013/lesson.md) · [Lesson index](../index.md) · [Umicom C course](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md)

[Next lesson · Preview an ordinary C function](../015/lesson.md)
