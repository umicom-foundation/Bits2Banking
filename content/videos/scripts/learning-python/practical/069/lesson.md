<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/069/lesson.md

PURPOSE:
  Teach the Python exercise “Report the first bracket error”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 069 · Report the first bracket error

[Video script](script.md) · [lesson69.py](lesson69.py) · [brackets.py](brackets.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**If the error involves two different brackets, which one should the editor point to?**

The shared checker returns a position and a message. A closing mark without a partner is unexpected. A wrong partner causes a mismatch. An opening still waiting at the end is unclosed. We will reuse this checker in later programs. It checks one line at a time.

## 1. Decide where to point

Use `([)]`. Write the opening at column 1 on the stack, then the opening at 2. At column 3 compare the character with the closing mark for the top item. Circle the first character that breaks the rule.

![The checker detects the first mismatch in column 3 and leaves the final bracket unread.](trace.svg)

**What if I type more brackets after the mistake? Could they correct it?**

The third character has already closed the wrong kind of group. Adding to the end won’t change that. We’ll return one result for this line so the person editing it can correct the first fault before looking for another.

## 2. Separate checking from display

Open the [Python practice folder and setup](../index.md) in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Save the shared checker as [brackets.py](brackets.py) first. Save the short program as [lesson69.py](lesson69.py) beside it. Both listings follow below.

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

### Follow the first fault

1. Find the loop in the shared checker. After two characters the stack holds an opening parenthesis and an opening square bracket.
2. The third character is `)`. Look at the opening on top. Its partner would be `]`.
3. The checker returns column 3 and the message. Find the call in the short program and follow the result to the output statement.

**Read this line again**

```python
result = check("([)]")
```

The import uses the module name without `.py`. Find the first `return Result` reached by `([)]`. In the caller `end=" "` keeps the message on the same line as the column.

**When I import check, do I have to create the stack first?**

Open `brackets.py` and find the first line after the dictionary. Each call creates its own empty list. The returned data class keeps the column and message available to the caller after the function finishes. You only need to pass in the text.

## 3. Run the saved program

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `brackets.py` and `lesson69.py`.

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson69.py
```

**Bash on Ubuntu**

```bash
python3 lesson69.py
```

![Editor and PowerShell mock-up for lesson69.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Column 3 expected ] got )
```

The result has two fields. Column 3 tells you where to look. The message tells you that a closing square bracket was expected and a closing parenthesis arrived. Column zero is reserved for a line with no bracket fault.

## 5. Try a change

**Can we get a closing bracket error even when the earlier pair matches?**

1. In the short program replace `([)]` with `f(x))`. Leave the shared checker unchanged.
2. Stop before the fifth character. What is on the stack at that point?
3. Save the change and repeat the run command.

![The first pair is complete before the extra closing mark arrives.](practice.svg)

**Expected output after the change**

```plaintext
Column 5 unexpected )
```

**Check your answer.** The stack is empty. The last parenthesis has no opening partner, so the message changes to unexpected and the column is 5. That’s a different repair from changing one kind of closing mark to another.

**One more check.** Try `f(x` next. Expect `Column 2 unclosed (`. The checker remembers the latest unmatched opening. It examines plain expressions and treats every bracket literally, even inside quotation marks.

If Python reports `ModuleNotFoundError`, check the spelling of `brackets.py` and save it beside the program.

[Previous lesson](../068/lesson.md) · [Python lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../070/lesson.md)
