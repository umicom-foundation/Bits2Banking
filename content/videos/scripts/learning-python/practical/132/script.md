<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/132/script.md

PURPOSE:
  Present the Python demonstration. Check each intermediate result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 132 · Check each intermediate result

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson132.py](lesson132.py) · [operation.py](../130/operation.py). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson132.py
```

**Ubuntu Bash**

```bash
python3 lesson132.py
```

## 0:00–0:34 · The working range applies at every step

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Sara.** Sammy, if I take one away from ten thousand I get nine thousand nine hundred and ninety nine. Why can’t the calculator do that?

**Sammy.** Let’s go through it together. You’ve given me the final answer. I’d like to see the number you had just before you took the one away. Have a look at the working range we agreed on for this calculator.

## 0:34–1:23 · Check the product before subtracting

*Zoom in on @image1. Underline the multiplication. Predict its value and compare it with the upper limit. Find the check just after the first call. Follow the path for a product outside the allowed range. Look at the subtraction. Decide whether the first operation supplied a value it can use.*

![Ten thousand is outside the working range. The subtraction is never reached.](trace.svg)

**Sara.** The final answer fits. Why are we stopping one step early?

**Sammy.** That’s a fair question. We chose to check every operation. Before I can take one away I’ve got to hand the next operation ten thousand. The biggest value this calculator accepts is nine thousand nine hundred and ninety nine. We could design a different rule, but we’d need to change the tests too.

## 1:23–2:33 · Read the Python program

*Switch @image1 to the editor. Highlight this line in `lesson132.py`.*

```python
if not product.ok():
```

**Sara.** Python can store ten thousand. What produced the error?

**Sammy.** Open the operation file. Look at the comparison just before the successful return. We wrote that rule so that the three calculators accept the same answers. Python has already calculated ten thousand. Our function decides it falls outside the range.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson132.py and the expected result.](screen.svg)

```text
out of range
```

**Sammy.** Watch the two calls. We’ve just come back from the first one with a message. We stop there. The subtraction hasn’t had a chance to do anything. Let’s see what it takes to reach that second call.

## 2:33–3:40 · Try the change

**Sara.** What’s the nearest smaller whole number we could use in place of the second hundred?

*On @image1 change the example. Change `"*", 100, 100` to `"*", 100, 99` in the main program. Check the product against 9999 before subtracting one. Run again.*

![Practice mock-up. A product of 9900 leaves room for the final subtraction.](practice.svg)

```plaintext
Value 9899
```

**Sammy.** One hundred times ninety nine gives nine thousand nine hundred. That product fits. We can now subtract one. Count the steps again and check that the value on the screen comes from the second operation.

**Sammy.** Try a hundred and one times ninety nine. That product lands right on the limit. Will the subtraction go ahead?

## Files for the demonstration

**lesson132.py**

```python
from operation import apply

product = apply("*", 100, 100)
if not product.ok():
    print(product.problem)
else:
    answer = apply("-", product.value, 1)
    if answer.ok():
        print("Value", answer.value)
    else:
        print(answer.problem)
```

[Practise the example](lesson.md) · [Previous script](../131/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../133/script.md)
