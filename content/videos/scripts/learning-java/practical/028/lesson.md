<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/028/lesson.md

PURPOSE:
Teach One decision per input row with a complete Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 028 · Build a report checker with a helper method

[Recording script](script.md) · [Source file](Lesson28.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can we show the good rows and still tell the editor exactly what to fix?**

Let’s combine the work in this part of the course. Open the report, read each line, check the fields and only then remember its name. We’ll display every accepted row and keep a count of the problems.

**Before you type** · Follow [field splitting](../020/lesson.md), [count conversion](../021/lesson.md) and [duplicate names](../017/lesson.md) first. Copy just the six rows. Leave the line numbers out of the file. The program counts each line as it reads it.

## 1. Review a complete report

Read the six lines on paper. The first Read is valid. The next valid Read repeats its name. One Save is over plan. The corrected Save should still have a chance to pass.

![Only a valid row can claim a name](trace.svg)

**One decision per input row**

The review method receives the current line and the set of accepted names. It returns a short reason on failure. It prints the accepted row and returns an empty string on success.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use JDK 21. The filename and public class name must match exactly.

Save [progress.txt](progress.txt) in the same folder as the source, or use a plain text editor to type the lines below. Save as UTF-8 without a byte order mark. Keep the last extension as `.txt`.

```text
Read|4|4
Write|4|3
Read|4|1
Save|4|5
Save|4|2
Check|4|x
```

Use this small practice file as written for the first run.

Create `Lesson28.java` in your editor.

```java
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.HashSet;
import java.util.Set;

public class Lesson28 {
    static int countOf(String field) {
        if (!field.matches("[0-9]{1,3}")) return -1;
        return Integer.parseInt(field);
    }

    static String review(String line, Set<String> seen) {
        String[] fields = line.split("[|]", -1);
        if (fields.length != 3 || fields[0].isEmpty()) return "invalid";
        int plan = countOf(fields[1]);
        int done = countOf(fields[2]);
        if (plan < 0 || done < 0) return "invalid";
        if (done > plan) return "over plan";
        if (!seen.add(fields[0])) return "duplicate";
        System.out.println(fields[0] + ": " + (plan - done));
        return "";
    }

    public static void main(String[] args) {
        var seen = new HashSet<String>();
        int number = 0, accepted = 0, issues = 0;
        try (var reader = Files.newBufferedReader(Path.of("progress.txt"))) {
            String line;
            while ((line = reader.readLine()) != null) {
                ++number;
                String problem = review(line, seen);
                if (problem.isEmpty()) {
                    ++accepted;
                } else {
                    System.out.println(number + " " + problem);
                    ++issues;
                }
            }
        } catch (IOException error) {
            System.err.println("Read failed: " + error.getMessage());
            System.exit(1);
        }
        System.out.println("Accepted " + accepted + ", issues " + issues);
    }
}
```

**How does `review` remember which names it accepted earlier?**

`main` creates one set before the loop and passes the same set into every call. Line 4 returns `"over plan"` before calling `seen.add`. That leaves the name `Save` available on line 5. An empty return string tells `main` to increase `accepted`. Any explanation in that string increases `issues` instead.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
javac Lesson28.java
java Lesson28
```

**Ubuntu Bash**

```bash
javac Lesson28.java
java Lesson28
```

![Java editor and PowerShell mock-up for `Lesson28.java`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
Read: 0
Write: 1
3 duplicate
4 over plan
Save: 2
6 invalid
Accepted 3, issues 3
```

Three rows are accepted. The second Read is a duplicate, the first Save exceeds its plan and the final count contains a letter. The first rejected Save never claimed the name, so the corrected row can be used.

**Trace three rows.** After line three the accepted names are Read and Write. Line four leaves that set unchanged. Line five adds Save. At the end, three accepted rows plus three issues account for all six input lines.

This small exercise expects a local text file with one nonempty name and two counts per line. Each count has one to three ASCII digits. The program treats a completed review with row warnings as a normal run. Failure to read the file ends the run with an error.

## 5. Try one change

Change the first Save from five completed to four. Keep the later Save in place and run again. Then repair the final count by replacing x with 2.

**In your editor** · In `progress.txt`, change line four to `Save|4|4`. After checking that run, change the bottom line to `Check|4|2`. Keep the six line positions unchanged.

**Check your answer.** The warning for line four disappears. The second Save is now a duplicate on line five. Repairing the last count brings the totals to four accepted and two issues. Compare line numbers as well as totals. A different mistake can give the same total.

![After editing lines four and six, the duplicate names are on lines three and five. Four rows are accepted and two refused.](practice.svg)

**If you get stuck.** Create the HashSet before the reading loop. If the same name never appears to repeat, check whether you created a new empty set on every visit.

Write the acceptance rule down before changing the order of those checks.

**Further practice** · [Test and debug a boundary](../../../../../lessons/03-native-code/learning-java/17-test-and-debug-a-boundary.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../027/lesson.md) · [All Java demonstrations](../index.md) · [Continue with the Java course](../../../../../start/language-introductions/java.md) · [Next lesson](../029/lesson.md)
