<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/156/lesson.md

PURPOSE:
  Guide learners through the Java example. Search a saved report from the terminal.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 156 · Search a saved report from the terminal

[Video script](script.md) · [Lesson156.java](Lesson156.java) · [Terms.java](../143/Terms.java) · [WordIndex.java](../148/WordIndex.java) · [MatchLines.java](../152/MatchLines.java) · [Query.java](../155/Query.java) · [report.txt](report.txt) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Can we search a saved report without editing the program for every question?**

We’ll use the original six output lines from [lesson 140](../140/lesson.md). The command supplies a filename, a mode and two search words. The program reads the whole file, builds a word index and prints each matching line. Use small plain-text reports for this exercise.

## 1. Search the six lines from lesson 140

1. Save the six lines shown below in `report.txt`. Include the final summary. Keep one line for each result and leave out the terminal prompt.
2. Find `col` on lines 2 and 4. Find `zero` on line 2. Which number belongs to both sets?
3. Read the last three arguments in the run command as a request. With `all col zero`, a matching line must contain both words.

![The word col is on lines 2 and 4. Only line 2 also contains zero.](trace.svg)

**Why are there two twos at the beginning of the answer?**

Let me put my finger on the vertical bar. To the left I’ve printed where I found the message in this file. To the right is the original line from the calculator. That second two tells us which calculation failed. They happen to be the same here.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [Terms.java](../143/Terms.java), [WordIndex.java](../148/WordIndex.java), [MatchLines.java](../152/MatchLines.java) and [Query.java](../155/Query.java) in that folder. Keep these files side by side. Create `Lesson156.java` in the practice folder. Type the example or open [Lesson156.java](Lesson156.java).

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

**Lesson156.java**

```java
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;

public class Lesson156 {
    public static void main(String[] args) {
        if (args.length != 4) {
            System.err.println("Supply file mode first second");
            System.exit(2);
        }
        try {
            var lines = Files.readAllLines(Path.of(args[0]));
            var index = new WordIndex(lines);
            var hits = Query.query(index, args[1], args[2], args[3]);
            for (int n : hits)
                System.out.println(n + " | " + lines.get(n - 1));
            System.out.println("Matches " + hits.size());
        } catch (IOException | java.nio.file.InvalidPathException error) {
            System.err.println("Cannot read file");
            System.exit(2);
        } catch (IllegalArgumentException error) {
            System.err.println(error.getMessage());
            System.exit(2);
        }
    }
}
```

**Read this line again**

```java
var hits = Query.query(index, args[1], args[2], args[3]);
```

**Why does Java pass `args[1]` to the search method?**

Java gives our main method the arguments after the program name. The first one, at position zero, is the filename. We use the next three for the search. Check the length test at the beginning before you try changing the command.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Terms.java WordIndex.java MatchLines.java Query.java Lesson156.java
java Lesson156 report.txt all col zero
```

**Ubuntu Bash**

```bash
javac Terms.java WordIndex.java MatchLines.java Query.java Lesson156.java
java Lesson156 report.txt all col zero
```

![Editor and PowerShell mock-up showing Lesson156.java and the expected result.](screen.svg)

## 4. Read the result

```text
2 | 2  col 3 division by zero
Matches 1
```

Read the original message to the right of the bar. It reports a division by zero at column 3. Underneath, `Matches 1` tells us how many report lines met the search rule. Finding an error message is a successful search.

## 5. Try a change

**Can you show me the other error without making me remember the words out of range?**

1. Leave `report.txt` unchanged. In the run command replace `all` with `without`.
2. Predict which line contains `col` but no `zero`. Run the command below for your terminal once.
3. Check the status immediately with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect 0.

**Repeat the search**

Use just one of the following commands in the same folder.

**Windows PowerShell**

```powershell
java Lesson156 report.txt without col zero
```

**Ubuntu Bash**

```bash
java Lesson156 report.txt without col zero
```

![Practice mock-up. A different rule selects line 4 with the same two words.](practice.svg)

**Expected output after the change**

```plaintext
4 | 4  col 4 out of range
Matches 1
```

We already know that both messages contain col. Let’s keep lines containing that word and leave out the ones containing zero. Now we can see the other message on line four. Read the column from the text after the bar. We haven’t changed a line of the program.

**One more check.** Use `all col missing` as the last three arguments. Expect `Matches 0` and status 0. Then try `all col3 zero`. Expect `Use one word per term` and status 2. Check the status after each command.

### Compare three searches without changing the file

Keep the original six lines. Run one search and its status command at a time. Use the program you compiled in step 3. Read the message before you check the number below it.

**Windows PowerShell**

```powershell
java Lesson156 report.txt any col zero
$LASTEXITCODE
java Lesson156 report.txt all col missing
$LASTEXITCODE
java Lesson156 report.txt all col3 zero
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
java Lesson156 report.txt any col zero
echo $?
java Lesson156 report.txt all col missing
echo $?
java Lesson156 report.txt all col3 zero
echo $?
```

| Search | What you should see | Status |
| --- | --- | --- |
| Either word | Lines 2 and 4 followed by `Matches 2` | 0 |
| Valid word with no hits | `Matches 0` | 0 |
| Digit in a query word | `Use one word per term` | 2 |

The last two searches both return no report lines. Only the second search answered a valid question. The third needs a correction before it can give a count.

## If you get a different result

If the program asks for four arguments, check that you supplied the filename, mode and two words. If it cannot read the file, check that `report.txt` is in the terminal’s current folder and that your editor has not added another `.txt` extension.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../155/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md)

[Next lesson · Find the first column of each word](../157/lesson.md)
