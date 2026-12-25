<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/082/lesson.md

PURPOSE:
  Teach the Python exercise “Check for two operands”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 082 · Check for two operands

[Video script](script.md) · [lesson82.py](lesson82.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, why does this program reject four plus six? I can see both numbers.
Copy `4 + 6`. Put 4 on the stack. Move to `+` and stop. Count the values already stored. Leave 6 covered until you’ve decided whether the addition can proceed.
-->

**Why does `4 + 6` fail in a postfix calculator?**

Addition here is a binary operation, meaning it uses two operands. For this short program use single digits and `+`, separated by spaces. We’ll accept longer numbers again in lesson 86.

## 1. Stop at the first missing operand

1. Read `4`. One value is available.
2. Read `+`. Compare the one available value with the two you need.
3. Stop before removing 4. The program has reached the operator before it has read the second number.

![In 4 + 6 the plus sign arrives when only one value is available. Six has not yet been read.](trace.svg)

**Can we just wait until the six arrives?**

That would be a different way of reading expressions. In postfix order, the operator means do the calculation now. If we don’t have enough values, we can point to that operator straight away and leave the stack as it is.

## 2. Check the stack before removing anything

Follow the [Python practice folder and setup](../index.md). Open that folder in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Create `lesson82.py` in your editor. Type the complete example below or save [lesson82.py](lesson82.py) in your practice folder.

```python
def add_digits(text):
    values = []
    for ch in text.split():
        if len(ch) != 1:
            return "Use single digits or +"
        if "0" <= ch <= "9":
            values.append(int(ch))
        elif ch == "+":
            if len(values) < 2:
                return "Need two values"
            right = values.pop()
            left = values.pop()
            values.append(left + right)
        else:
            return "Unknown symbol"
    if len(values) == 1:
        return values[-1]
    return "Need one answer"


print(add_digits("4 + 6"))
```

**Read this line again**

```python
if len(values) < 2:
```

`len(values)` counts the stored numbers. If there are fewer than two, `return` sends the message straight back to the outer `print`. The two calls to `pop()` belong after that guard.

**Where does the message go when the function returns?**

Follow the call at the bottom. We’ve put it inside `print`. The function hands back the message, and that becomes the argument to `print`. On the corrected input it hands back an integer instead. Later we’ll give both outcomes a common format.

## 3. Run the saved program

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson82.py
```

**Bash on Ubuntu**

```bash
python3 lesson82.py
```

![Editor and PowerShell mock-up for lesson82.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Need two values
```

The program prints `Need two values` when it reaches the plus sign. It never gets as far as six. We’ve caught the missing operand before either removal. That tells us exactly which part of the input we need to change.

## 5. Try a change

**What’s the smallest change I can make to get ten?**

1. Move the plus sign to the end. The input should read `4 6 +`.
2. Count the values on the stack just before the addition.
3. Save the change and repeat the run command.

![The addition now has two values waiting when it runs.](practice.svg)

**Expected output after the change**

```plaintext
10
```

**Check your answer.** Both numbers are available when the operator arrives. The addition replaces them with ten. There’s one value left at the end, so the program prints it. Reading the same symbols in a different order changed what we could do.

**One more check.** Try `4 6` without the plus sign. This time the program reaches the end and reports `Need one answer`.

[Previous lesson](../081/lesson.md) · [Python lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../083/lesson.md)
