<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/092/script.md

PURPOSE:
  Demonstrate the Python exercise “Calculate one line at a time”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 092 · Calculate one line at a time

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson92.py](lesson92.py) · [postfix.py](../086/postfix.py) · [calculations.txt](calculations.txt). Put the shared evaluator beside the main program. Keep the original four-line file visible.

**PowerShell on Windows**

```powershell
py -3.14 lesson92.py calculations.txt
```

**Bash on Ubuntu**

```bash
python3 lesson92.py calculations.txt
```

## 0:00–0:31 · Read the report beside the file

*At the Umicom office workstation, Islam points to @image1. Read the line number first, then the token number.*

**Islam.** Sammy, the report says three twice on the same line. Which three tells me where to look?

**Sammy.** Put the report next to the input file. Read the first number at the left edge. That takes us to line three. Now stay on that line and count the tokens. The second three points us to the division sign.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Number the four lines on paper. Check the first expression by hand. On line 3 underline the third token. On line 4 count the values still waiting when the line ends.*

![Lines 1 and 2 produce 9 and minus 5. Line 3 fails at its third token and line 4 ends with two values.](trace.svg)

**Islam.** Why does the last line say end? Can I still fix it?

**Sammy.** Yes. Four and six were both read successfully. The calculator reached the end with both numbers still on the stack. It can tell you another operation is needed. You have to decide which calculation you intended to write.

## 1:22–2:44 · Read a filename from the command line

**Islam.** Where does the number returned by `main` actually appear?

**Sammy.** Look at the last line. We pass the return value to `SystemExit`. The shell receives it as the exit status. It won’t automatically appear under the report. Ask the shell for it straight away, before another command replaces it.

*Switch @image1 to the editor. Zoom to the line below. `sys.argv[1:]` leaves out the program name. The `with` block closes the file. `enumerate` numbers the lines from one, and `SystemExit` returns the status chosen by `main` to the shell. Run the program and pause on the result.*

```python
result = evaluate(line)
```

![Editor and PowerShell mock-up for lesson92.py showing the initial result.](screen.svg)

```text
1  9
2  -5
3  token 3  division by zero
4  end  extra values
Errors 2
```

Check the status immediately after each run. Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. For this exercise, 1 means calculation errors, 0 means no calculation errors and 2 means the command or the file could not be used. The first run should return 1.

**Sammy.** The first two lines give nine and minus five. Line three divides by zero. Line four has an extra value. The final count is two. The command also returns a status so another program can tell whether to use the results.

## 2:44–3:52 · Try the change

**Islam.** Do I need to edit the program and build it again to fix those lines?

**Sammy.** Open the text file. On the third line divide ten by two. On the fourth, ask for the sum of four and six. Save the file and run the same command with the same filename.

*Pause for a prediction. Edit `calculations.txt`. Replace line 3 with `10 2 /` and line 4 with `4 6 +`. Show the two corrected expressions. Check the exit status after the repair.*

![All four lines now have one answer. The error count falls to zero.](practice.svg)

**Sammy.** Check that the first two answers stayed the same. You should now see five and ten on the next two lines. There are no calculation errors. Check the command status straight away. It should be zero as well.

## Source for the recording

Save [calculations.txt](calculations.txt) alongside the program. Copy these four lines as plain UTF-8 without a byte order mark. End line 4 with one newline. Do not copy line numbers into the file.

```text
10 2 / 4 +
3 4 - 5 *
10 0 /
4 6
```

```python
import sys
from postfix import evaluate


def main(args):
    if len(args) != 1:
        print("Supply one filename", file=sys.stderr)
        return 2
    errors = 0
    try:
        with open(args[0], encoding="utf-8") as source:
            for number, line in enumerate(source, start=1):
                result = evaluate(line)
                if result.ok():
                    print(f"{number}  {result.value}")
                else:
                    errors += 1
                    where = f"token {result.token}" if result.token else "end"
                    print(f"{number}  {where}  {result.problem}")
    except (OSError, ValueError):
        print("Cannot read file", file=sys.stderr)
        return 2
    print("Errors", errors)
    return 1 if errors else 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
```

[Practise the example](lesson.md) · [Previous script](../091/script.md) · [Recording guide](../index.md) · [Next script](../093/script.md)
