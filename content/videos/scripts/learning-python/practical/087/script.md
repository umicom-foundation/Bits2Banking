<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/087/script.md

PURPOSE:
  Demonstrate the Python exercise “Find where a calculation failed”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 087 · Find where a calculation failed

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson87.py](lesson87.py) · [postfix.py](../086/postfix.py). Put the shared evaluator beside the main program. Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson87.py
```

**Bash on Ubuntu**

```bash
python3 lesson87.py
```

## 0:00–0:31 · Separate the cause from the location

*At the Umicom office workstation, Adam points to @image1. Where does the zero come from?*

**Adam.** Sammy, I’m getting division by zero. Where’s the zero in this expression?

**Sammy.** Let’s find it together. Read ten and then the two twos. Which two values does the minus sign use? Take the last two off the stack and tell me what you would put back. There’s the zero we couldn’t see in the input.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Number the tokens in `10 2 2 - /` from 1 to 5. After each token, write the stack from bottom to top. Mark the subtraction and the division separately.*

![Subtracting 2 from 2 produces zero at token 4. Only token 5 tries to divide by that zero.](trace.svg)

**Adam.** Why does the message point to the slash? The subtraction made the zero.

**Sammy.** Because two minus two is a perfectly valid calculation. At that point we could still add the zero to ten. We only run into trouble when the next instruction asks us to divide ten by it. That’s the fifth token.

## 1:22–2:44 · Read the location in a result

**Adam.** How can `token` be zero if we start counting at one?

**Sammy.** We set it ourselves when we return a result after the loop. No actual word has that number. First check whether the result succeeded. Only then does zero in a failed result tell us the line ended before we had a single answer.

*Switch @image1 to the editor. Zoom to the line below. Read the `elif` only after `result.ok()` fails. For a positive token the final formatted string inserts both the number and the problem. Run the program and pause on the result.*

```python
elif result.token == 0:
```

![Editor and PowerShell mock-up for lesson87.py showing the initial result.](screen.svg)

```text
Token 5: division by zero
```

**Sammy.** The message gives us the first operation we couldn’t perform. Start there, then trace the right operand backwards. This separates the place where the calculation stopped from the earlier step that produced the divisor.

## 2:44–3:52 · Try the change

**Adam.** If I remove the slash, will that solve the problem?

**Sammy.** Take it off and stop at the subtraction. Count the values that remain. Think about what the calculator is waiting for as it reaches the end of the expression.

*Pause for a prediction. Remove the final slash and its preceding space. Leave `10 2 2 -`. Save the file and run it again.*

![Removing the slash leaves two values without an operation.](practice.svg)

**Sammy.** We’re left with ten and zero. Either one could still be used by another operation. Only when the line ends do we know something is missing. That’s why the message says `End` instead of naming a particular token.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../086/script.md) · [Recording guide](../index.md) · [Next script](../088/script.md)
