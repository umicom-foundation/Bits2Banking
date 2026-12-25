<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/015/lesson.md

PURPOSE:
  Guide the learner through Umicom C practice. Preview an ordinary C function.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 015 · Preview an ordinary C function

[Video script](script.md) · [whole.c](whole.c) · [Umicom C course](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md)

**Can I try a calculation without adding a main function?**

The Umicom C interpreter has an entry option for a supported C function. Save this small calculation in a `.c` file. Give it one nonnegative whole number. The interpreter will supply that argument for us.

## 1. Work it out first

1. **Source.** Read the declaration from left to right. The function takes a number of days and gives us an integer. There is no input statement in this file.
2. **Argument.** Find the number following the C entry option in the command. That’s where fifteen comes from. Set aside two groups of seven days on paper.
3. **Return.** One day is still outside the groups. The function returns the number of complete groups. Read the result printed by the tool.

![Source · weeks. Argument · 15 days. Return · 2 weeks.](trace.svg)

**Is this the same entry as the last exercise?**

In the previous exercise the function was called `umicom_run`. Here the function is called `weeks`. The `--c-entry` option lets the interpreter call it by its ordinary C name.

## 2. Prepare the Umicom C example

Complete [Umicom C setup](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md) first. In PowerShell, keep the window where `$Uc` points to your compiler. In Bash, use a terminal with `umicom-c` available. Work in a fresh practice directory. Save the example as `whole.c`.

```c
int weeks(int days)
{
    return days / 7;
}
```

**Would a normal C compiler run this file on its own?**

```c
return days / 7;
```

A conventional hosted C executable needs an entry point. Here the interpreter supplies the calling environment for this particular function. We can inspect the result without building a standalone program.

## 3. Run the example

Read the arguments after `--c-entry`. Read the returned number.

**Windows PowerShell**

```powershell
& $Uc interpret .\whole.c --c-entry 15
```

**Bash**

```bash
umicom-c interpret whole.c --c-entry 15
```

![Editor and PowerShell mock-up for whole.c.](screen.svg)

### Expected result

```text
2
```

The answer is 2. The extra day does not count as another full week.

## 4. Try it yourself

**Do we have to change the file to try three weeks?**

1. Change the argument after `--c-entry` from 15 to 21.
2. Predict the result before you look at the next screen.
3. Use the new command for your terminal below.

**Windows PowerShell**

```powershell
& $Uc interpret .\whole.c --c-entry 21
```

**Bash**

```bash
umicom-c interpret whole.c --c-entry 21
```

![Practice mock-up for whole.c after the change.](practice.svg)

```text
3
```

No. Give it twenty-one in the next command. The same line divides the new argument by seven. Now all three groups are complete.

**Check your understanding.** Try 7 and 6. Expect 1 and 0 in that order.

## If you get a different result

Check that you used `--c-entry` with `interpret`. Use the single function shown here and a compiler supporting this option.

[Previous lesson](../014/lesson.md) · [Lesson index](../index.md) · [Next lesson](../016/lesson.md)
