<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/search-reports.md

PURPOSE:
  Compare report searches and trace how the three programs recognise words.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Search a report by word

In [lesson 140](140/lesson.md) the calculator reported two errors. Which one was a division by zero? You could read the report from top to bottom. If you have several questions about the same report, you can also make a list of the words and the lines where you found them. That list is called an **inverted index**.

Choose one language and follow its column in order. Each lesson includes a recording script and two screens showing what to expect. If you need to set up your editor and terminal, start here.

[C++17 setup](index.md) · [Java 21 setup](../../learning-java/practical/index.md) · [Python 3.14 setup](../../learning-python/practical/index.md)

![Four stages with a question and a lesson to revisit at each stage.](search-map.svg)

## Try the search on paper

Read the first run of the calculator before you correct the expressions.

```text
1  = 7
2  col 3 division by zero
3  = -2
4  col 4 out of range
5  = 7
Errors 2
```

1. Number the lines down the left margin, starting at 1. The summary is the sixth line.
2. Underline the word `col`. Write **2, 4** beside it. These are the file positions of the two messages.
3. Circle the word `zero`. You only need to write **2**.
4. Find the line number on both lists. Read that line aloud. The **3** after `col` tells you the position of the faulty operator in the expression.

| Last three arguments | Which lines should I keep? | File positions |
| --- | --- | --- |
| `all col zero` | A line must contain both words. | 2 |
| `any col zero` | A line can contain either word or both. Count each line once. | 2, 4 |
| `without col zero` | Start with the first list. Cross off every number on the second list. | 4 |
| `without zero col` | Start with the list for zero instead. | None |

**Try it.** Change the word `zero` to `range` in the first search. Which part of the index changes?

**Check.** The index stays the same. You read a different entry from it. The line for `range` is 4 and it also contains `col`. In the final exercise each invocation reads the file and builds a fresh index. Lesson 154 shows how to check several requests against one index.

## Lessons and demonstrations

### Read a line and recognise words

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Find the first matching characters | [C++ 141](141/lesson.md) | [Java 141](../../learning-java/practical/141/lesson.md) | [Python 141](../../learning-python/practical/141/lesson.md) |
| Compare text without changing the original | [C++ 142](142/lesson.md) | [Java 142](../../learning-java/practical/142/lesson.md) | [Python 142](../../learning-python/practical/142/lesson.md) |
| Split a report line into words | [C++ 143](143/lesson.md) | [Java 143](../../learning-java/practical/143/lesson.md) | [Python 143](../../learning-python/practical/143/lesson.md) |
| Count occurrences and matching lines | [C++ 144](144/lesson.md) | [Java 144](../../learning-java/practical/144/lesson.md) | [Python 144](../../learning-python/practical/144/lesson.md) |

### Build a word index

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Count words with a map | [C++ 145](145/lesson.md) | [Java 145](../../learning-java/practical/145/lesson.md) | [Python 145](../../learning-python/practical/145/lesson.md) |
| Keep each line number once | [C++ 146](146/lesson.md) | [Java 146](../../learning-java/practical/146/lesson.md) | [Python 146](../../learning-python/practical/146/lesson.md) |
| Group line numbers by word | [C++ 147](147/lesson.md) | [Java 147](../../learning-java/practical/147/lesson.md) | [Python 147](../../learning-python/practical/147/lesson.md) |
| Look up a word without changing the index | [C++ 148](148/lesson.md) | [Java 148](../../learning-java/practical/148/lesson.md) | [Python 148](../../learning-python/practical/148/lesson.md) |

### Combine two searches

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Find lines shared by two lists | [C++ 149](149/lesson.md) | [Java 149](../../learning-java/practical/149/lesson.md) | [Python 149](../../learning-python/practical/149/lesson.md) |
| Find lines containing either word | [C++ 150](150/lesson.md) | [Java 150](../../learning-java/practical/150/lesson.md) | [Python 150](../../learning-python/practical/150/lesson.md) |
| Exclude lines containing a second word | [C++ 151](151/lesson.md) | [Java 151](../../learning-java/practical/151/lesson.md) | [Python 151](../../learning-python/practical/151/lesson.md) |
| Choose a search rule | [C++ 152](152/lesson.md) | [Java 152](../../learning-java/practical/152/lesson.md) | [Python 152](../../learning-python/practical/152/lesson.md) |

