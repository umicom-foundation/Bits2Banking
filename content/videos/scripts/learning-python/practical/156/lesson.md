<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/156/lesson.md

PURPOSE:
  Guide learners through the Python example. Search a saved report from the terminal.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 156 · Search a saved report from the terminal

[Video script](script.md) · [lesson156.py](lesson156.py) · [terms.py](../143/terms.py) · [word_index.py](../148/word_index.py) · [match_lines.py](../152/match_lines.py) · [query.py](../155/query.py) · [report.txt](report.txt) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Can we search a saved report without editing the program for every question?**

We’ll use the original six output lines from [lesson 140](../140/lesson.md). The command supplies a filename, a mode and two search words. The program reads the whole file, builds a word index and prints each matching line. Use small plain-text reports for this exercise.

## 1. Search the six lines from lesson 140

1. Save the six lines shown below in `report.txt`. Include the final summary. Keep one line for each result and leave out the terminal prompt.
2. Find `col` on lines 2 and 4. Find `zero` on line 2. Which number belongs to both sets?
3. Read the last three arguments in the run command as a request. With `all col zero`, a matching line must contain both words.

![The word col is on lines 2 and 4. Only line 2 also contains zero.](trace.svg)

**Why are there two twos at the beginning of the answer?**

Let me put my finger on the vertical bar. To the left I’ve printed where I found the message in this file. To the right is the original line from the calculator. That second two tells us which calculation failed. They happen to be the same here.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [terms.py](../143/terms.py), [word_index.py](../148/word_index.py), [match_lines.py](../152/match_lines.py) and [query.py](../155/query.py) in that folder. Keep these files side by side. Create `lesson156.py` in the practice folder. Type the example or open [lesson156.py](lesson156.py).

**`report.txt`**

Save these six lines as plain UTF-8 text without a byte order mark. Use the original output before the two corrections in lesson 140. Preserve the two spaces after each leading number.

```text
1  = 7
2  col 3 division by zero
3  = -2
4  col 4 out of range
5  = 7
Errors 2
```

**lesson156.py**

```python
from pathlib import Path
import sys
from word_index import build
from query import query


def main(args):
    if len(args) != 4:
        print("Supply file mode first second", file=sys.stderr)
        return 2
    filename, mode, first, second = args
    try:
        with Path(filename).open(encoding="utf-8") as source:
            lines = [line.rstrip("\n") for line in source]
    except (OSError, UnicodeError):
        print("Cannot read file", file=sys.stderr)
        return 2
    index = build(lines)
    try:
        hits = query(index, mode, first, second)
    except ValueError as error:
        print(error, file=sys.stderr)
        return 2
    for n in sorted(hits):
        print(n, "|", lines[n - 1])
    print("Matches", len(hits))
    return 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
```

**Read this line again**

```python
hits = query(index, mode, first, second)
```

**How does Python know which of the four inputs is the filename?**

Look at the call to main. We’ve left out the program name. After checking that four items remain we unpack them in order. The first name gets the filename, the next gets the mode and the last two get the words.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson156.py report.txt all col zero
```

**Ubuntu Bash**

```bash
python3 lesson156.py report.txt all col zero
```

![Editor and PowerShell mock-up showing lesson156.py and the expected result.](screen.svg)

## 4. Read the result

```text
2 | 2  col 3 division by zero
Matches 1
```

Read the original message to the right of the bar. It reports a division by zero at column 3. Underneath, `Matches 1` tells us how many report lines met the search rule. Finding an error message is a successful search.

## 5. Try a change

**Can you show me the other error without making me remember the words out of range?**

1. Leave `report.txt` unchanged. In the run command replace `all` with `without`.
2. Predict which line contains `col` but no `zero`. Run the command below for your terminal once.
3. Check the status immediately with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect 0.

**Repeat the search**

Use just one of the following commands in the same folder.

**Windows PowerShell**

```powershell
py -3.14 lesson156.py report.txt without col zero
```

**Ubuntu Bash**

```bash
python3 lesson156.py report.txt without col zero
```

![Practice mock-up. A different rule selects line 4 with the same two words.](practice.svg)

**Expected output after the change**

```plaintext
4 | 4  col 4 out of range
Matches 1
```

We already know that both messages contain col. Let’s keep lines containing that word and leave out the ones containing zero. Now we can see the other message on line four. Read the column from the text after the bar. We haven’t changed a line of the program.

**One more check.** Use `all col missing` as the last three arguments. Expect `Matches 0` and status 0. Then try `all col3 zero`. Expect `Use one word per term` and status 2. Check the status after each command.

### Compare three searches without changing the file

Keep the original six lines. Run one search and its status command at a time. Read the message before you check the number below it.

**Windows PowerShell**

```powershell
py -3.14 lesson156.py report.txt any col zero
$LASTEXITCODE
py -3.14 lesson156.py report.txt all col missing
$LASTEXITCODE
py -3.14 lesson156.py report.txt all col3 zero
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
python3 lesson156.py report.txt any col zero
echo $?
python3 lesson156.py report.txt all col missing
echo $?
python3 lesson156.py report.txt all col3 zero
echo $?
```

| Search | What you should see | Status |
| --- | --- | --- |
| Either word | Lines 2 and 4 followed by `Matches 2` | 0 |
| Valid word with no hits | `Matches 0` | 0 |
| Digit in a query word | `Use one word per term` | 2 |

The last two searches both return no report lines. Only the second search answered a valid question. The third needs a correction before it can give a count.

## If you get a different result

If the program asks for four arguments, check that you supplied the filename, mode and two words. If it cannot read the file, check that `report.txt` is in the terminal’s current folder and that your editor has not added another `.txt` extension.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson156.py`. Check for a hidden `.txt` extension.

[Previous lesson](../155/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md)

[Next lesson · Find the first column of each word](../157/lesson.md)
