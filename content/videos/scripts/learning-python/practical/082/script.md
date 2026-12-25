<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/082/script.md

PURPOSE:
  Demonstrate the Python exercise “Check for two operands”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 082 · Check for two operands

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson82.py](lesson82.py). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson82.py
```

**Bash on Ubuntu**

```bash
python3 lesson82.py
```

## 0:00–0:30 · Stop at the first missing operand

*At the Umicom office workstation, Sara points to @image1. A binary operator needs two available operands.*

**Sara.** Sammy, why does this program reject four plus six? I can see both numbers.

**Sammy.** You can see the whole line. The program reads one item at a time. Cover the six for a moment. Read four and then the plus sign. At this point, how many numbers has the program actually stored?

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Copy `4 + 6`. Put 4 on the stack. Move to `+` and stop. Count the values already stored. Leave 6 covered until you’ve decided whether the addition can proceed.*

![In 4 + 6 the plus sign arrives when only one value is available. Six has not yet been read.](trace.svg)

**Sara.** Can we just wait until the six arrives?

**Sammy.** That would be a different way of reading expressions. In postfix order, the operator means do the calculation now. If we don’t have enough values, we can point to that operator straight away and leave the stack as it is.

## 1:19–2:33 · Check the stack before removing anything

**Sara.** Where does the message go when the function returns?

**Sammy.** Follow the call at the bottom. We’ve put it inside `print`. The function hands back the message, and that becomes the argument to `print`. On the corrected input it hands back an integer instead. Later we’ll give both outcomes a common format.

*Switch @image1 to the editor. Zoom to the line below. `len(values)` counts the stored numbers. If there are fewer than two, `return` sends the message straight back to the outer `print`. The two calls to `pop()` belong after that guard. Run the program and pause on the result.*

```python
if len(values) < 2:
```

![Editor and PowerShell mock-up for lesson82.py showing the initial result.](screen.svg)

```text
Need two values
```

**Sammy.** The program prints `Need two values` when it reaches the plus sign. It never gets as far as six. We’ve caught the missing operand before either removal. That tells us exactly which part of the input we need to change.

## 2:33–3:37 · Try the change

**Sara.** What’s the smallest change I can make to get ten?

**Sammy.** Keep the numbers in their original order. Move the plus sign past the six. Pause at the sign again and count what’s waiting on the stack this time.

*Pause for a prediction. Move the plus sign to the end. The input should read `4 6 +`. Save the file and run it again.*

![The addition now has two values waiting when it runs.](practice.svg)

**Sammy.** Both numbers are available when the operator arrives. The addition replaces them with ten. There’s one value left at the end, so the program prints it. Reading the same symbols in a different order changed what we could do.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../081/script.md) · [Recording guide](../index.md) · [Next script](../083/script.md)
