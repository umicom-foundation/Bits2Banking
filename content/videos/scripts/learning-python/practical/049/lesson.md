<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/049/lesson.md

PURPOSE:
  Teach the Python exercise “Give each view a named value”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 049 · Give each view a named value

[Video script](script.md) · [lesson49.py](lesson49.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**How can two words become one type?**

An enumeration gives a name to each choice in a fixed set. Here the set has just two members. Once we’ve chosen one, the rest of the program can use it without reading the command again.

## 1. Map each word to one choice

Draw a line down the middle of a page. On the left write the two words a user can type. On the right write the two members of Mode from the example. Connect each accepted word to its member.

![The word all selects the first member of Mode and produces Every row.](trace.svg)

## 2. Look up an enum member by value

Open your [practice folder](../index.md) for Python 3.14 in your editor and terminal. Keep four spaces for each level of indentation. Save before running.

Create `lesson49.py` in your editor. Type the complete program or open [lesson49.py](lesson49.py).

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

**Find this line**

```python
mode = Mode(sys.argv[1])
```

`Mode("all")` looks up the member whose value is `"all"`. The result is `Mode.ALL`. If the value is unknown, the `except` block handles the `ValueError`.

We’re going to follow all across that line. First the command gives us some text. Then we translate it into a member of Mode. When we decide which message to display we can use that member directly. There’s no need to check the spelling again.

**I see ALL in capital letters and all in lowercase. Which one does Python look for?**

Calling Mode with the argument looks up the value on the right of each assignment. A recognised word gives us the corresponding member. If nothing matches, the call raises ValueError. We catch it and report an unknown mode before reaching the display line.

## 3. Run the saved file

Choose the command for your system.

**PowerShell on Windows**

```powershell
py -3.14 lesson49.py all
```

**Ubuntu Bash**

```bash
python3 lesson49.py all
```

![Python editor and PowerShell mock-up with the expected result for lesson49.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Every row
```

The display says Every row. We’ve reached the branch for the first member. The other member describes a view limited to rows that changed. There’s no third choice for a typing mistake.

## 5. Try a change

**Will the command still work if I type ALL in capitals?**

Try the capital letters A, L, L together. Then use changes in lowercase. Leave the program as it is.

In PowerShell run `py -3.14 lesson49.py ALL`. In Bash run `python3 lesson49.py ALL`.

Look for `Unknown mode`. Now try the other accepted word. In PowerShell run `py -3.14 lesson49.py changes`. In Bash run `python3 lesson49.py changes`.

**Check your answer.** The uppercase argument is rejected by this interface. The second command displays Changed rows. The spelling we accept at the terminal and the names we use in the program are two decisions we can make separately.

![A recognised word selects a named value.](practice.svg)

**If you get stuck.** Use parentheses to look up the value. Square brackets on the enumeration would look up a member by its name.

Keep the list of valid choices short enough that you can check every one.

[Previous lesson](../048/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../050/lesson.md)
