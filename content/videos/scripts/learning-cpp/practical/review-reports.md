<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/review-reports.md

PURPOSE:
  Follow one saved comparison through three command-line programs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Four rows, three changes

Open the [saved report](060/review.txt). Can you pick out the one line that would disappear if you asked to see only the changes?

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

Read is still in the file. Your program will decide whether to show it each time you run a command. That means you can use the same file to answer two different questions. Which checks changed? What happened to every check, including the ones that stayed the same?

[How lesson 44 produced this file](compare-snapshots.md) · [C++ setup](index.md) · [Java setup](../../learning-java/practical/index.md) · [Python setup](../../learning-python/practical/index.md)

## Choose a language

Start with lesson 45 in one column. Each lesson has a complete program and a video script. To compare how another language handles the same input, follow the link across the row. You only need the tools for the language you choose.

### Pass arguments at the terminal

Look at the last two words of the command before pressing Enter. They’re the inputs. In lesson 46 you’ll use quotation marks to pass a filename that includes a space.

| Exercise | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| 45 · Pass words to a program | [C++ 45](045/lesson.md) | [Java 45](../../learning-java/practical/045/lesson.md) | [Python 45](../../learning-python/practical/045/lesson.md) |
| 46 · Keep a filename together | [C++ 46](046/lesson.md) | [Java 46](../../learning-java/practical/046/lesson.md) | [Python 46](../../learning-python/practical/046/lesson.md) |
| 47 · Check the requested view | [C++ 47](047/lesson.md) | [Java 47](../../learning-java/practical/047/lesson.md) | [Python 47](../../learning-python/practical/047/lesson.md) |
| 48 · Ask for help and read the exit status | [C++ 48](048/lesson.md) | [Java 48](../../learning-java/practical/048/lesson.md) | [Python 48](../../learning-python/practical/048/lesson.md) |

### Choose which rows to show

Try the rule on Read before you write a loop. Once you know why that one row appears or disappears, apply the same rule to all four rows.

| Exercise | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| 49 · Give each view a named value | [C++ 49](049/lesson.md) | [Java 49](../../learning-java/practical/049/lesson.md) | [Python 49](../../learning-python/practical/049/lesson.md) |
| 50 · Find the last space in a row | [C++ 50](050/lesson.md) | [Java 50](../../learning-java/practical/050/lesson.md) | [Python 50](../../learning-python/practical/050/lesson.md) |
| 51 · Decide whether one row belongs | [C++ 51](051/lesson.md) | [Java 51](../../learning-java/practical/051/lesson.md) | [Python 51](../../learning-python/practical/051/lesson.md) |
| 52 · Filter without losing the original | [C++ 52](052/lesson.md) | [Java 52](../../learning-java/practical/052/lesson.md) | [Python 52](../../learning-python/practical/052/lesson.md) |

### Sort, count and test the output

Work out each result before running the program. In lesson 56 you’ll deliberately break the spacing between two names to see which test catches it.

| Exercise | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| 53 · Sort by status and then by name | [C++ 53](053/lesson.md) | [Java 53](../../learning-java/practical/053/lesson.md) | [Python 53](../../learning-python/practical/053/lesson.md) |
| 54 · Count shown rows and changes separately | [C++ 54](054/lesson.md) | [Java 54](../../learning-java/practical/054/lesson.md) | [Python 54](../../learning-python/practical/054/lesson.md) |
| 55 · Join names without a trailing comma | [C++ 55](055/lesson.md) | [Java 55](../../learning-java/practical/055/lesson.md) | [Python 55](../../learning-python/practical/055/lesson.md) |
| 56 · Test the exact output text | [C++ 56](056/lesson.md) | [Java 56](../../learning-java/practical/056/lesson.md) | [Python 56](../../learning-python/practical/056/lesson.md) |

### Read and check a saved report

The summary is a claim about the preceding lines. Keep it separate, check it against the rows and only then decide what to display.

| Exercise | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| 57 · Keep the summary out of the row count | [C++ 57](057/lesson.md) | [Java 57](../../learning-java/practical/057/lesson.md) | [Python 57](../../learning-python/practical/057/lesson.md) |
| 58 · Check the saved total | [C++ 58](058/lesson.md) | [Java 58](../../learning-java/practical/058/lesson.md) | [Python 58](../../learning-python/practical/058/lesson.md) |
| 59 · Validate a complete report before display | [C++ 59](059/lesson.md) | [Java 59](../../learning-java/practical/059/lesson.md) | [Python 59](../../learning-python/practical/059/lesson.md) |
| 60 · Review a saved report from the terminal | [C++ 60](060/lesson.md) | [Java 60](../../learning-java/practical/060/lesson.md) | [Python 60](../../learning-python/practical/060/lesson.md) |

## Compare the first two arguments

In lesson 46 the text after the program name is `changes "review copy.txt"`. The shell keeps the two words inside the quotes together. The position of the first argument depends on what the language makes available to the program.

| What you want | C++ | Java | Python |
| --- | --- | --- | --- |
| The mode, `changes` | `argv[1]` | `args[0]` | `sys.argv[1]` |
| The filename, `review copy.txt` | `argv[2]` | `args[1]` | `sys.argv[2]` |
| Number of supplied arguments | `argc - 1` | `args.length` | `len(sys.argv) - 1` |

