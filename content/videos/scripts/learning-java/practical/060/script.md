<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/060/script.md

PURPOSE:
  Demonstrate the Java exercise “Review a saved report from the terminal”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 060 · Review a saved report from the terminal

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Review.java](../059/Review.java) · [Lesson60.java](Lesson60.java) · [review.txt](review.txt). Use the original input and keep the lesson 59 helper beside the caller.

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

## 0:00–0:29 · Predict both totals

*At the office workstation, Islam points to @image1. Open the small report on the left. Keep both terminal runs visible on the right as you switch the view.*

**Islam.** Can you show me just the names that changed, without editing the file or rebuilding the program every time?

**Sammy.** Yes. We’ll use the two words we chose at the beginning of this section. The first selects a view. The second names the report. We’ll read the complete file and check it before deciding what goes on the screen.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Keep review.txt open next to the terminal. Mark the line for Read. Our first command will ask for changes. Predict whether Read will be visible, then count the other names.*

![Validate all four rows before displaying the three that changed.](trace.svg)

**Sammy.** Follow the filename from the command to the reader. The reader checks every line, including any row we might later hide. Only when it hands the complete collection back do we decide which rows to display. Keep the displayed count separate from the number of changes.

**Islam.** Why bother checking a row I didn’t ask to see?

**Sammy.** Imagine the word unchanged was mistyped. We might count it as a change. Let’s check the whole report before we trust either number.

## 1:16–2:40 · Handle file and format errors together

**Islam.** What’s the vertical bar between the two exception types doing?

**Sammy.** The same handler can display either a file problem or an invalid report. A missing file can cause an input exception. The shared reader throws an illegal argument exception for an invalid status. Both paths stop this command before any rows are displayed. A wrong command follows a separate path earlier.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
var rows = Review.check(lines);
```

![Java editor and PowerShell mock-up with the expected result for Lesson60.java](screen.svg)

```text
Check added
Save removed
Write advanced
Shown 3 of 4
Changes 3
```

**Sammy.** Check, Save and Write appear. Read stayed the same, so this view leaves it out. We can see three of the four entries and the independent count of changes is three. The original text file still contains all four names.

## 2:40–3:48 · Try the change

**Islam.** What if I want to check the missing row myself?

**Sammy.** Use the same filename. Change the mode from changes to all and run again. Leave the editor alone this time.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Run `java Lesson60 all review.txt`.

For help, omit the filename. Run `java Lesson60 --help`.

![All four rows are visible. Three of them describe changes.](practice.svg)

**Sammy.** Read now appears between Check and Save. The displayed count rises to four while the number of changes stays at three. Before we finish, ask for help. You should be able to find both choices without opening the source. You can now explain why a row is missing from a view and check whether it’s still present in the report.

*For the final close-up, change only the last line to `Changes 4`. Save, run `java Lesson60 all review.txt` and check `$LASTEXITCODE` in PowerShell. Show @image1, then restore `Changes 3` and save the file.*

![The report claims four changes. The program reports Summary mismatch and returns 1 before displaying any rows.](rejected.svg)

**Sammy.** Look at what’s missing. There are no rows on screen. We stopped before showing anything because the last line claimed four changes when we found three.

## Source for the recording

Use these files for the close-ups. Keep review.txt open.

Save the input file in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Keep the capital letters as shown. Press Enter once after the last line. Do not add a blank line.

[review.txt](review.txt)

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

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

[Practise this example](lesson.md) · [Previous script](../059/script.md) · [Recording guide](../index.md) · [Next script](../061/script.md)
