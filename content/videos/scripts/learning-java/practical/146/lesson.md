<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/146/lesson.md

PURPOSE:
  Guide learners through the Java example. Keep each line number once.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 146 · Keep each line number once

[Video script](script.md) · [Lesson146.java](Lesson146.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How could we make sure a line number only appears once?**

A **set** keeps distinct values. Imagine we have collected the line numbers 4, 2 and 4 from a search. We want each matching line once, displayed in ascending order. Treat these three numbers as inputs to this exercise.

## 1. Add the same line twice

1. Start with an empty set. Insert 4. Write down what the set contains.
2. Insert 2. Write the two members in ascending order for display.
3. Insert 4 again. Check whether the set gained another member. Count the numbers you would print.

![The second 4 leaves the set unchanged. The display puts line 2 before line 4.](trace.svg)

**If I add four twice and the second one disappears, have we lost a result?**

Think about what I’m asking you to open. It’s line four in the same file. There’s only one place to go. If I wanted the number of occurrences I’d keep a count too. Here I only need to know which lines to visit.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Create `Lesson146.java` in the practice folder. Type the example or open [Lesson146.java](Lesson146.java).

**Lesson146.java**

```java
import java.util.TreeSet;

public class Lesson146 {
    public static void main(String[] args) {
        var lines = new TreeSet<Integer>();
        for (int number : new int[]{4, 2, 4}) {
            lines.add(number);
        }
        for (int number : lines) System.out.println("Line " + number);
    }
}
```

**Read this line again**

```java
lines.add(number);
```

**Why did you use `TreeSet` for these numbers in Java?**

I want to keep just one copy of each line number and read the results in order. A tree set of integers gives me both. The second attempt to add four returns false because the number is already present. Nothing else has to change.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Lesson146.java
java Lesson146
```

**Ubuntu Bash**

```bash
javac Lesson146.java
java Lesson146
```

![Editor and PowerShell mock-up showing Lesson146.java and the expected result.](screen.svg)

## 4. Read the result

```text
Line 2
Line 4
```

The display has two lines even though the loop made three insertions. Keeping values distinct and choosing their display order are separate decisions. Check how your language makes those decisions below.

## 5. Try a change

**Where will a three appear if we add it just before the last four?**

1. Insert `3` before the last 4 in the sequence `4, 2, 4`.
2. Write the distinct numbers in ascending order.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. The new number adds one result. The repeated four adds none.](practice.svg)

**Expected output after the change**

```plaintext
Line 2
Line 3
Line 4
```

Let’s add it and see. We’ve still got the two and the four. Three wasn’t there before, so now we have three distinct line numbers. We display them in order even though the first number we inserted was four.

**One more check.** Use `4, 4, 4` as the sequence. Expect only `Line 4`. No matter how often a number appears, membership is a yes or no question.

## If you get a different result

If you see line 4 twice, check that the printing loop reads from the set of results. The input sequence still contains both copies of 4.

[Previous lesson](../145/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../147/lesson.md)
