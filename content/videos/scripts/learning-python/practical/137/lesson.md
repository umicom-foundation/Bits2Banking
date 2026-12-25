<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/137/lesson.md

PURPOSE:
  Guide learners through the Python example. Compare two ways to calculate an answer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 137 · Compare two ways to calculate an answer

[Video script](script.md) · [lesson137.py](lesson137.py) · [postfix.py](../086/postfix.py) · [expression_tree.py](../113/expression_tree.py) · [operation.py](../130/operation.py) · [calculate.py](../133/calculate.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**What can the earlier stack calculator tell us about the tree calculator?**

A **cross-check** runs the same input through two methods and compares the outcomes. Reuse the [postfix calculator from lesson 86](../086/lesson.md). Use valid postfix expressions with at most 63 tokens. Both methods must receive the same text.

## 1. Compare the answers to the same input

1. Write `0 7 - 3 /`. Predict the result using the division rule from lesson 129.
2. Trace the stack. Replace 0 and 7 with −7. Then divide by 3. Trace the same two steps on the tree.
3. Compare success first. On success compare values. On failure compare the messages and the positions of the operators.

![Zero minus seven gives minus seven. Both methods divide it by three and return minus two.](trace.svg)

**If both programs print the same number, does that prove the number is right?**

Let’s say we had made the same mistake in both. They could agree every single time. That’s why I asked you to work this out on paper first. Now we’ve got your answer, the stack’s answer and the tree’s answer. We can compare all three.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [postfix.py](../086/postfix.py), [expression_tree.py](../113/expression_tree.py), [operation.py](../130/operation.py) and [calculate.py](../133/calculate.py) in that folder. Keep these files side by side. Create `lesson137.py` in the practice folder. Type the example or open [lesson137.py](lesson137.py).

**lesson137.py**

```python
from calculate import calculate
from expression_tree import build
from postfix import evaluate

text = "0 7 - 3 /"
stack = evaluate(text)
nodes = build(text)
tree = calculate(nodes, len(nodes) - 1)
if stack.ok() and tree.ok() and stack.value == tree.value:
    print("Both", tree.value)
elif (not stack.ok() and not tree.ok() and stack.problem == tree.problem
      and stack.token == tree.index + 1):
    print("Both", tree.problem)
else:
    print("Mismatch")
    raise SystemExit(1)
```

**Read this line again**

```python
and stack.token == tree.index + 1):
```

**Why is the Python condition spread over two lines?**

Look at the opening parenthesis after elif. It lets us keep one condition together while we put the position check on a separate line. First check that both failed and agree on the message. Then compare where the failure happened.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson137.py
```

**Ubuntu Bash**

```bash
python3 lesson137.py
```

![Editor and PowerShell mock-up showing lesson137.py and the expected result.](screen.svg)

## 4. Read the result

```text
Both -2
```

The stack subtracts before it divides. The tree calculates its left branch before it divides. They both give −2. If you expected −3, look at how the calculator defines its integer quotient.

## 5. Try a change

**How do we compare the answers if neither program has an answer to give us?**

1. Replace `"0 7 - 3 /"` with `"0 7 - 0 /"`. Only the last number changes.
2. Locate the slash by counting tokens from 1 and then nodes from 0.
3. Save the file and repeat the command.

![Practice mock-up. Both calculators locate the same division by zero.](practice.svg)

**Expected output after the change**

```plaintext
Both division by zero
```

Compare where they stopped and why. The stack counts tokens from one. The tree numbers nodes from zero. The fifth token is node four. Once we account for that difference, we can tell whether both methods reported the same slash.

**One more check.** Try `"100 100 * 1 -"`. Expect `Both out of range`. The third token and node 2 both identify the star. Invalid token sequences require a separate builder check.

## If you get a different result

If valid values agree but an error gives `Mismatch`, compare the token number with the node index plus one. Keep the messages from the two methods in the same case.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson137.py`. Check for a hidden `.txt` extension.

[Previous lesson](../136/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../138/lesson.md)
