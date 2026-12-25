<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/059/script.md

PURPOSE:
  Demonstrate the Java exercise “Validate a complete report before display”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 059 · Validate a complete report before display

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Review.java](Review.java) · [Lesson59.java](Lesson59.java). Open the shared file and the caller in separate tabs.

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

## 0:00–0:29 · Work through four small inputs

*At the office workstation, Sara points to @image1. Show the caller alongside the shared reader. Follow the second example into the allowed words and back.*

**Sara.** The count is right, but Write has a status I’ve never seen before. Can the report still pass?

**Sammy.** It could pass a count alone. Last time we counted everything except unchanged. A spelling mistake could look like a perfectly good change. We need to check which status words are allowed before they contribute to the total.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Look at the four small reports in the caller. Keep the last line of each one separate. Predict which report is valid, which contains an unfamiliar word, which repeats a name and which has the wrong total.*

![Check the split, the status and the name of each row before comparing the summary.](trace.svg)

**Sammy.** Start with a fresh set of names for each report. Read the name and status. Check the status against the six words we used in lesson 44. Remember a name only once. After the last detail row, compare our total with the saved summary.

**Sara.** The two Save rows have different statuses. Why call that a duplicate?

**Sammy.** We’re checking the name. In this report one name gets one result. We can’t accept two different answers for Save, even if the count at the bottom adds up.

## 1:16–2:40 · Use one class to check the rows

**Sara.** Why do we keep two collections, one for the names and one for the rows?

**Sammy.** Adding a name to the set tells us whether we’ve already seen it. The list keeps the accepted rows in their original order. We create both inside the check method. When the next sample arrives it gets an empty set and a new list, ready for its own names.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
var rows = Review.check(lines);
```

![Java editor and PowerShell mock-up with the expected result for Lesson59.java](screen.svg)

```text
Accepted 1
Line 1 unknown status
Line 2 duplicate
Summary mismatch
```

**Sammy.** The first report gives us one accepted row. The second stops on its first line. The third stops on the second appearance of Save. Only the fourth reaches a disagreement with its final count. Each example has its own result.

## 2:40–3:48 · Try the change

**Sara.** Could we fix the second report without touching its summary?

**Sammy.** In the caller change `Write unknown` to `Write advanced`. Keep `Changes 1` immediately after it. Run all four examples again.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

In the caller use `List.of("Write advanced", "Changes 1")` for the second sample. Save, compile and run again.

![Only the second result changes when the unknown word is repaired.](practice.svg)

**Sammy.** The second example now gives us one accepted row too. We fixed the spelling and the number still agrees. The two later problems remain visible. That’s useful because we want to know that one repair hasn’t changed how we handle the other cases. Keep the shared reader for the final program. We’ll give it the lines from a real file.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../058/script.md) · [Recording guide](../index.md) · [Next script](../060/script.md)
