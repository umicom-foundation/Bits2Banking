<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/060/lesson.md

PURPOSE:
  Teach the Java exercise “Review a saved report from the terminal”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 060 · Review a saved report from the terminal

[Video script](script.md) · [Review.java](../059/Review.java) · [Lesson60.java](Lesson60.java) · [review.txt](review.txt) · [Illustration](trace.svg) · [Screen](screen.svg)

**Can I change what I see without changing the file?**

You now have enough pieces to review the report from lesson 44. We’ll read a small text file, validate every line and display the rows you request. Keep the helper from lesson 59 beside your main program.

## 1. Predict both totals

Open the [practice folder](../index.md) in your terminal and editor.

Save the input file in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Keep the capital letters as shown. Press Enter once after the last line. Do not add a blank line.

[review.txt](review.txt)

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

Keep review.txt open next to the terminal. Mark the line for Read. Our first command will ask for changes. Predict whether Read will be visible, then count the other names.

![Validate all four rows before displaying the three that changed.](trace.svg)

## 2. Handle file and format errors together

Stay in the same folder. Match every capital letter in the filename to the public class. Compile again after a source edit.

Keep [Review.java](../059/Review.java) from lesson 59 in this folder. If you skipped that lesson, save the shared file shown here before you continue. You only need one copy.

**Review.java** · Reused from lesson 59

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

**Lesson60.java** · Program to run

```java
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;

public class Lesson60 {
    enum Mode { ALL, CHANGES }

    public static void main(String[] args) {
        String help = "Use: all FILE or changes FILE";
        if (args.length == 1 && args[0].equals("--help")) {
            System.out.println(help);
            return;
        }
        if (args.length != 2) {
            System.err.println(help);
            System.exit(2);
        }
        Mode mode;
        switch (args[0]) {
            case "all" -> mode = Mode.ALL;
            case "changes" -> mode = Mode.CHANGES;
            default -> {
                System.err.println(help);
                System.exit(2);
                return;
            }
        }
        try {
            var lines = Files.readAllLines(Path.of(args[1]));
            var rows = Review.check(lines);
            int shown = 0;
            int changes = 0;
            for (var row : rows) {
                boolean changed = !row.status().equals("unchanged");
                if (changed) ++changes;
                if (mode == Mode.ALL || changed) {
                    System.out.println(row.name() + " " + row.status());
                    ++shown;
                }
            }
            System.out.println("Shown " + shown + " of " + rows.size());
            System.out.println("Changes " + changes);
        } catch (IOException | IllegalArgumentException error) {
            System.err.println(error.getMessage());
            System.exit(1);
        }
    }
}
```

**Find this line**

```java
var rows = Review.check(lines);
```

Find the `Files.readAllLines` call just above this line. It uses the second argument as a path. `Review.check` must finish successfully before the loop can display any row. Look below the loop for the two error types handled together.

Follow the filename from the command to the reader. The reader checks every line, including any row we might later hide. Only when it hands the complete collection back do we decide which rows to display. Keep the displayed count separate from the number of changes.

**What’s the vertical bar between the two exception types doing?**

The same handler can display either a file problem or an invalid report. A missing file can cause an input exception. The shared reader throws an illegal argument exception for an invalid status. Both paths stop this command before any rows are displayed. A wrong command follows a separate path earlier.

## 3. Build and run

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `Review.java`, `Lesson60.java`, `review.txt`. Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
javac Review.java Lesson60.java
java Lesson60 changes review.txt
```

**Ubuntu Bash**

```bash
javac Review.java Lesson60.java
java Lesson60 changes review.txt
```

![Java editor and PowerShell mock-up with the expected result for Lesson60.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Check added
Save removed
Write advanced
Shown 3 of 4
Changes 3
```

Check, Save and Write appear. Read stayed the same, so this view leaves it out. We can see three of the four entries and the independent count of changes is three. The original text file still contains all four names.

## 5. Try a change

**What if I want to check the missing row myself?**

Use the same filename. Change the mode from changes to all and run again. Leave the editor alone this time.

Run `java Lesson60 all review.txt`.

For help, omit the filename. Run `java Lesson60 --help`.

**Check your answer.** Read now appears between Check and Save. The displayed count rises to four while the number of changes stays at three. Before we finish, ask for help. You should be able to find both choices without opening the source.

![All four rows are visible. Three of them describe changes.](practice.svg)

**If you get stuck.** For a missing class check the compilation step and the current folder. For a missing report check the filename supplied after the mode.

### Check that a bad summary stops the display

1. In `review.txt` change just the last line to `Changes 4`. Save the file.
2. Run `java Lesson60 all review.txt`.
3. Immediately after the program finishes, enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect `Summary mismatch` and status 1. No detail rows should appear.
4. Restore `Changes 3` and save. Repeat the command to check all four names.

![The report claims four changes. The program reports Summary mismatch and returns 1 before displaying any rows.](rejected.svg)

This reader keeps a small report in memory. Use the plain text format shown above. It compares names exactly, including spaces and capital letters.

You can now explain why a row is missing from a view and check whether it’s still present in the report.

[Previous lesson](../059/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Continue with Java](../../../../../start/language-introductions/java.md) · [Next lesson](../061/lesson.md)
