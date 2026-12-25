<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/108/script.md

PURPOSE:
  Demonstrate the Python exercise “Read and correct a file of calculations”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 108 · Read and correct a file of calculations

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson108.py](lesson108.py) · [infix.py](../101/infix.py) · [postfix.py](../086/postfix.py) · [expressions.txt](expressions.txt). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson108.py expressions.txt
```

**Ubuntu Bash**

```bash
python3 lesson108.py expressions.txt
```

## 0:00–0:33 · Distinguish the file line from the expression column

*At the Umicom office desk, Islam points to @image1. Start with the first row of the illustration.*

**Islam.** Sammy, how can we find two different kinds of error in the same file?

**Sammy.** Let’s put the text file on the left and the report on the right. I’ve left two lines for us to correct. We’ll read across from each message to the expression that produced it. Then we’ll fix the file and check all four lines again.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Read the four lines of `expressions.txt` below. Predict the first two answers using the grouping rules. On line 3, calculate the value inside the parentheses. On line 4, decide what must follow the plus sign. Mark the third column on both lines. One contains a slash and the other contains a star.*

![The third line fails during division. The fourth line fails during conversion. Both problems point to column three.](trace.svg)

**Islam.** Why do both messages point to column three if the problems are different?

**Sammy.** Count from the start of each line. The third character on line three is a division sign. We only discover its problem when we calculate the divisor. On line four we find a star where a value should be. We don’t need any arithmetic to notice that.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson108.py. Highlight the following line.*

```python
continue
```

**Islam.** Why take the newline off but keep the spaces at the start?

**Sammy.** Reading the file includes the line ending. The converter expects one expression without that ending. We strip just the newline from the right. Spaces on the left still count towards the original columns, so removing them could move the reported position.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson108.py and the first result.](screen.svg)

```text
1  9
2  -5
3  col 3 division by zero
4  col 3 expected value
Errors 2
```

**Sammy.** The report keeps nine and minus five on the first two lines. It then points to the division and the unexpected star. The final count tells us two lines failed. We can correct the file without changing the code.

## 2:32–3:40 · Try the change

**Islam.** Will I have to rebuild the program each time I change a calculation?

**Sammy.** Let’s try it. What should the two corrected answers and the new error count be?

*On @image1, make one change. Edit `expressions.txt`. Replace line 3 with `12/(3-1)` and line 4 with `2+3`. Save the text file. Repeat just the run command and check the exit status.*

![The first two answers stay unchanged. The last two become six and five.](practice.svg)

```plaintext
1  9
2  -5
3  6
4  5
Errors 0
```

**Sammy.** Keep the program as it is. Change the divisor on the third line and remove the extra sign on the fourth. Save the text file and run the same command again. Check all four answers, including the first two you didn’t edit.

Read the exit status immediately with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect 1 for the original file, 0 when all calculations succeed and 2 for an unreadable file or incorrect number of arguments.

## Source for the recording

**[expressions.txt](expressions.txt)**

Save these four lines beside the program as UTF-8 plain text without a byte order mark. Copy only the expressions. Press Enter once after the final line.

```text
10 / 2 + 4
(3-4)*5
12/(3-3)
2+*3
```

**lesson108.py**

```python
import sys
from infix import convert
from postfix import evaluate


def report(column, problem):
    place = f"col {column}" if column else "end"
    print(place, problem)


def main(args):
    if len(args) != 1:
        print("Supply one filename", file=sys.stderr)
        return 2
    errors = 0
    try:
        with open(args[0], encoding="utf-8") as source:
            for line, text in enumerate(source, start=1):
                print(line, end="  ")
                plan = convert(text.rstrip("\n"))
                if not plan.ok():
                    report(plan.column, plan.problem)
                    errors += 1
                    continue
                answer = evaluate(plan.postfix)
                if answer.ok():
                    print(answer.value)
                else:
                    token = answer.token
                    column = plan.columns[token - 1] if token else 0
                    report(column, answer.problem)
                    errors += 1
    except (OSError, ValueError):
        print("Cannot read file", file=sys.stderr)
        return 2
    print("Errors", errors)
    return 1 if errors else 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
```

[Practise the example](lesson.md) · [Previous script](../107/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../109/script.md)
