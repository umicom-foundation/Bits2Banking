<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/099/lesson.md

PURPOSE:
  Teach the Python exercise “Spot two operators in a row”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 099 · Spot two operators in a row

[Video script](script.md) · [lesson99.py](lesson99.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How early can we tell that `2+*3` is incomplete?**

The program keeps one yes-or-no value, called a **flag**, to remember what it needs next. This version expects alternating single digits and operators. Leave out spaces, parentheses and signs in front of numbers.

## 1. Read only as far as the first invalid sign

1. Start by asking for a digit. The first character, 2, satisfies that request.
2. Ask for an operator. The plus sign is valid, so the next character must be a digit.
3. Stop at the star in column 3. It cannot supply the number needed after `+`.

![After the plus the program needs a digit. The star in column three cannot supply it.](trace.svg)

**Couldn’t we just ignore one of the signs and carry on?**

Which one would you ignore? Two plus three gives five. Two times three gives six. Both are sensible calculations, and we don’t know which one the writer intended. We can tell the writer exactly where we got stuck and let them choose the correction.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

Create `lesson99.py` in the practice folder. Type the example below or save [lesson99.py](lesson99.py) and open it in your editor.

**lesson99.py**

```python
text = "2+*3"
need_digit = True
for column, ch in enumerate(text, start=1):
    digit = "0" <= ch <= "9"
    op = ch in "+-*/"
    allowed = digit if need_digit else op
    if not allowed:
        expected = "digit" if need_digit else "sign"
        print("Column", column, "expected", expected)
        break
    need_digit = not need_digit
else:
    print("Missing digit" if need_digit else "Ready")
```

**Read this line again**

```python
need_digit = not need_digit
```

**Which statement owns the last `else`?**

Line it up with the `for`. Python runs that block when the loop ends without a break. If we find an unexpected character, the break skips the final report. That way we can’t accidentally print a success message after the error.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson99.py
```

**Ubuntu Bash**

```bash
python3 lesson99.py
```

![Editor and PowerShell mock-up showing lesson99.py and the first result.](screen.svg)

## 4. Read the result

```text
Column 3 expected digit
```

Column three is the first place the expression stops making sense under these rules. The three at the end might have been a perfectly good digit, but the program stops before it gets that far.

## 5. Try a change

**If the program finishes by asking for a sign, have we left something out?**

1. Remove the star from the quoted text to leave `2+3`.
2. What will the program expect immediately after 3?
3. Save the change and run the command again.

![A digit can end this expression. The check succeeds.](practice.svg)

**Expected output after the change**

```plaintext
Ready
```

We’ve just read a digit, so the expression can end here. If there were another character, we’d expect a sign. If the last item had been a plus instead, we would still need a digit and couldn’t finish.

**One more check.** Try `2+`. There’s no offending third character to underline. The program reaches the end and prints `Missing digit`.

[Previous lesson](../098/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../100/lesson.md)