### Check a search and display the results

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Show the matching text in context | [C++ 153](153/lesson.md) | [Java 153](../../learning-java/practical/153/lesson.md) | [Python 153](../../learning-python/practical/153/lesson.md) |
| Test the index with known answers | [C++ 154](154/lesson.md) | [Java 154](../../learning-java/practical/154/lesson.md) | [Python 154](../../learning-python/practical/154/lesson.md) |
| Check the words in a search request | [C++ 155](155/lesson.md) | [Java 155](../../learning-java/practical/155/lesson.md) | [Python 155](../../learning-python/practical/155/lesson.md) |
| Search a saved report from the terminal | [C++ 156](156/lesson.md) | [Java 156](../../learning-java/practical/156/lesson.md) | [Python 156](../../learning-python/practical/156/lesson.md) |

## Put the files together for lesson 156

1. Create a fresh practice folder for the language you chose. Save all six files from that column side by side. Use the spelling and capital letters shown.
2. Open a terminal in the folder. Follow the compile and run instructions in lesson 156 above. Use the first search before trying the other three.
3. Read the number to the left of the vertical bar as the position in the file. The text to its right came from the calculator.

| Purpose | C++ | Java | Python |
| --- | --- | --- | --- |
| Split a line | [terms.hpp](143/terms.hpp) | [Terms.java](../../learning-java/practical/143/Terms.java) | [terms.py](../../learning-python/practical/143/terms.py) |
| Build the index | [word_index.hpp](148/word_index.hpp) | [WordIndex.java](../../learning-java/practical/148/WordIndex.java) | [word_index.py](../../learning-python/practical/148/word_index.py) |
| Combine line numbers | [match_lines.hpp](152/match_lines.hpp) | [MatchLines.java](../../learning-java/practical/152/MatchLines.java) | [match_lines.py](../../learning-python/practical/152/match_lines.py) |
| Validate a query | [query.hpp](155/query.hpp) | [Query.java](../../learning-java/practical/155/Query.java) | [query.py](../../learning-python/practical/155/query.py) |
| Run a search | [lesson156.cpp](156/lesson156.cpp) | [Lesson156.java](../../learning-java/practical/156/Lesson156.java) | [lesson156.py](../../learning-python/practical/156/lesson156.py) |
| Input report | [report.txt](156/report.txt) | [report.txt](../../learning-java/practical/156/report.txt) | [report.txt](../../learning-python/practical/156/report.txt) |

### Why did the program print two different numbers?

Insert a blank line at the beginning of your practice copy of `report.txt`. Repeat the first search. Predict both numbers before you look at the answer.

```text
3 | 2  col 3 division by zero
Matches 1
```

The blank line occupies position 1, so the message has moved down to position 3. It still describes calculation 2. Undo the blank line before trying the other searches.

### What counts as a word?

For these exercises a word is a run of ASCII letters, A through Z or a through z. The scanner stores the lowercase spelling and keeps the original line for display. Spaces, digits and punctuation separate words in the report. For instance, the scanner reads `col3` as `col`. The **query** has a stricter rule. Each word must consist entirely of letters. Keep the mode in lowercase.

- Try `all COL ZERO`. You should get the same line as before.
- Try `all co zero`. The complete word `co` is absent. Expect `Matches 0` with exit status 0.
- Try `all col3 zero`. Expect `Use one word per term` with status 2. Compare the length of `col3` with the three letters the scanner kept.

Check the status immediately after running the program. Type `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. If you see `Cannot read file`, check the current folder, spelling and file permissions. Use small, plain ASCII reports saved as UTF-8 without a byte order mark, with LF or CRLF line endings. Each program stores the lines and the index in memory. Languages with accented letters need a broader rule for recognising words.

## Optional exercise · How does the scanner recognise a capital letter?

In lesson 143, follow the first letter of `Errors`. The scanner sees a capital E and changes it to a lowercase e. How does it know that E is a capital?

In ASCII, 65 represents A and 90 represents Z. E has the value 69. Check it against both ends of the interval.

```text
Read the character code
If the code is at least 65 and at most 90
    Return 1
Otherwise
    Return 0
