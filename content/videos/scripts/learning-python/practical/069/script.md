<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/069/script.md

PURPOSE:
  Demonstrate the Python exercise “Report the first bracket error”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 069 · Report the first bracket error

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson69.py](lesson69.py) · [brackets.py](brackets.py). Put the shared checker beside the main program. Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson69.py
```

**Bash on Ubuntu**

```bash
python3 lesson69.py
```

## 0:00–0:31 · Decide where to point

*At the Umicom office workstation, Sara points to @image1. Which position belongs in the diagnostic?*

**Sara.** If the error involves two different brackets, which one should the editor point to?

**Sammy.** Let’s look at the moment we can first tell something is wrong. When we read a mismatched closing bracket, we can point straight at it. If the text ends with a group still open, there’s no closing character to point to. We’ll point back to the opening instead.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Use `([)]`. Write the opening at column 1 on the stack, then the opening at 2. At column 3 compare the character with the closing mark for the top item. Circle the first character that breaks the rule.*

![The checker detects the first mismatch in column 3 and leaves the final bracket unread.](trace.svg)

**Sara.** What if I type more brackets after the mistake? Could they correct it?

**Sammy.** The third character has already closed the wrong kind of group. Adding to the end won’t change that. We’ll return one result for this line so the person editing it can correct the first fault before looking for another.

## 1:22–2:44 · Separate checking from display

**Sara.** When I import check, do I have to create the stack first?

**Sammy.** Open `brackets.py` and find the first line after the dictionary. Each call creates its own empty list. The returned data class keeps the column and message available to the caller after the function finishes. You only need to pass in the text.

*Switch @image1 to the editor. Zoom to the line below. The import uses the module name without `.py`. Find the first `return Result` reached by `([)]`. In the caller `end=" "` keeps the message on the same line as the column. Run the program and pause on the result.*

```python
result = check("([)]")
```

![Editor and PowerShell mock-up for lesson69.py showing the initial result.](screen.svg)

```text
Column 3 expected ] got )
```

**Sammy.** The result has two fields. Column 3 tells you where to look. The message tells you that a closing square bracket was expected and a closing parenthesis arrived. Column zero is reserved for a line with no bracket fault.

## 2:44–3:52 · Try the change

**Sara.** Can we get a closing bracket error even when the earlier pair matches?

**Sammy.** Type f followed by x in parentheses. Now add a second closing parenthesis. Trace the first pair and tell me what’s left on the stack before we reach the last character.

*Pause for a prediction. In the short program replace `([)]` with `f(x))`. Leave the shared checker unchanged. Save the file and run it again.*

![The first pair is complete before the extra closing mark arrives.](practice.svg)

**Sammy.** It’s empty. The last parenthesis has no opening partner, so the message changes to unexpected and the column is 5. That’s a different repair from changing one kind of closing mark to another.

## Source for the recording

**brackets.py** · Shared checker

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Opening:
    symbol: str
    column: int


@dataclass(frozen=True)
class Result:
    column: int
    message: str


def check(text):
    """Check one independent line. Column zero means success."""
    pairs = {"(": ")", "[": "]", "{": "}"}
    pending = []
    for column, ch in enumerate(text, start=1):
        if ch in pairs:
            pending.append(Opening(ch, column))
        elif ch in pairs.values():
            if not pending:
                return Result(column, f"unexpected {ch}")
            matching = pairs[pending[-1].symbol]
            if ch != matching:
                return Result(column, f"expected {matching} got {ch}")
            pending.pop()
    if pending:
        last = pending[-1]
        return Result(last.column, f"unclosed {last.symbol}")
    return Result(0, "OK")
```

**lesson69.py** · Program to run

```python
from brackets import check

result = check("([)]")
if result.column != 0:
    print("Column", result.column, end=" ")
print(result.message)
```

[Practise the example](lesson.md) · [Previous script](../068/script.md) · [Recording guide](../index.md) · [Next script](../070/script.md)
