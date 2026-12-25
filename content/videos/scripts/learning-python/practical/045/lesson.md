<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/045/lesson.md

PURPOSE:
  Teach the Python exercise “Pass words to a program”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 045 · Pass words to a program

[Video script](script.md) · [lesson45.py](lesson45.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**Can I give a program different input each time I start it?**

In lesson 44 the report included `Write advanced`. This time, you’ll type those two words after the command that starts your program. Each value supplied this way is called a command-line argument.

## 1. Separate the program from its arguments

Find the run command in section 3. Cover the last two words. What remains is the part that launches the example. Uncover Write and advanced, one at a time.

![The command passes Write and advanced as two arguments, numbered 1 and 2.](trace.svg)

## 2. Read the arguments in sys.argv

Open your [practice folder](../index.md) for Python 3.14 in your editor and terminal. Keep four spaces for each level of indentation. Save before running.

Create `lesson45.py` in your editor. Type the complete program or open [lesson45.py](lesson45.py).

```python
import sys

for number, word in enumerate(sys.argv[1:], start=1):
    print(number, word)
```

**Find this line**

```python
for number, word in enumerate(sys.argv[1:], start=1):
```

Read the expression from the inside out. `sys.argv[1:]` skips the script name. `enumerate` gives the loop a pair each time. On the first pass, `number` is 1 and `word` is `Write`.

We used Write advanced in the last comparison. Today we’re interested in how those words arrive. I’ve put a number beside each one so we can see exactly what the program received. Count only the words that we supplied to it.

**Why is there a one followed by a colon in the square brackets?**

The first item of this list is the script name. The slice beginning at one gives us the remaining items in order. Enumerate numbers the items in that slice. We asked it to begin counting at one, so that first word appears beside a one on the display.

## 3. Run the saved file

Choose the command for your system.

**PowerShell on Windows**

```powershell
py -3.14 lesson45.py Write advanced
```

**Ubuntu Bash**

```bash
python3 lesson45.py Write advanced
```

![Python editor and PowerShell mock-up with the expected result for lesson45.py](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
1 Write
2 advanced
```

The first line pairs one with Write. The second pairs two with advanced. We’re looking at two separate arguments. We haven’t asked the program to open a report or decide what those words mean yet.

## 5. Try a change

**What happens if I give it a third word?**

Keep the program as it is. Add the word Read after advanced on the run line. Press Enter and look for a third output line.

In PowerShell run `py -3.14 lesson45.py Write advanced Read`. In Bash run `python3 lesson45.py Write advanced Read`.

To finish, try the command on its own. In PowerShell run `py -3.14 lesson45.py`. In Bash run `python3 lesson45.py`.

**Check your answer.** The loop visits one more argument and prints 3 Read. Now try starting the program with no extra words. You’ll see the prompt come back straight away. There were no words for the loop to display.

![The same loop receives three words on this run.](practice.svg)

**If you get stuck.** Put the arguments after the script filename. Use `sys.argv` with a dot between the module name and the list name.

Next we’ll keep two words together when they belong to a single filename.

[Previous lesson](../044/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../046/lesson.md)
