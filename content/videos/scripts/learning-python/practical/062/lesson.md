<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/062/lesson.md

PURPOSE:
  Teach the Python exercise “Catch an early closing parenthesis”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 062 · Catch an early closing parenthesis

[Video script](script.md) · [lesson62.py](lesson62.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Hang on, I’ve got one opening parenthesis and one closing parenthesis. How can that be wrong?**

A balanced group has an opening before its closing. We’ll check the order while reading, then check whether any groups are still open at the end.

## 1. Check what is open at this moment

Draw a box labelled depth and put zero in it. Depth means the number of openings still waiting for a match. Read `)(` from left to right. Before subtracting for a closing character, check whether the box holds at least one.

![The first character closes a group that has never opened.](trace.svg)

**Couldn’t we go down to minus one and let the next character bring us back up?**

We could write those numbers on paper. But that would let a later opening excuse an earlier mistake. A closing parenthesis has to match something we’ve already seen. As soon as that becomes impossible we have our answer.

## 2. Guard the subtraction

Open the [Python practice folder and setup](../index.md) in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Create `lesson62.py` in your editor. Type the complete example below or save [lesson62.py](lesson62.py) in your practice folder.

```python
def describe(text):
    depth = 0
    for column, ch in enumerate(text, start=1):
        if ch == "(":
            depth += 1
        if ch == ")":
            if depth == 0:
                return f"Unexpected ) at {column}"
            depth -= 1
    return "Balanced" if depth == 0 else f"Open {depth}"


print(describe(")("))
```

**Read this line again**

```python
if depth == 0:
```

The function takes the expression as its argument. Look for the two returns. The indented one reports a problem immediately. The final one runs only when the loop finishes.

**Why does the error appear on screen when the function only returns a string?**

Follow the call at the bottom. `describe` stops at the first impossible closing parenthesis and gives a string back to `print`. Keeping that decision in the function means we can check its answer separately from how we display it.

## 3. Run the saved program

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson62.py
```

**Bash on Ubuntu**

```bash
python3 lesson62.py
```

![Editor and PowerShell mock-up for lesson62.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Unexpected ) at 1
```

The program stops at column 1. The second character is never visited. Notice that the depth stays at zero because we made the decision before subtracting.

## 5. Try a change

**So if I swap the two characters, what happens to the number in the box?**

1. Reverse the two characters in `")("` to make `"()"`.
2. Follow the counter from zero. What value should it have before the closing character is processed?
3. Save the change and repeat the run command.

![A closing parenthesis can now use the opening one.](practice.svg)

**Expected output after the change**

```plaintext
Balanced
```

**Check your answer.** Zero, one, zero. This time we reach the end without trying to close a group too soon. Both the order check and the final count agree. We can report Balanced.

**One more check.** Try `((x)`. You should see `Open 1`. This exercise checks round parentheses only. It ignores the letter x and all other characters.

[Previous lesson](../061/lesson.md) · [Python lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../063/lesson.md)
