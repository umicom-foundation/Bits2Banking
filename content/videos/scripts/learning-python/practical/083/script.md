<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/083/script.md

PURPOSE:
  Demonstrate the Python exercise “Require exactly one answer”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 083 · Require exactly one answer

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson83.py](lesson83.py). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson83.py
```

**Bash on Ubuntu**

```bash
python3 lesson83.py
```

## 0:00–0:30 · Count the values still waiting

*At the Umicom office workstation, Islam points to @image1. Track the stack depth without doing the arithmetic.*

**Islam.** Sammy, every operation had enough numbers. Why haven’t we finished?

**Sammy.** Write four, six and two in a row. The plus sign combines the last two. That gives you eight. Now look back at the four. We haven’t said what to do with it. How many separate values are we holding?

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Trace `4 6 2 +`. Start a count at zero. Add one for each digit. At the plus sign, take two away and add one back for the result. Record the count under every token.*

![Three numbers increase the depth to three. Addition brings it down to two. One answer is required.](trace.svg)

**Islam.** Why does an operation only reduce the count by one?

**Sammy.** Try it with three marks on paper. Cross out the last two marks and draw one for the result. You’ve gone from three to two. The same change happens with multiplication. We only need the count to check the shape of the expression.

## 1:19–2:33 · Check the count at the end

**Islam.** Why is there a return in the middle of the loop?

**Sammy.** Find the case where the operator arrives too soon. We already know the expression is invalid. Returning from `inspect` stops both the loop and the final report. If we only left the loop, we might print a second, misleading message.

*Switch @image1 to the editor. Zoom to the line below. `depth -= 1` is shorthand for subtracting one from the current count. Follow the indentation to the two final `print` calls. Both sit outside the loop. Run the program and pause on the result.*

```python
depth -= 1
```

![Editor and PowerShell mock-up for lesson83.py showing the initial result.](screen.svg)

```text
Depth 2
Need one answer
```

**Sammy.** Depth two means two values would still be on the stack. We need one final answer. This program can recognise the unfinished calculation without storing either four or eight. It checks whether the operations have enough inputs and whether they use them all.

## 2:33–3:37 · Try the change

**Islam.** What if I want to multiply the four by the result of the addition?

**Sammy.** Place the asterisk after the plus sign. Follow the counts again. When you reach the asterisk, how many marks can you cross out, and how many will you draw?

*Pause for a prediction. Add a space and an asterisk after the plus sign to make `4 6 2 + *`. Save the file and run it again.*

![The final multiplication uses the two remaining values.](practice.svg)

**Sammy.** The count drops from two to one. The word `Ready` tells us the expression has the right shape. If you actually calculate it, four times eight gives thirty-two. We didn’t ask this program to print thirty-two.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../082/script.md) · [Recording guide](../index.md) · [Next script](../084/script.md)
