<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/099/script.md

PURPOSE:
  Demonstrate the Python exercise “Spot two operators in a row”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 099 · Spot two operators in a row

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson99.py](lesson99.py). Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson99.py
```

**Ubuntu Bash**

```bash
python3 lesson99.py
```

## 0:00–0:33 · Read only as far as the first invalid sign

*At the Umicom office desk, Islam points to @image1. Start with the first row of the illustration.*

**Islam.** Sammy, how early can we tell that `2+*3` is incomplete?

**Sammy.** I’ll move the cursor across this line one place at a time. After every character, tell me what could come next. You don’t need to work out the answer. I just want to know the first point where you can say something is wrong.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Start by asking for a digit. The first character, 2, satisfies that request. Ask for an operator. The plus sign is valid, so the next character must be a digit. Stop at the star in column 3. It cannot supply the number needed after `+`.*

![After the plus the program needs a digit. The star in column three cannot supply it.](trace.svg)

**Islam.** Couldn’t we just ignore one of the signs and carry on?

**Sammy.** Which one would you ignore? Two plus three gives five. Two times three gives six. Both are sensible calculations, and we don’t know which one the writer intended. We can tell the writer exactly where we got stuck and let them choose the correction.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson99.py. Highlight the following line.*

```python
need_digit = not need_digit
```

**Islam.** Which statement owns the last `else`?

**Sammy.** Line it up with the `for`. Python runs that block when the loop ends without a break. If we find an unexpected character, the break skips the final report. That way we can’t accidentally print a success message after the error.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson99.py and the first result.](screen.svg)

```text
Column 3 expected digit
```

**Sammy.** Column three is the first place the expression stops making sense under these rules. The three at the end might have been a perfectly good digit, but the program stops before it gets that far.

## 2:32–3:24 · Try the change

**Islam.** If the program finishes by asking for a sign, have we left something out?

**Sammy.** Let’s try it. What will the program expect immediately after 3?

*On @image1, make one change. Remove the star from the quoted text to leave `2+3`. Save the change and run the command again.*

![A digit can end this expression. The check succeeds.](practice.svg)

```plaintext
Ready
```

**Sammy.** We’ve just read a digit, so the expression can end here. If there were another character, we’d expect a sign. If the last item had been a plus instead, we would still need a digit and couldn’t finish.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../098/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../100/script.md)
