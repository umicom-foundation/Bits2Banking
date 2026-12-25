<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/092/lesson.md

PURPOSE:
  Teach the Python exercise “Calculate one line at a time”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 092 · Calculate one line at a time

[Video script](script.md) · [lesson92.py](lesson92.py) · [postfix.py](../086/postfix.py) · [calculations.txt](calculations.txt) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, the report says three twice on the same line. Which three tells me where to look?
Number the four lines on paper. Check the first expression by hand. On line 3 underline the third token. On line 4 count the values still waiting when the line ends.
-->

**What’s the difference between line 3 and token 3?**

A command-line argument is information you supply after the program name. Here it’s the name of a text file. We’ll read one expression per line and give each line its own result. The program also returns an exit status, a number the shell can check.

## 1. Read the report beside the file

1. Read the sample file below. Line 1 contains `10 2 / 4 +`. Line 2 contains `3 4 - 5 *`.
2. Line 3 contains `10 0 /`. The tokens are `10`, `0` and `/`. The third token is the operator that fails.
3. Line 4 contains `4 6`. Both tokens are valid, but the line ends before we can combine them.

![Lines 1 and 2 produce 9 and minus 5. Line 3 fails at its third token and line 4 ends with two values.](trace.svg)

**Why does the last line say end? Can I still fix it?**

Yes. Four and six were both read successfully. The calculator reached the end with both numbers still on the stack. It can tell you another operation is needed. You have to decide which calculation you intended to write.

## 2. Read a filename from the command line

Follow the [Python practice folder and setup](../index.md). Open that folder in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Use [postfix.py](../086/postfix.py) from [lesson 86](../086/lesson.md). Keep it beside [lesson92.py](lesson92.py) in your practice folder. If you skipped lesson 86, open the helper link and save that file before continuing.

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

**Read this line again**

```python
result = evaluate(line)
```

`sys.argv[1:]` leaves out the program name. The `with` block closes the file. `enumerate` numbers the lines from one, and `SystemExit` returns the status chosen by `main` to the shell.

**Where does the number returned by `main` actually appear?**

Look at the last line. We pass the return value to `SystemExit`. The shell receives it as the exit status. It won’t automatically appear under the report. Ask the shell for it straight away, before another command replaces it.

## 3. Run the saved program

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. Check that you can see `postfix.py`, `lesson92.py`, `calculations.txt`.

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson92.py calculations.txt
```

**Bash on Ubuntu**

```bash
python3 lesson92.py calculations.txt
```

Check the status immediately after each run. Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. For this exercise, 1 means calculation errors, 0 means no calculation errors and 2 means the command or the file could not be used. The first run should return 1.

![Editor and PowerShell mock-up for lesson92.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
1  9
2  -5
3  token 3  division by zero
4  end  extra values
Errors 2
```

The first two lines give nine and minus five. Line three divides by zero. Line four has an extra value. The final count is two. The command also returns a status so another program can tell whether to use the results.

## 5. Try a change

**Do I need to edit the program and build it again to fix those lines?**

1. Edit `calculations.txt`. Replace line 3 with `10 2 /` and line 4 with `4 6 +`.
2. Predict the last two answers. Leave both source files unchanged.
3. Save the file and repeat just the run command. Expect status 0 after all two repairs.

![All four lines now have one answer. The error count falls to zero.](practice.svg)

**Expected output after the change**

```plaintext
1  9
2  -5
3  5
4  10
Errors 0
```

**Check your answer.** Check that the first two answers stayed the same. You should now see five and ten on the next two lines. There are no calculation errors. Check the command status straight away. It should be zero as well.

**One more check.** Insert a blank line between the first and second expressions. The calculator should report an empty expression on line 2 and still read the remaining lines. Remove the extra blank line afterwards.

### Try a missing filename

Run `py -3.14 lesson92.py` in PowerShell or `python3 lesson92.py` in Bash. Expect `Supply one filename` and status 2. Restore the filename on the next run.

If Python reports `ModuleNotFoundError`, check the spelling of `postfix.py` and save it beside the program.

[Previous lesson](../091/lesson.md) · [Python lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../093/lesson.md)
