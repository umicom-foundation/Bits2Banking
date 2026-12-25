<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/087/lesson.md

PURPOSE:
  Teach the Python exercise “Find where a calculation failed”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 087 · Find where a calculation failed

[Video script](script.md) · [lesson87.py](lesson87.py) · [postfix.py](../086/postfix.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, I’m getting division by zero. Where’s the zero in this expression?
Number the tokens in `10 2 2 - /` from 1 to 5. After each token, write the stack from bottom to top. Mark the subtraction and the division separately.
-->

**Why does `10 2 2 - /` report division by zero?**

The evaluator returns a value, a token number and a problem description. First check whether the description is empty with `ok()`. For a failure, a positive number identifies a token. Zero means the evaluator needed to reach the end before it could decide.

## 1. Separate the cause from the location

1. Keep 10 at the bottom of the stack. Read the two occurrences of 2 as separate values.
2. Token 4 subtracts the second 2 from the first. Put 0 back on the stack.
3. Token 5 would divide 10 by 0. Mark this slash as the first operation that cannot run.

![Subtracting 2 from 2 produces zero at token 4. Only token 5 tries to divide by that zero.](trace.svg)

**Why does the message point to the slash? The subtraction made the zero.**

Because two minus two is a perfectly valid calculation. At that point we could still add the zero to ten. We only run into trouble when the next instruction asks us to divide ten by it. That’s the fifth token.

## 2. Read the location in a result

Follow the [Python practice folder and setup](../index.md). Open that folder in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Use [postfix.py](../086/postfix.py) from [lesson 86](../086/lesson.md). Keep it beside [lesson87.py](lesson87.py) in your practice folder. If you skipped lesson 86, open the helper link and save that file before continuing.

```python
from postfix import evaluate

result = evaluate("10 2 2 - /")
if result.ok():
    print("Answer", result.value)
elif result.token == 0:
    print("End:", result.problem)
else:
    print(f"Token {result.token}: {result.problem}")
```

**Read this line again**

```python
elif result.token == 0:
```

Read the `elif` only after `result.ok()` fails. For a positive token the final formatted string inserts both the number and the problem.

**How can `token` be zero if we start counting at one?**

We set it ourselves when we return a result after the loop. No actual word has that number. First check whether the result succeeded. Only then does zero in a failed result tell us the line ended before we had a single answer.

## 3. Run the saved program

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. Check that you can see `postfix.py`, `lesson87.py`.

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson87.py
```

**Bash on Ubuntu**

```bash
python3 lesson87.py
```

![Editor and PowerShell mock-up for lesson87.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Token 5: division by zero
```

The message gives us the first operation we couldn’t perform. Start there, then trace the right operand backwards. This separates the place where the calculation stopped from the earlier step that produced the divisor.

## 5. Try a change

**If I remove the slash, will that solve the problem?**

1. Remove the final slash and its preceding space. Leave `10 2 2 -`.
2. Does an individual token fail, or do you need to see the end of the line?
3. Save the change and repeat the run command.

![Removing the slash leaves two values without an operation.](practice.svg)

**Expected output after the change**

```plaintext
End: extra values
```

**Check your answer.** We’re left with ten and zero. Either one could still be used by another operation. Only when the line ends do we know something is missing. That’s why the message says `End` instead of naming a particular token.

**One more check.** Append a plus sign to make `10 2 2 - +`. Both values now have a purpose. The answer should be 10.

If Python reports `ModuleNotFoundError`, check the spelling of `postfix.py` and save it beside the program.

[Previous lesson](../086/lesson.md) · [Python lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../088/lesson.md)
