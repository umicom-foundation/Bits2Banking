<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/150/lesson.md

PURPOSE:
  Guide learners through the Java example. Find lines containing either word.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 150 · Find lines containing either word

[Video script](script.md) · [Lesson150.java](Lesson150.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we show a line that contains either word, including both?**

The **union** of two sets contains every member found in at least one of them. Use the same numbers as lesson 149. This time keep the numbers that occur in just one set as well as those shared by both.

## 1. Keep a line if either list has it

1. Make four columns labelled 1 to 4. Mark the first row at 1, 3 and 4. Mark the second at 2, 3 and 4.
2. For each column ask whether you made a mark in either row. Copy that number to the result once.
3. Compare the result with the intersection. Which two additional line numbers do you have?

![Lines 3 and 4 occur in both sets. Each appears once in the union.](trace.svg)

**There are three numbers on each row. Why don’t we get six answers?**

Count the marks and you’ll get six. Now count the columns with a mark in them. There are only four. Line three contains both words and so does line four. Opening either of those lines twice wouldn’t show us anything new.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Create `Lesson150.java` in the practice folder. Type the example or open [Lesson150.java](Lesson150.java).

**Lesson150.java**

```java
import java.util.List;
import java.util.TreeSet;

public class Lesson150 {
    public static void main(String[] args) {
        var a = new TreeSet<>(List.of(1, 3, 4));
        var b = new TreeSet<>(List.of(2, 3, 4));
        var hits = new TreeSet<>(a);
        hits.addAll(b);
        for (int hit : hits) System.out.println("Line " + hit);
    }
}
```

**Read this line again**

```java
hits.addAll(b);
```

**Why copy the first Java set before calling `addAll`?**

AddAll changes the set on the left of the dot. I want to put the combined answer into hits. So I start hits with a copy of the first set and add the second set to that copy. We can still ask another question with the originals.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Lesson150.java
java Lesson150
```

**Ubuntu Bash**

```bash
javac Lesson150.java
java Lesson150
```

![Editor and PowerShell mock-up showing Lesson150.java and the expected result.](screen.svg)

## 4. Read the result

```text
Line 1
Line 2
Line 3
Line 4
```

Each of the numbers 1 through 4 appears once. If you need to check the size by hand, add the two set sizes and subtract the two shared members. That gives 3 + 3 − 2 = 4.

## 5. Try a change

**What if every number in the second set is already in the first?**

1. Change the second set to contain only `3, 4`.
2. Compare the two sets. Which result has lost its only source?
3. Save the file, compile again and repeat the run command.

![Practice mock-up. Line 2 disappears because it came from the second set alone.](practice.svg)

**Expected output after the change**

```plaintext
Line 1
Line 3
Line 4
```

Take two out of the second set. Three is still in the first one. So is four. The second set has no extra line to contribute. Our result now looks exactly like the first set, and that’s what I’d expect.

**One more check.** Put the same three numbers in both sets. Expect three output lines. Go back to the grid and count the columns with a mark.

## If you get a different result

If the result has only two lines, look at which set operation you used. Keeping only the common members would give 3 and 4.

[Previous lesson](../149/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../151/lesson.md)
