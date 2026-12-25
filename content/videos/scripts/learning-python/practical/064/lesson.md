<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/064/lesson.md

PURPOSE:
  Teach the Python exercise “Find what a counter misses”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 064 · Find what a counter misses

[Video script](script.md) · [lesson64.py](lesson64.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**I checked the count after every character. It never went below zero. Why does the editor still object?**

A trace shows the intermediate values of a calculation. We’ll use one to find a limitation in our current method before choosing a different data structure.

## 1. Compare two traces that end at zero

Copy `([)]` and `([])` on separate lines. Write the depth after each character. This time either kind of opening adds one and either kind of closing subtracts one. This program deliberately records the counts without judging the pairs.

![At column 3 only the second example closes the square brackets first.](trace.svg)

**At the third character the count drops to one in both examples. Which closing mark should we have read?**

The square bracket opened most recently. It must close before we finish the group around it. Put your finger on column three. Only the second expression closes the square bracket there.

## 2. Print a trace

Open the [Python practice folder and setup](../index.md) in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Create `lesson64.py` in your editor. Type the complete example below or save [lesson64.py](lesson64.py) in your practice folder.

```python
text = "([)]"
depth = 0
for ch in text:
    if ch in "([":
        depth += 1
    elif ch in ")]":
        depth -= 1
    else:
        continue
    print(ch, depth)
```

**Read this line again**

```python
elif ch in ")]":
```

Read the first quoted string as the two accepted opening characters. The second contains their closings. The punctuation between the quotes is data.

**Why use in with just two characters?**

Each step gives us one character. Membership in the first string asks whether it’s one of the openings. The second string groups both closings. The `continue` skips anything else. Neither string tells us which opening is still waiting at this point.

## 3. Run the saved program

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson64.py
```

**Bash on Ubuntu**

```bash
python3 lesson64.py
```

![Editor and PowerShell mock-up for lesson64.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
( 1
[ 2
) 1
] 0
```

The first column of output echoes each symbol. The second gives the depth after processing it. The numbers are 1, 2, 1, 0. There’s no warning because we asked for a trace, a record of the steps.

## 5. Try a change

**Would the numbers change if I corrected the expression?**

1. Swap the last two characters of `([)]` to make `([])`.
2. Compare the second column with the first run. Can you find a numerical difference between the traces?
3. Save the change and repeat the run command.

![The numeric trace is identical. The closing order has changed.](practice.svg)

**Expected output after the change**

```plaintext
( 1
[ 2
] 1
) 0
```

**Check your answer.** You get the same four numbers. We’ve found two different inputs that a count alone can’t tell apart. To check mixed brackets we have to remember which kind of group opened most recently.

**One more check.** Compare column 3 on both runs. The crossed version reads `)`, the nested version reads `]`. A final count of zero is insufficient evidence that mixed brackets match.

[Previous lesson](../063/lesson.md) · [Python lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../065/lesson.md)
