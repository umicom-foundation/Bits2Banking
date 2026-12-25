<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/010/lesson.md

PURPOSE:
Teach Return an answer from a function with a complete local Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 010 · Return an answer from a function

[Video script](script.md) · [Example file](lesson10.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can I calculate a number once and decide later how to display it?**

A function can return a value to its caller. We’ll put only the subtraction inside the function. The code that calls it can print the answer, save it or use it in a comparison.

## 1. Pass two values

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Def introduces a function definition. The names between parentheses are parameters. The indented body runs when the function is called. Defining it alone does not perform the subtraction.

## 2. Save `lesson10.py`

Type this example in a plain text file, or save [the complete source](lesson10.py) under the same name. In the first call, total receives four and done receives one. Return sends three back. The assignment keeps it under the name left.

```python
def remaining(total, done):
    return total - done

left = remaining(4, 1)
print(left)
print(remaining(6, 6))
```

## 3. Run the file

Use the commands for your computer, one line at a time.

**Windows · PowerShell**

```powershell
py -3.14 lesson10.py
```

**Ubuntu · Bash**

```bash
python3 lesson10.py
```

![Python editor and terminal mock-up for Return an answer from a function](screen.svg)

## 4. Keep the result

The second call is inside print. Python gets the zero returned by remaining before it can print that value. The first answer is still available in left.

![Pass two values — 4 and 1. Keep the result — left = 3. Use the result directly — 6 − 6 = 0](trace.svg)

**Expected terminal output**

```text
3
0
```

## 5. Use the result directly

If I replace return with print inside the function, can I still use left?

**Check your result.** The subtraction would appear on screen, but the function would then finish without an explicit return value. Left would contain None. Put return back to keep the numeric answer.

**If you get stuck.** Make sure the calls start at the left margin and appear after the definition. Indenting them into the function changes when they run.

**Related reading** · [Compare with D](../../../learning-d/practical/020/lesson.md)

[Previous lesson](../009/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../011/lesson.md)