```

| Where to look | Condition |
| --- | --- |
| [C++ scanner](143/terms.hpp) | `ch >= 'A' && ch <= 'Z'` |
| [Java scanner](../../learning-java/practical/143/Terms.java) | `ch >= 'A' && ch <= 'Z'` |
| [Python scanner](../../learning-python/practical/143/terms.py) | `"A" <= ch <= "Z"` |

Use the five inputs below. We need the characters just outside the interval because a check that admits one extra character can still recognise every capital letter.

| Code | Character | Expected answer |
| --- | --- | --- |
| 64 | `@` | 0 |
| 65 | `A` | 1 |
| 90 | `Z` | 1 |
| 91 | `[` | 0 |
| 97 | `a` | 0 |

### Check all five answers in C

Save [capital.c](capital.c). Read the two values in each pair as the input and the answer you expect. The loop reports a mismatch and remembers it until the end of the run. Leave `USE_RV64` undefined for the first exercise.

```c
#include <stdio.h>

#ifdef USE_RV64
extern int is_capital(int value);
#else
static int is_capital(int value)
{
    /* Both end points belong to the uppercase ASCII alphabet. */
    return value >= 65 && value <= 90;
}
#endif

int main(void)
{
    const struct {
        int value;
        int expected;
    } cases[] = {{64, 0}, {65, 1}, {90, 1}, {91, 0}, {97, 0}};

    int failed = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        int accepted = is_capital(cases[i].value);
        printf("%d -> %d\n", cases[i].value, accepted);
        if (accepted != cases[i].expected) {
            fprintf(stderr, "Check input %d\n", cases[i].value);
            failed = 1;
        }
    }
    return failed;
}
```

Choose your terminal. Stop if the compiler reports an error.

**Windows PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra capital.c -o capital.exe
.\capital.exe
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
gcc -std=c17 -Wall -Wextra capital.c -o capital
./capital
echo $?
```

The last zero is the exit status. It means every result agreed with its expected value.

```text
64 -> 0
65 -> 1
90 -> 1
91 -> 0
97 -> 0
0
```

Try replacing `<= 90` with `< 90`. Compile again. Which test catches the mistake? The comparison now rejects Z. Expect a diagnostic for 90 and status 1. Restore the original comparison.

### Give Umicom C one code at a time

Follow the [Umicom C setup guide](../../../../lessons/03-native-code/developing-with-umicom-c/index.md). Keep that PowerShell session open so `$Uc` still points to the tool. Save [capital.uc](capital.uc) in the practice folder.

```c
int umicom_run(int value)
{
    /* Accept A and Z as well as all the letters between them. */
    int accepted = 0;
    if (value >= 65 && value <= 90) {
        accepted = 1;
    }
    return accepted;
}
```

Start with a fresh output filename. Check the [instruction budget](../../../../lessons/03-native-code/developing-with-umicom-c/03-bind-one-input.md) before you supply the inputs. Stop on an error.

```powershell
& $Uc compile-input .\capital.uc .\capital.umcb
& $Uc budget-input .\capital.umcb
& $Uc check-input-fuel .\capital.umcb 64
& $Uc exec-input .\capital.umcb 64 --max-steps 64
& $Uc exec-input .\capital.umcb 65 --max-steps 64
& $Uc exec-input .\capital.umcb 90 --max-steps 64
& $Uc exec-input .\capital.umcb 91 --max-steps 64
& $Uc exec-input .\capital.umcb 97 --max-steps 64
```

Look for 0, 1, 1, 0 and 0 in the five return values. Follow 91 through the condition. Why does `accepted` keep its initial value?

### Follow the branches in RV64 assembly

Use the [RISC-V setup guide](../../../../start/computer-to-c/assembly-foundations/01-set-up-the-assembly-tools.md) and the [introduction to registers and branches](../../../../start/computer-to-c/assembly-foundations/02-read-registers-memory-and-branches.md). Save [capital.S](capital.S) with a capital S next to the original C file.

```asm
    .text
    .globl is_capital
    .type is_capital, @function
is_capital:
    # Reject codes below A or above Z before returning true.
    addi t0, zero, 65
    blt  a0, t0, .Lreject
    addi t0, zero, 90
    blt  t0, a0, .Lreject
    addi a0, zero, 1
    ret
.Lreject:
    addi a0, zero, 0
    ret
    .size is_capital, .-is_capital
    .section .note.GNU-stack,"",@progbits
```

1. The C caller puts the input in register `a0`. Start with 90. The first `addi` puts 65 in the temporary register `t0`.
2. Read `blt` as “branch if less than”. Is 90 less than 65? No. Continue to the instruction that puts 90 in `t0`.
3. The next comparison reverses the register order. Is the upper bound less than the input? They are equal. Continue to the instruction that puts 1 in `a0`. The function returns that value.
4. Try 91. The second branch takes you to `.Lreject` and the function returns 0. Which branch rejects 64?

Use Ubuntu Bash with the tools from the setup guide. Defining `USE_RV64` tells the C compiler that another file supplies the function. Stop if compilation fails.

```bash
riscv64-linux-gnu-gcc-14 -std=c17 -Wall -Wextra -static -DUSE_RV64 capital.c capital.S -o capital-rv64
qemu-riscv64 ./capital-rv64
echo $?
```

Compare all five results and the status with the C exercise. If the linker cannot find `is_capital`, check the spelling after `.globl` and include both files in the compile command.
