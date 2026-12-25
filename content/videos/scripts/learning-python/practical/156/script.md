<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/156/script.md

PURPOSE:
  Present the Python demonstration. Search a saved report from the terminal.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 156 · Search a saved report from the terminal

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson156.py](lesson156.py) · [terms.py](../143/terms.py) · [word_index.py](../148/word_index.py) · [match_lines.py](../152/match_lines.py) · [query.py](../155/query.py) · [report.txt](report.txt). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson156.py report.txt all col zero
```

**Ubuntu Bash**

```bash
python3 lesson156.py report.txt all col zero
```

## 0:00–0:34 · Ask the question at the terminal

*Islam turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Islam.** Hey Sammy, can I use the report I saved last time or do I have to type it into the program?

**Sammy.** Keep your file. I’ll open a copy of the original report here and put the terminal beside it. Let’s ask for the line where the calculator found a division by zero. We’ll type the name of the file followed by the kind of search and the two words.

## 0:34–1:23 · Search the six lines from lesson 140

*Zoom in on @image1. Save the six lines shown below in `report.txt`. Include the final summary. Keep one line for each result and leave out the terminal prompt. Find `col` on lines 2 and 4. Find `zero` on line 2. Which number belongs to both sets? Read the last three arguments in the run command as a request. With `all col zero`, a matching line must contain both words.*

![The word col is on lines 2 and 4. Only line 2 also contains zero.](trace.svg)

**Islam.** Why are there two twos at the beginning of the answer?

**Sammy.** Let me put my finger on the vertical bar. To the left I’ve printed where I found the message in this file. To the right is the original line from the calculator. That second two tells us which calculation failed. They happen to be the same here.

## 1:23–2:33 · Read the Python program

*Switch @image1 to the editor. Highlight this line in `lesson156.py`.*

```python
hits = query(index, mode, first, second)
```

**Islam.** How does Python know which of the four inputs is the filename?

**Sammy.** Look at the call to main. We’ve left out the program name. After checking that four items remain we unpack them in order. The first name gets the filename, the next gets the mode and the last two get the words.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson156.py and the expected result.](screen.svg)

```text
2 | 2  col 3 division by zero
Matches 1
```

**Sammy.** There’s one matching line. Have a look at the three in the middle of the message. That’s the column the calculator was telling us about. We can use the report to find the calculation and then go back to that column.

## 2:33–3:40 · Try the change

**Islam.** Can you show me the other error without making me remember the words out of range?

*On @image1 change the example. Leave `report.txt` unchanged. In the run command replace `all` with `without`. Predict which line contains `col` but no `zero`. Run the command below for your terminal once. Check the status immediately with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect 0.*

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

```plaintext
4 | 4  col 4 out of range
Matches 1
```

**Sammy.** We already know that both messages contain col. Let’s keep lines containing that word and leave out the ones containing zero. Now we can see the other message on line four. Read the column from the text after the bar. We haven’t changed a line of the program.

**Sammy.** Try a word you know isn’t there. If you get no matches, check the status. A successful search can still come back with an empty result.

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../155/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md)

[Next script · Find the first column of each word](../157/script.md)
