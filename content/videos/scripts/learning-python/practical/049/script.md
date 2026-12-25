<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/049/script.md

PURPOSE:
  Demonstrate the Python exercise “Give each view a named value”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 049 · Give each view a named value

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson49.py](lesson49.py). Start with the unedited example. Cover the result until the first run.

**PowerShell on Windows**

```powershell
py -3.14 lesson49.py all
```

**Ubuntu Bash**

```bash
python3 lesson49.py all
```

## 0:00–0:26 · Map each word to one choice

*At the office workstation, Adam points to @image1. Trace one word from the terminal to the named value and finally to the message.*

**Adam.** I can already compare a word with all. Why would I want to turn it into something else?

**Sammy.** We only need to recognise the spelling once. After that, I’d like every part of the program to use the same two choices. Let’s give those choices names in the language. A type with a fixed set of named values is called an enumeration.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Draw a line down the middle of a page. On the left write the two words a user can type. On the right write the two members of Mode from the example. Connect each accepted word to its member.*

![The word all selects the first member of Mode and produces Every row.](trace.svg)

**Sammy.** We’re going to follow all across that line. First the command gives us some text. Then we translate it into a member of Mode. When we decide which message to display we can use that member directly. There’s no need to check the spelling again.

**Adam.** Where would I put a different spelling if I wanted to accept one?

**Sammy.** Right here, where the word comes in. Two spellings could lead to the same choice. Everything that uses the choice could stay as it is.

## 1:07–2:13 · Look up an enum member by value

**Adam.** I see ALL in capital letters and all in lowercase. Which one does Python look for?

**Sammy.** Calling Mode with the argument looks up the value on the right of each assignment. A recognised word gives us the corresponding member. If nothing matches, the call raises ValueError. We catch it and report an unknown mode before reaching the display line.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
mode = Mode(sys.argv[1])
```

![Python editor and PowerShell mock-up with the expected result for lesson49.py](screen.svg)

```text
Every row
```

**Sammy.** The display says Every row. We’ve reached the branch for the first member. The other member describes a view limited to rows that changed. There’s no third choice for a typing mistake.

## 2:13–3:09 · Try the change

**Adam.** Will the command still work if I type ALL in capitals?

**Sammy.** Try the capital letters A, L, L together. Then use changes in lowercase. Leave the program as it is.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

In PowerShell run `py -3.14 lesson49.py ALL`. In Bash run `python3 lesson49.py ALL`.

Look for `Unknown mode`. Now try the other accepted word. In PowerShell run `py -3.14 lesson49.py changes`. In Bash run `python3 lesson49.py changes`.

![A recognised word selects a named value.](practice.svg)

**Sammy.** The uppercase argument is rejected by this interface. The second command displays Changed rows. The spelling we accept at the terminal and the names we use in the program are two decisions we can make separately. Keep the list of valid choices short enough that you can check every one.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```python
import sys
from enum import Enum


class Mode(Enum):
    ALL = "all"
    CHANGES = "changes"


if len(sys.argv) != 2:
    print("Choose all or changes", file=sys.stderr)
    raise SystemExit(2)
try:
    mode = Mode(sys.argv[1])
except ValueError:
    print("Unknown mode", file=sys.stderr)
    raise SystemExit(2)
print("Every row" if mode is Mode.ALL else "Changed rows")
```

[Practise this example](lesson.md) · [Previous script](../048/script.md) · [Recording guide](../index.md) · [Next script](../050/script.md)