C++ and Python include an entry for the program or script at the beginning. Java passes the arguments after the class name to `main`. All three programs receive the same mode and filename.

![Two arguments in Java. The filename occupies a single array element.](../../learning-java/practical/046/trace.svg)

## Run the final exercise

1. Open the practice folder for your language in the editor and in the terminal. To see which folder the terminal is using, enter `Get-Location` in PowerShell or `pwd` in Bash.
2. Pick **one row** below. Save the main program, its helper and the text file together. Keep the original filenames. If you already saved the helper in lesson 59, use that copy.
3. List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. If your editor added an extra `.txt` to a program name, correct it before continuing.

| Language | Main program | Helper | Input |
| --- | --- | --- | --- |
| C++ | [lesson60.cpp](060/lesson60.cpp) | [review.hpp](059/review.hpp) | [review.txt](060/review.txt) |
| Java | [Lesson60.java](../../learning-java/practical/060/Lesson60.java) | [Review.java](../../learning-java/practical/059/Review.java) | [review.txt](../../learning-java/practical/060/review.txt) |
| Python | [lesson60.py](../../learning-python/practical/060/lesson60.py) | [review.py](../../learning-python/practical/059/review.py) | [review.txt](../../learning-python/practical/060/review.txt) |

### First run

Use the commands for your language and terminal. Run one line at a time. If the compiler reports a problem, correct it before going on.

| Language | PowerShell on Windows | Bash on Ubuntu |
| --- | --- | --- |
| C++ | `g++ -std=c++17 -Wall -Wextra lesson60.cpp -o lesson60.exe` | `g++-13 -std=c++17 -Wall -Wextra lesson60.cpp -o lesson60` |
| Java | `javac Review.java Lesson60.java` | `javac Review.java Lesson60.java` |
| Python | Save both files and go on to the next table. | Save both files and go on to the next table. |

Ask for the changes.

| Language | PowerShell on Windows | Bash on Ubuntu |
| --- | --- | --- |
| C++ | `.\lesson60.exe changes review.txt` | `./lesson60 changes review.txt` |
| Java | `java Lesson60 changes review.txt` | `java Lesson60 changes review.txt` |
| Python | `py -3.14 lesson60.py changes review.txt` | `python3 lesson60.py changes review.txt` |

```text
Check added
Save removed
Write advanced
Shown 3 of 4
Changes 3
```

### Second run

Press the up arrow to recall the last command. Replace just the word `changes` with `all` and press Enter. Which of the last two lines should change?

![PowerShell mock-up with the full report, including Read unchanged.](060/practice.svg)

Read appears between Check and Save. The line `Shown 4 of 4` counts everything you can see. The line `Changes 3` counts the rows whose status differs from `unchanged`.

### Trace one pass through the loop

```text
Read the file and check every row and the summary.
If a check fails, report the problem and stop.
Set shown and changes to zero.
For each verified row
    If the status differs from unchanged, increase changes.
    If the mode is all or this row changed
        Display the row.
        Increase shown.
Display both totals.
```

Cover the last three columns. Work down the first column and update the counts after each row. Uncover one row at a time to check your answer.

| Row just processed | Shown in changes mode | Shown in all mode | Changes in either mode |
| --- | --- | --- | --- |
| Check added | 1 | 1 | 1 |
| Read unchanged | 1 | 2 | 1 |
| Save removed | 2 | 3 | 2 |
| Write advanced | 3 | 4 | 3 |

## What should happen if the input is wrong?

Make a separate copy called `review copy.txt` in your editor. Run the command with `changes "review copy.txt"`. Keep the quotation marks. Undo each edit before trying the next.

| Try this | Expected result | What it checks |
| --- | --- | --- |
| Replace `Read unchanged` with `Read unknown`. | `Line 2 unknown status` | Even a row you meant to hide must have a valid status. |
| Replace `Save removed` with `Check removed`. | `Line 3 duplicate` | A name can occur only once in the report. |
| Change only the last line to `Changes 4`. | `Summary mismatch` | The program counts all changes independently. |
| Keep only one line, `Changes 0`. | `Shown 0 of 0` and `Changes 0` | A summary can describe a report with no rows. |
| Save a file with no characters at all. | `Missing summary` | An empty file has no final line. |

The six accepted status words are `added`, `removed`, `unchanged`, `advanced`, `reduced` and `replanned`. Use the spelling and spacing in the example. The reader splits at the final space. It keeps any earlier spaces in the name.

### Check the exit status

Immediately after each run, use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. These are the conventions chosen for the program in lesson 60.

| Status | Meaning | Next step |
| --- | --- | --- |
| 0 | The program displayed a valid report or answered `--help`. | Compare the two views. |
| 1 | The program could not read or validate the report. | Check the folder, filename and contents. Correct the first reported error and try again. |
| 2 | The arguments don’t match either command form. | Check the mode, the filename and the quotes around spaces. |

**One more exercise.** Change `Write advanced` to `Write unchanged` in a fresh copy. What must you put on the last line before the program will display anything?

**Answer.** Use `Changes 2`. The changes view will now show only Check and Save. The full view still contains four names.
