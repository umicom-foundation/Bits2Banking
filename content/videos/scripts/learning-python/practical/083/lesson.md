<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/083/lesson.md

PURPOSE:
  Teach the Python exercise “Require exactly one answer”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 083 · Require exactly one answer

[Video script](script.md) · [lesson83.py](lesson83.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, every operation had enough numbers. Why haven’t we finished?
Trace `4 6 2 +`. Start a count at zero. Add one for each digit. At the plus sign, take two away and add one back for the result. Record the count under every token.
-->

**Why can a calculation finish with too many answers?**

The depth of a stack is the number of items on it. We’ll use a counter to predict that depth for expressions made of single digits, `+` and `*`. Begin with zero.

## 1. Count the values still waiting

1. In `4 6 2 +`, count the three digits. Each would add a value to the stack.
2. The addition would replace 6 and 2 with 8.
3. Write down 4 and 8. The expression ended without telling us how to combine them.

![Three numbers increase the depth to three. Addition brings it down to two. One answer is required.](trace.svg)

**Why does an operation only reduce the count by one?**

Try it with three marks on paper. Cross out the last two marks and draw one for the result. You’ve gone from three to two. The same change happens with multiplication. We only need the count to check the shape of the expression.

## 2. Check the count at the end

Follow the [Python practice folder and setup](../index.md). Open that folder in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Create `lesson83.py` in your editor. Type the complete example below or save [lesson83.py](lesson83.py) in your practice folder.

```python
def inspect(text):
    depth = 0
    for token in text.split():
        if len(token) == 1 and "0" <= token <= "9":
            depth += 1
        elif token in ("+", "*"):
            if depth < 2:
                print("Need two values")
                return
            depth -= 1
        else:
            print("Unknown token")
            return
    print("Depth", depth)
    print("Ready" if depth == 1 else "Need one answer")


inspect("4 6 2 +")
```

**Read this line again**

```python
depth -= 1
```

`depth -= 1` is shorthand for subtracting one from the current count. Follow the indentation to the two final `print` calls. Both sit outside the loop.

**Why is there a return in the middle of the loop?**

Find the case where the operator arrives too soon. We already know the expression is invalid. Returning from `inspect` stops both the loop and the final report. If we only left the loop, we might print a second, misleading message.

## 3. Run the saved program

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson83.py
```

**Bash on Ubuntu**

```bash
python3 lesson83.py
```

![Editor and PowerShell mock-up for lesson83.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Depth 2
Need one answer
```

Depth two means two values would still be on the stack. We need one final answer. This program can recognise the unfinished calculation without storing either four or eight. It checks whether the operations have enough inputs and whether they use them all.

## 5. Try a change

**What if I want to multiply the four by the result of the addition?**

1. Add a space and an asterisk after the plus sign to make `4 6 2 + *`.
2. Mark the stack depth after each token. Will the program print the calculated value?
3. Save the change and repeat the run command.

![The final multiplication uses the two remaining values.](practice.svg)

**Expected output after the change**

```plaintext
Depth 1
Ready
```

**Check your answer.** The count drops from two to one. The word `Ready` tells us the expression has the right shape. If you actually calculate it, four times eight gives thirty-two. We didn’t ask this program to print thirty-two.

**One more check.** Move the asterisk to the start. `* 4 6 2 +` fails immediately, even though the total numbers of digits and operators haven’t changed.

[Previous lesson](../082/lesson.md) · [Python lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../084/lesson.md)
