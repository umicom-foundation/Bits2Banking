<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/059/lesson.md

PURPOSE:
  Teach the Java exercise “Validate a complete report before display”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 059 · Validate a complete report before display

[Video script](script.md) · [Review.java](Review.java) · [Lesson59.java](Lesson59.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**Which problem should the program report first?**

We’ll put the checks in a separate file so the next lesson can use them again. The short program that asks for these checks is called the caller. Each sample is independent. An error in one sample shouldn’t stop us checking the others.

## 1. Work through four small inputs

Look at the four small reports in the caller. Keep the last line of each one separate. Predict which report is valid, which contains an unfamiliar word, which repeats a name and which has the wrong total.

![Check the split, the status and the name of each row before comparing the summary.](trace.svg)

## 2. Use one class to check the rows

Open your [practice folder](../index.md) for JDK 21 in your editor and terminal. Match every capital letter in the filename to the public class. Compile again after a source edit.

Save the shared file first. Then save the shorter caller in the same folder.

**Review.java** · Shared report reader

```java
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Set;

public class Review {
    record Row(String name, String status) {}

    static List<Row> check(List<String> lines) {
        if (lines.isEmpty()) {
            throw new IllegalArgumentException("Missing summary");
        }
        var allowed = Set.of("added", "removed", "unchanged",
                "advanced", "reduced", "replanned");
        var seen = new HashSet<String>();
        var rows = new ArrayList<Row>();
        int changed = 0;
        for (int i = 0; i < lines.size() - 1; ++i) {
            String line = lines.get(i);
            int split = line.lastIndexOf(' ');
            String where = "Line " + (i + 1);
            if (split <= 0) {
                throw new IllegalArgumentException(where + " missing field");
            }
            var row = new Row(line.substring(0, split),
                    line.substring(split + 1));
            if (!allowed.contains(row.status())) {
                throw new IllegalArgumentException(where + " unknown status");
            }
            if (!seen.add(row.name())) {
                throw new IllegalArgumentException(where + " duplicate");
            }
            if (!row.status().equals("unchanged")) ++changed;
            rows.add(row);
        }
        if (!lines.getLast().equals("Changes " + changed)) {
            throw new IllegalArgumentException("Summary mismatch");
        }
        return rows;
    }
}
```

**Lesson59.java** · Program to run

```java
import java.util.List;

public class Lesson59 {
    public static void main(String[] args) {
        var samples = List.of(
            List.of("Read unchanged", "Changes 0"),
            List.of("Write unknown", "Changes 1"),
            List.of("Save added", "Save removed", "Changes 2"),
            List.of("Write advanced", "Changes 0")
        );
        for (var lines : samples) {
            try {
                var rows = Review.check(lines);
                System.out.println("Accepted " + rows.size());
            } catch (IllegalArgumentException error) {
                System.out.println(error.getMessage());
            }
        }
    }
}
```

**Find this line**

```java
var rows = Review.check(lines);
```

Open `Review.java` beside the caller. Follow the second sample to the allowed set and the third to `seen.add`. A repeated name makes `add` return false. The caller catches the exception inside the loop so it can try the next sample.

Start with a fresh set of names for each report. Read the name and status. Check the status against the six words we used in lesson 44. Remember a name only once. After the last detail row, compare our total with the saved summary.

**Why do we keep two collections, one for the names and one for the rows?**

Adding a name to the set tells us whether we’ve already seen it. The list keeps the accepted rows in their original order. We create both inside the check method. When the next sample arrives it gets an empty set and a new list, ready for its own names.

## 3. Build and run

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `Review.java`, `Lesson59.java`. Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
javac Review.java Lesson59.java
java Lesson59
```

**Ubuntu Bash**

```bash
javac Review.java Lesson59.java
java Lesson59
```

![Java editor and PowerShell mock-up with the expected result for Lesson59.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Accepted 1
Line 1 unknown status
Line 2 duplicate
Summary mismatch
```

The first report gives us one accepted row. The second stops on its first line. The third stops on the second appearance of Save. Only the fourth reaches a disagreement with its final count. Each example has its own result.

## 5. Try a change

**Could we fix the second report without touching its summary?**

In the caller change `Write unknown` to `Write advanced`. Keep `Changes 1` immediately after it. Run all four examples again.

In the caller use `List.of("Write advanced", "Changes 1")` for the second sample. Save, compile and run again.

**Check your answer.** The second example now gives us one accepted row too. We fixed the spelling and the number still agrees. The two later problems remain visible. That’s useful because we want to know that one repair hasn’t changed how we handle the other cases.

![Only the second result changes when the unknown word is repaired.](practice.svg)

**If you get stuck.** Compile Review.java alongside Lesson59.java. The class to start is Lesson59 because that’s where main is defined.

**Check one more case.** In the third sample replace the second `Save` with `Check`. Keep the two different status words. The third report should now say `Accepted 2`.

Keep the shared reader for the final program. We’ll give it the lines from a real file.

[Previous lesson](../058/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../060/lesson.md)
