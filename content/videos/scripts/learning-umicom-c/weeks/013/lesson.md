<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/013/lesson.md

PURPOSE:
  Guide the learner through Umicom C practice. Distinguish zero from an invalid input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 013 · Distinguish zero from an invalid input

[Video script](script.md) · [checked-weeks.uc](checked-weeks.uc) · [Umicom C course](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md)

**Can I tell an empty period from a typing mistake?**

Our input represents elapsed days. It may be zero. A negative value falls outside this exercise. Reserve `-1` as the function’s answer for a rejected input. A count of complete weeks can never legitimately be negative.

## 1. Work it out first

1. **Initial answer.** Put minus one beside the result variable. It will stay there unless the program can calculate a valid number of complete weeks.
2. **First input.** Check whether zero is greater than or equal to zero. It is. Enter the block and divide zero by seven. The result variable now holds zero.
3. **Second input.** Start again with minus one as the initial answer. This time the input fails the comparison. Skip the calculation. Follow the variable straight to the return line.

![Initial answer · −1. First input · 0 days. Second input · −1 day.](trace.svg)

**Why can’t we use zero to signal a problem?**

Try asking me how many complete weeks fit into three days. I have to say zero. Now if I gave the same answer for an input we don’t accept, you couldn’t tell which situation you had. We need to reserve a separate answer.

## 2. Prepare the Umicom C example

Complete [Umicom C setup](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md) first. In PowerShell, keep the window where `$Uc` points to your compiler. In Bash, use a terminal with `umicom-c` available. Work in a fresh practice directory. Save the example as `checked-weeks.uc`.

```c
int umicom_run(int days)
{
    int weeks = -1;
    if (days >= 0) {
        weeks = days / 7;
    }
    return weeks;
}
```

**Why put the result variable outside the braces of the condition?**

```c
if (days >= 0) {
```

We’re going to read it after the decision, whichever path we take. By declaring it in the function before the condition we can give it an initial value and then update it inside the block.

## 3. Run the example

Supply one value after `--input`. Read the returned number.

**Windows PowerShell**

```powershell
& $Uc interpret .\checked-weeks.uc --input 0
```

**Bash**

```bash
umicom-c interpret checked-weeks.uc --input 0
```

![Editor and PowerShell mock-up for checked-weeks.uc.](screen.svg)

### Expected result

```text
0
```

The value returned by the function describes the input. Read the number displayed by the interpreter. The shell’s process status is a different piece of information.

## 4. Try it yourself

**What should I see if I supply minus one?**

1. Leave the function unchanged. Replace the input `0` with `-1` in the command.
2. Predict the result before you look at the next screen.
3. Use the second command for your terminal below.

**Windows PowerShell**

```powershell
& $Uc interpret .\checked-weeks.uc --input -1
```

**Bash**

```bash
umicom-c interpret checked-weeks.uc --input -1
```

![Practice mock-up for checked-weeks.uc after the change.](practice.svg)

```text
-1
```

We should keep the answer we prepared before the condition. To check that we haven’t simply returned the input, repeat the example with minus eight. Both inputs are outside the allowed range and both should give the same result.

**Check your understanding.** Compare `--input -8` with `--input 6`. Expect −1 for the first and 0 for the second.

## If you get a different result

If zero is rejected, check for `>` where you meant `>=`. If the tool reports a syntax error, type an ordinary minus sign in the command.

[Previous lesson](../012/lesson.md) · [Lesson index](../index.md) · [Next lesson](../014/lesson.md)
