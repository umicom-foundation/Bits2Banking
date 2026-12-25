<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/compare-reports.md

PURPOSE:
Trace a report through sixteen paired C++, Java and Python exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the same report in C++, Java and Python

Suppose two programs print the same total. Did they accept the same rows? Use the line numbers to find out. Each link in a row below opens the same exercise with the same inputs. Pick one language for your first run. Open a second column when you can explain the result in your own words.

[Compare lessons 1–12](../../learning-d/practical/compare.md) · [Follow the count through C, Umicom C and RV64](../../learning-d/practical/compare.md#4-follow-one-decision-into-a-processor)

| Task | C++ | Java | Python | What to check |
| --- | --- | --- | --- | --- |
| Validate the input | [C++ 13](013/lesson.md) | [Java 13](../../learning-java/practical/013/lesson.md) | [Python 13](../../learning-python/practical/013/lesson.md) | Separate a refusal from a valid zero. |
| Add a result | [C++ 14](014/lesson.md) | [Java 14](../../learning-java/practical/014/lesson.md) | [Python 14](../../learning-python/practical/014/lesson.md) | Observe the size before and after appending SKIP. |
| Save a snapshot in memory | [C++ 15](015/lesson.md) | [Java 15](../../learning-java/practical/015/lesson.md) | [Python 15](../../learning-python/practical/015/lesson.md) | Replace the second working label and inspect the saved copy. |
| Find a failure | [C++ 16](016/lesson.md) | [Java 16](../../learning-java/practical/016/lesson.md) | [Python 16](../../learning-python/practical/016/lesson.md) | Compare the no-match case with a match at the first position. |
| Identify duplicates | [C++ 17](017/lesson.md) | [Java 17](../../learning-java/practical/017/lesson.md) | [Python 17](../../learning-python/practical/017/lesson.md) | Check when a name becomes a member of the set. |
| Group outcomes | [C++ 18](018/lesson.md) | [Java 18](../../learning-java/practical/018/lesson.md) | [Python 18](../../learning-python/practical/018/lesson.md) | Look up a missing key, then store its first count. |
| Preserve ties | [C++ 19](019/lesson.md) | [Java 19](../../learning-java/practical/019/lesson.md) | [Python 19](../../learning-python/practical/019/lesson.md) | Check the order of Read and Save after sorting. |
| Split fields | [C++ 20](020/lesson.md) | [Java 20](../../learning-java/practical/020/lesson.md) | [Python 20](../../learning-python/practical/020/lesson.md) | Leave the final field empty and look for a refusal. |
| Convert counts | [C++ 21](021/lesson.md) | [Java 21](../../learning-java/practical/021/lesson.md) | [Python 21](../../learning-python/practical/021/lesson.md) | Compare 004 with 4x and 1000. |
| Review one row | [C++ 22](022/lesson.md) | [Java 22](../../learning-java/practical/022/lesson.md) | [Python 22](../../learning-python/practical/022/lesson.md) | Distinguish a missing count from an excess count. |
| Read a file | [C++ 23](023/lesson.md) | [Java 23](../../learning-java/practical/023/lesson.md) | [Python 23](../../learning-python/practical/023/lesson.md) | Find the two PASS lines without renumbering the file. |
| Locate bad lines | [C++ 24](024/lesson.md) | [Java 24](../../learning-java/practical/024/lesson.md) | [Python 24](../../learning-python/practical/024/lesson.md) | Preserve the number of the empty line. |
| Create a file | [C++ 25](025/lesson.md) | [Java 25](../../learning-java/practical/025/lesson.md) | [Python 25](../../learning-python/practical/025/lesson.md) | Run twice in one folder and check the first copy. |
| Check a saved file | [C++ 26](026/lesson.md) | [Java 26](../../learning-java/practical/026/lesson.md) | [Python 26](../../learning-python/practical/026/lesson.md) | Swap two lines and compare the sequence again. |
| Check the boundary | [C++ 27](027/lesson.md) | [Java 27](../../learning-java/practical/027/lesson.md) | [Python 27](../../learning-python/practical/027/lesson.md) | Refuse equality once and identify the failing input. |
| Build the reader | [C++ 28](028/lesson.md) | [Java 28](../../learning-java/practical/028/lesson.md) | [Python 28](../../learning-python/practical/028/lesson.md) | Allow a later correction after a rejected row. |

## Walk through the six lines

[Open the practice report](028/progress.txt). Write two headings on paper, **Accepted names** and **Issues**. At the start both lists are empty. The rule for this exercise is that the first valid occurrence of a name claims it.

```text
FOR each line, keeping its original number
    SPLIT the line into name, plan and completed
    IF the number of fields is wrong or the name is empty
        REPORT invalid and move on
    IF either count is outside the one-to-three-digit format
        REPORT invalid and move on
    IF completed exceeds plan
        REPORT over plan and move on
    IF this name has already been accepted
        REPORT duplicate and move on
    REMEMBER the name and SHOW plan minus completed
END FOR
```

| Line | What changes | Names kept | Issues so far |
| --- | --- | --- | --- |
| 1 | Read has zero left | Read | 0 |
| 2 | Write has one left | Read, Write | 0 |
| 3 | Read is already present | Read, Write | 1 |
| 4 | Five is greater than four | Read, Write | 2 |
| 5 | The corrected Save has two left | Read, Write, Save | 2 |
| 6 | The last field is a letter | Read, Write, Save | 3 |

**Try this before reading the answer.** Move line five above line four. Predict which check will reject the row containing five completed items. Will its message say duplicate or over plan?

The answer is over plan. We check the figures before checking the name. The refusal moves to line five and the totals stay the same. Restore the original file before trying a second language.

## Find the exact difference between two versions

1. Begin with lesson 13. Use the [checked count examples in C, Umicom C and RV64](../../learning-d/practical/compare.md#4-follow-one-decision-into-a-processor) with a plan of five. In each lesson 13 example set the plan to five and try completed counts of four, five and six. Compare the numeric answers 1, 0 and −1. The assembly function receives its signed input in a register. The C caller displays its result.
2. In lesson 16 compare the way each program reports a missing match. C++ compares with an end iterator, Java checks for −1 and Python can run the loop’s else clause when the search finishes without a break.
3. In lesson 19 follow the tied rows. C++ and Java sort the working collection in place. The Python example keeps a second, sorted list. Print the original sequence immediately after the sort to see the difference.
4. In lesson 20 look closely at the bar separating the fields. The C++ stream consumes one delimiter at a time. Java uses a regular expression. Python receives the separator as plain text.
5. Before lesson 25 make a fresh folder for each language. All three examples request the same filename. A refusal from the second program in a shared folder may be the correct response to a file created by the first program.
6. For lesson 27, record the expected result before editing the function. A changed program should fail at the boundary. After the repair, check the exit status as well as the last line of text.

## What the programs assume

These examples read small, local practice files. Use plain text, ASCII labels and digits, and a line feed or Windows line ending. Names are compared exactly, including case and spaces. A vertical bar always separates fields. There is no escape sequence for a bar inside a name. An empty file has no rows. All three final readers should then report zero accepted and zero issues.

The exercise checks a count and a name. A real file format might also have rules for permitted names, line length, character encoding or the number of rows. Test each new rule separately so a refusal can be traced to the input that caused it.
