<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/048/lesson.md

PURPOSE:
  Teach the Python exercise “Ask for help and read the exit status”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 048 · Ask for help and read the exit status

[Video script](script.md) · [lesson48.py](lesson48.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**Did the program finish successfully?**

An exit status is the number a program gives back when it finishes. In these examples, zero means success. A status of two means the program couldn’t use the arguments it received.

## 1. Read the message and the number

Keep the terminal open. Make room under the command for the help line and a second command that reads the exit status. Read the status immediately after each run.

![A request for help prints the two command forms and returns zero.](trace.svg)

## 2. Stop with a chosen exit status

Open your [practice folder](../index.md) for Python 3.14 in your editor and terminal. Keep four spaces for each level of indentation. Save before running.

Create `lesson48.py` in your editor. Type the complete program or open [lesson48.py](lesson48.py).

```python
import sys

usage = "Use: all FILE or changes FILE"
args = sys.argv[1:]
if args == ["--help"]:
    print(usage)
    raise SystemExit(0)

if len(args) != 2 or args[0] not in ("all", "changes"):
    print(usage, file=sys.stderr)
    raise SystemExit(2)
print("Ready for", args[1])
```

**Find this line**

```python
if args == ["--help"]:
```

The right side is a list with one item. A command such as `--help review.txt` has two items and won’t match. It must go through the normal checks.

A help request is complete on its own. We display the instructions and stop successfully. For a normal request we need a mode and a filename. When either is missing we’ll print the same instructions, but this time we signal a usage error.

**Why do we print the instructions separately from raising SystemExit?**

We want the text and the status to serve different purposes. The first print goes to normal output. The second one uses the error stream. For the error we pass the integer two to SystemExit. Giving it only a message would normally lead to status one instead.

## 3. Run the saved file

Choose the command for your system.

**PowerShell on Windows**

```powershell
py -3.14 lesson48.py --help
```

**Ubuntu Bash**

```bash
python3 lesson48.py --help
```

Immediately after the program finishes, enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. For this first run expect `0`.

![Python editor and PowerShell mock-up with the expected result for lesson48.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Use: all FILE or changes FILE
```

The first run asks for help. It prints the two permitted forms and finishes with status zero. FILE stands for the filename you’ll supply. There’s no file to open during a help request.

## 5. Try a change

**How can I get the very same line with a different number?**

Supply changes on its own. Read the status again. Then add review.txt and repeat the check.

In PowerShell run `py -3.14 lesson48.py changes`. In Bash run `python3 lesson48.py changes`.

Immediately after the program finishes, enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Then supply both arguments. In PowerShell run `py -3.14 lesson48.py changes review.txt`. In Bash run `python3 lesson48.py changes review.txt`. Check the status again.

**Check your answer.** With no filename we get the help line and status two. With a filename we reach Ready for review.txt and get zero. That proves the command has the right shape. This particular example still hasn’t looked at the file.

![The same instruction appears, but this run returns status 2.](practice.svg)

**If you get stuck.** Use `args == ["--help"]` when comparing the entire sliced list. Comparing that list directly with a single string would miss the request.

Keep that distinction in mind when we connect a real reader to this command.

[Previous lesson](../047/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../049/lesson.md)
