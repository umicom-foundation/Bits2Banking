<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/063/lesson.md

PURPOSE:
  Teach the Python exercise “Measure the deepest level”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 063 · Measure the deepest level

[Video script](script.md) · [lesson63.py](lesson63.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**When I finish reading this expression the count is zero. How can I tell how deeply the parentheses were nested?**

A group inside another group is nested. Its depth is the number of groups currently open. The peak is the greatest depth reached so far.

## 1. Keep the highest count you reach

Write `((x)+(y))` and draw two rows underneath. Call them depth and peak. Start both at zero. Add one to depth for each opening. When depth exceeds peak, copy the new depth into peak. A closing parenthesis reduces depth alone.

![The depth reaches two at the second character and again at the sixth.](trace.svg)

**I can see three opening parentheses. Why isn’t the peak three?**

Follow the one around x. It closes before we reach the one around y. The outside pair stays open while each of the two inner groups takes its turn. At no point do all three have to wait together.

## 2. Compare depth with the peak

Open the [Python practice folder and setup](../index.md) in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Create `lesson63.py` in your editor. Type the complete example below or save [lesson63.py](lesson63.py) in your practice folder.

```python
def measure(text):
    depth = 0
    peak = 0
    for ch in text:
        if ch == "(":
            depth += 1
            peak = max(peak, depth)
        elif ch == ")":
            if depth == 0:
                return "Unbalanced"
            depth -= 1
    return f"Peak {peak}" if depth == 0 else "Unbalanced"


print(measure("((x)+(y))"))
```

**Read this line again**

```python
peak = max(peak, depth)
```

On the second opening, depth becomes 2. The earlier peak is 1. The larger value is 2, so `peak` takes that value.

**What happens when depth and peak are equal?**

The result of `max` is still that same number. Assigning it to `peak` leaves the record where it was. Follow the indentation. We only need to check for a new maximum when a group opens, because closing one can never raise the depth.

## 3. Run the saved program

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson63.py
```

**Bash on Ubuntu**

```bash
python3 lesson63.py
```

![Editor and PowerShell mock-up for lesson63.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Peak 2
```

Depth reaches two twice, at columns 2 and 6. Returning to the same height doesn’t set a new record. The final depth is zero, so the program can report a peak of two for the complete expression.

## 5. Try a change

**What if I take away the pair that goes around everything?**

1. Remove the outer pair of parentheses from `((x)+(y))`. Leave `(x)+(y)` in the string.
2. Pause at the plus sign. How many groups are still open there? Write down the highest depth separately.
3. Save the change and repeat the run command.

![Two separate pairs never reach depth two.](practice.svg)

**Expected output after the change**

```plaintext
Peak 1
```

**Check your answer.** No groups are open at the plus sign. The first pair closes before the second opens. We still have two pairs, but the most we need to remember at any one time is one. Now you can distinguish the number of groups from the depth of nesting.

**One more check.** Try `((x)` next. Expect `Unbalanced`. Returning the peak alone would hide the fact that the outer group never closed.

[Previous lesson](../062/lesson.md) · [Python lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../064/lesson.md)
