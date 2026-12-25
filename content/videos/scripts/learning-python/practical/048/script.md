<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/048/script.md

PURPOSE:
  Demonstrate the Python exercise “Ask for help and read the exit status”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 048 · Ask for help and read the exit status

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson48.py](lesson48.py). Start with the unedited example. Cover the result until the first run.

**PowerShell on Windows**

```powershell
py -3.14 lesson48.py --help
```

**Ubuntu Bash**

```bash
python3 lesson48.py --help
```

## 0:00–0:26 · Read the message and the number

*At the office workstation, Islam points to @image1. Show the help line and leave a blank line below it for the exit status. Repeat with a missing filename.*

**Islam.** Sammy, I got the same message twice. One time I asked for help and the other time I forgot the filename. How can I tell which run failed?

**Sammy.** The words on screen help us use the program. There’s also a number the program hands back when it finishes. The terminal remembers it. Let’s look at both, starting with a command that deliberately asks for help.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Keep the terminal open. Make room under the command for the help line and a second command that reads the exit status. Read the status immediately after each run.*

![A request for help prints the two command forms and returns zero.](trace.svg)

**Sammy.** A help request is complete on its own. We display the instructions and stop successfully. For a normal request we need a mode and a filename. When either is missing we’ll print the same instructions, but this time we signal a usage error.

**Islam.** So the zero means there were no rows?

**Sammy.** Here it means the request succeeded. We just asked for help, so there was no report to count. A report with four rows can also give us a zero.

## 1:07–2:13 · Stop with a chosen exit status

**Islam.** Why do we print the instructions separately from raising SystemExit?

**Sammy.** We want the text and the status to serve different purposes. The first print goes to normal output. The second one uses the error stream. For the error we pass the integer two to SystemExit. Giving it only a message would normally lead to status one instead.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
if args == ["--help"]:
```

![Python editor and PowerShell mock-up with the expected result for lesson48.py](screen.svg)

```text
Use: all FILE or changes FILE
```

*Immediately after the program finishes, enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Show the zero on screen.*

**Sammy.** The first run asks for help. It prints the two permitted forms and finishes with status zero. FILE stands for the filename you’ll supply. There’s no file to open during a help request.

## 2:13–3:09 · Try the change

**Islam.** How can I get the very same line with a different number?

**Sammy.** Supply changes on its own. Read the status again. Then add review.txt and repeat the check.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

In PowerShell run `py -3.14 lesson48.py changes`. In Bash run `python3 lesson48.py changes`.

Immediately after the program finishes, enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Then supply both arguments. In PowerShell run `py -3.14 lesson48.py changes review.txt`. In Bash run `python3 lesson48.py changes review.txt`. Check the status again.

![The same instruction appears, but this run returns status 2.](practice.svg)

**Sammy.** With no filename we get the help line and status two. With a filename we reach Ready for review.txt and get zero. That proves the command has the right shape. This particular example still hasn’t looked at the file. Keep that distinction in mind when we connect a real reader to this command.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../047/script.md) · [Recording guide](../index.md) · [Next script](../049/script.md)
