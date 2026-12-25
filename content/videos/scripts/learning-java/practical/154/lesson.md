<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/154/lesson.md

PURPOSE:
  Guide learners through the Java example. Test the index with known answers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 154 · Test the index with known answers

[Video script](script.md) · [Lesson154.java](Lesson154.java) · [Terms.java](../143/Terms.java) · [WordIndex.java](../148/WordIndex.java) · [MatchLines.java](../152/MatchLines.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Can a search return the correct count and the wrong line?**

A **test case** pairs a request with the exact set of line numbers you expect. This small report includes a repeated word in two different cases, an empty line and a line that contains both words. Work out the answers independently of the program.

## 1. Check which lines came back

1. Number the lines from 1. `value VALUE` is one line. Leave line 2 blank. Put `expected value` on line 3 and `expected` on line 4.
2. Write the hits for `value` as 1 and 3. Write the hits for `expected` as 3 and 4. Work out the result of each rule.
3. Compare the expected set with the actual set in each row. Stop at the first difference. Report which mode failed.

![The only line containing both words is line 3. The tests compare complete sets.](trace.svg)

**Wouldn’t checking how many lines came back be enough?**

Look at the answer to all. There should be one line and it should be line three. Suppose I accidentally send you to line four. You’ve still got one answer, but the word value isn’t on that line. That’s a mistake a count alone would miss.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [Terms.java](../143/Terms.java), [WordIndex.java](../148/WordIndex.java) and [MatchLines.java](../152/MatchLines.java) in that folder. Keep these files side by side. Create `Lesson154.java` in the practice folder. Type the example or open [Lesson154.java](Lesson154.java).

**Lesson154.java**

```java
import java.util.List;
import java.util.Set;

public class Lesson154 {
    record Case(String mode, Set<Integer> expected) {}

    public static void main(String[] args) {
        var lines = List.of("value VALUE", "", "expected value", "expected");
        var index = new WordIndex(lines);
        var a = index.lookup("value");
        var b = index.lookup("expected");
        var tests = List.of(new Case("all", Set.of(3)),
                            new Case("any", Set.of(1, 3, 4)),
                            new Case("without", Set.of(1)));
        for (var test : tests) {
            var actual = MatchLines.combine(a, b, test.mode());
            if (!actual.equals(test.expected())) {
                System.out.println("Failed " + test.mode());
                System.exit(1);
            }
        }
        System.out.println("3 cases passed");
    }
}
```

**Read this line again**

```java
if (!actual.equals(test.expected())) {
```

**Is it a problem that Java built the expected set and the actual set differently?**

One came from the numbers we wrote in the test. The other came back as a tree set. The equals method on a set checks the members. As long as we have exactly the same line numbers, those two sets agree.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Terms.java WordIndex.java MatchLines.java Lesson154.java
java Lesson154
```

**Ubuntu Bash**

```bash
javac Terms.java WordIndex.java MatchLines.java Lesson154.java
java Lesson154
```

![Editor and PowerShell mock-up showing Lesson154.java and the expected result.](screen.svg)

## 4. Read the result

```text
3 cases passed
```

The program reaches `3 cases passed` only after all three sets match. The expected answers are written down independently. If you used the search function to fill both sides of the comparison, the same mistake could appear on both sides.

## 5. Try a change

**Can we check that it really notices the difference between three and four?**

1. In the `all` test change the sole expected line number from `3` to `4`.
2. Leave the input and the two other tests unchanged. Both sets still have one member.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. Equal counts can hide a wrong line number.](practice.svg)

**Expected output after the change**

```plaintext
Failed all
```

Let’s deliberately change the answer we said we expected. Leave the search code and the original messages exactly as they are. The number of results hasn’t changed, but the line is wrong. Look for the name of the rule that spotted it.

**One more check.** Restore the expected 3. Check for `3 cases passed` again. Now temporarily put a word on line 2 and predict which tests would change if that word were `value`.

### Check your prediction about the blank line

After restoring the original expected answers, replace the empty string on line 2 of the input with `"value"`. Now `value` occurs on lines 1, 2 and 3. The other word still occurs on 3 and 4.

| Rule | Original answer | Answer with the new line |
| --- | --- | --- |
| `all` | 3 | 3 |
| `any` | 1, 3, 4 | 1, 2, 3, 4 |
| `without` | 1 | 1, 2 |

The program stops at the first failure. You should see `Failed any`. Update the expected numbers for `any` and run again. You should now see `Failed without`. Correct the last expectation too. The next run should report `3 cases passed`. Restore the original input and answers together when you finish.

In Java, recompile after each edit. Change the arguments inside the expected `Set.of(...)` for each case.

## If you get a different result

Read the exit status immediately after the run with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. The deliberate failure should give 1. Restoring the original test should give 0.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../153/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../155/lesson.md)
