<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/090/lesson.md

PURPOSE:
  Teach the Python exercise “Test a rule with several inputs”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 090 · Test a rule with several inputs

[Video script](script.md) · [lesson90.py](lesson90.py) · [postfix.py](../086/postfix.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, instead of writing out every answer, can we ask the program to check a rule?
Draw a three by three table. Pick a row for the first value and a column for the second. Compare the cell at row 1, column 2 with the one at row 2, column 1. Use the printed labels.
-->

**What can we learn by running each calculation twice with its operands reversed?**

Addition is commutative. This means swapping its operands leaves the answer unchanged. A counterexample is one input that shows a proposed rule can fail. We’ll look for one using the values 0, 1 and 2.

## 1. Check a rule in both directions

1. Choose 1 and 2. Write `1 2 +` and `2 1 +`. Calculate both answers.
2. Find the two matching entries in the table. Imagine folding it along the diagonal from top left to bottom right.
3. Try the same comparison with 0 and 2. The two loops in the program will do this for all nine positions.

![The nine ordered addition pairs from zero to two agree in both directions.](trace.svg)

**Why check zero with zero? Swapping those two won’t change anything.**

That’s true. Keeping all the pairs makes the two loops easy to follow. It also shows why testing only equal numbers could mislead us. We need some pairs where changing the order makes a real difference to the input.

## 2. Compare pairs of inputs

Follow the [Python practice folder and setup](../index.md). Open that folder in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Use [postfix.py](../086/postfix.py) from [lesson 86](../086/lesson.md). Keep it beside [lesson90.py](lesson90.py) in your practice folder. If you skipped lesson 86, open the helper link and save that file before continuing.

```python
from postfix import evaluate


def compare(op):
    checked = 0
    for a in range(3):
        for b in range(3):
            first = evaluate(f"{a} {b} {op}")
            second = evaluate(f"{b} {a} {op}")
            if not first.ok() or not second.ok():
                raise SystemExit("Invalid calculation")
            if first.value != second.value:
                print("Pair", a, b)
                print(first.value, "vs", second.value)
                return
            checked += 1
    print(checked, "pairs agree")


compare("+")
```

**Read this line again**

```python
if first.value != second.value:
```

The two formatted strings swap `a` and `b` and leave `op` at the end. The first different result triggers `return`, which leaves the entire `compare` function.

**Why does the program stop after the first pair that disagrees?**

We want one example we can inspect closely. The `return` takes us out of the function even though we’re inside two loops. If we used `break` there instead, the outer loop could start again and the final count could be misleading.

## 3. Run the saved program

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. Check that you can see `postfix.py`, `lesson90.py`.

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson90.py
```

**Bash on Ubuntu**

```bash
python3 lesson90.py
```

![Editor and PowerShell mock-up for lesson90.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
9 pairs agree
```

The program compared nine ordered pairs. They all agreed for addition. A calculator that always returned zero could also pass this check. Keep the examples with known answers from the previous tests alongside this new check.

## 5. Try a change

**What’s the first pair that will give us different answers for subtraction?**

1. Change the operator string from `"+"` to `"-"`.
2. Compare `0 0 -` with itself before trying the pair 0 and 1.
3. Save the change and repeat the run command.

![The first unequal pair disproves the rule for subtraction.](practice.svg)

**Expected output after the change**

```plaintext
Pair 0 1
-1 vs 1
```

**Check your answer.** The first pair agreed because both values were zero. The next pair gives minus one in one direction and one in the other. That single example is enough to show that we can’t swap the operands of subtraction in general.

**One more check.** Change the operator to `*`. You should get nine agreements. Try `/` and the very first pair attempts zero divided by zero, so the program reports `Invalid calculation`.

If Python reports `ModuleNotFoundError`, check the spelling of `postfix.py` and save it beside the program.

[Previous lesson](../089/lesson.md) · [Python lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../091/lesson.md)
