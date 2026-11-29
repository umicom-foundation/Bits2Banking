---
title: Python keyword index
---

<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-python/foundations/python-keywords.md

PURPOSE:
Explain reserved and soft Python keywords with examples from local application work.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python keyword index

This index covers Python 3.12 through 3.14. A **reserved keyword** has a fixed meaning in the language. You can name a variable `note`, but Python needs the word `return` for functions. The four soft keywords at the end have a special meaning only where the language expects them.

Use the examples to recognise a word when reading code. Some examples are lines from a larger function, loop or error handler. Where a line opens a block, its body goes on the next indented line.

## Reserved keywords

| Keyword | When you use it | Example |
| --- | --- | --- |
| `False` | Record a negative Boolean value. | `saved = False` |
| `None` | Represent a missing result. | `reviewer = None` |
| `True` | Record a positive Boolean value. | `saved = True` |
| `and` | Require both conditions. | `if note and folder_ready:` |
| `as` | Give a file, exception or import a local name. | `with open("handover.txt", encoding="utf-8") as source:` |
| `assert` | Check an assumption during development. Python can skip assertions in an optimised run, so validate input separately. | `assert isinstance(note, str)` |
| `async` | Define a function that can pause while it waits for work. | `async def read_report():` |
| `await` | Wait for a result inside an asynchronous function while other scheduled work can proceed. | `report = await read_report()` |
| `break` | Leave the nearest loop early. | `if note_id == wanted_id: break` |
| `class` | Define a type with data and behaviour. | `class HandoverNote:` |
| `continue` | Skip to the next pass through the nearest loop. | `if not line.strip(): continue` |
| `def` | Define a function. | `def save_handover():` |
| `del` | Remove an item or the association between a name and its value. | `del drafts["old-note"]` |
| `elif` | Check another condition when the previous conditions were false. | `elif status == "pending":` |
| `else` | Supply the remaining branch of a decision. It also has uses with loops and exception handlers. | `else: print("Still waiting")` |
| `except` | Handle a named exception from a `try` block. | `except FileExistsError:` |
| `finally` | Run an action when leaving a `try` block, including when an exception propagates. | `finally: print("Save attempt finished")` |
| `for` | Visit items in a sequence or another iterable. | `for note in notes:` |
| `from` | Choose where a name is imported from. It can also link exceptions or delegate a generator with `yield from`. | `from pathlib import Path` |
| `global` | Make an assignment within a function affect a module-level name. | `global run_count` |
| `if` | Run a block when a condition is true. | `if not note: print("No note entered.")` |
| `import` | Make a module or a name from a module available. | `import json` |
| `in` | Check whether a value is a member, or identify what a loop visits. | `if "text" in record:` |
| `is` | Check whether two names refer to the same object. | `if reviewer is None:` |
| `lambda` | Define a small function consisting of one expression. | `notes.sort(key=lambda note: note["id"])` |
| `nonlocal` | Let an inner function assign to a name already defined by a surrounding function. | `nonlocal accepted_count` |
| `not` | Reverse the truth of a condition. | `if not note:` |
| `or` | Accept either condition. | `if status == "saved" or status == "reviewed":` |
| `pass` | Supply an empty statement where a block is required. | `class NoteFormatError(ValueError): pass` |
| `raise` | Signal an exception. | `raise ValueError("A note cannot be empty")` |
| `return` | End a function call and optionally give its caller a value. | `return 0` |
| `try` | Start a block with an exception handler or cleanup. | `try: text = path.read_text(encoding="utf-8")` |
| `while` | Repeat instructions while a condition remains true. | `while pending_notes:` |
| `with` | Manage a resource through a block, such as closing a file at the end. | `with open("handover.txt", "x", encoding="utf-8") as output:` |
| `yield` | Produce one value from a generator and pause until the next value is requested. | `yield note["text"]` |

## Soft keywords

| Word | Where it has a special meaning | Example |
| --- | --- | --- |
| `match` | Start a group of structural pattern choices. | `match status:` |
| `case` | Introduce a pattern. | `case "saved":` |
| `_` | Accept any remaining value in a pattern without creating a name. | `case _:` |
| `type` | Create a type alias in a `type` statement, introduced in Python 3.12. | `type NoteId = int` |

Here is a complete example of the three pattern words working together:

~~~python
status = "saved"
match status:
    case "saved":
        print("Handover saved")
    case _:
        print("Check the handover status")
~~~

`print`, `input`, `open`, `int` and `type()` are names Python makes available by default. In `type(note)`, parentheses call the built-in `type` function. In `type NoteId = int`, the word starts a type alias.

[Review the Python basics](03-review-the-python-basics.md) · [Save a handover note](04-save-a-handover-note.md) · [Course outline](../index.md)
