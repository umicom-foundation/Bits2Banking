<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/044/lesson.md

PURPOSE:
  Teach the Java exercise “Compare two complete reports”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 044 · Compare two complete reports

[Video script](script.md) · [Changes.java](../043/Changes.java) · [Lesson44.java](Lesson44.java) · [before.txt](before.txt) · [after.txt](after.txt) · [Illustration](trace.svg) · [Screen](screen.svg)

**Can two files have the same number of rows and still describe different results?**

Bring together the [union of names](../037/lesson.md), the [checked reader](../042/lesson.md) and the [shared rule](../043/lesson.md). A name on only one side means added or removed. For the others, compare the two pairs of counts. Count every result except unchanged.

## 1. From two files to one comparison

Save both input files in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Use the sample names with their original capital letters.

[before.txt](before.txt)

```text
Read|4|4
Write|4|3
Save|4|2
```

[after.txt](after.txt)

```text
Write|4|4
Check|4|2
Read|4|4
```

Open before.txt on the left and after.txt on the right. List each different name once. Put a tick beside a name in each file that contains it. Only compare counts when you have two ticks.

![Two reports of three rows contain four different names and three changes.](trace.svg)

## 2. Compare two files by key

Open your [practice folder](../index.md) for JDK 21. Match every capital letter in the filename to the public class. Compile again after a source edit.

Keep [Changes.java](../043/Changes.java) from lesson 43 in this folder. If you skipped that lesson, save the shared file shown here before you continue. You only need one copy.

**Changes.java** · Reused from lesson 43

```java
public class Changes {
    record Counts(int plan, int done) {}

    static String classify(Counts before, Counts after) {
        if (before.plan() != after.plan()) return "replanned";
        if (after.done() > before.done()) return "advanced";
        if (after.done() < before.done()) return "reduced";
        return "unchanged";
    }
}
```

**Lesson44.java** · Program to run

```java
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.TreeMap;
import java.util.TreeSet;

public class Lesson44 {
    record Row(String name, Changes.Counts counts) {}

    static Row parse(String line) {
        String[] fields = line.split("[|]", -1);
        if (fields.length != 3 || fields[0].isEmpty()
                || !fields[1].matches("[0-9]{1,3}")
                || !fields[2].matches("[0-9]{1,3}")) {
            throw new IllegalArgumentException("invalid row");
        }
        int plan = Integer.parseInt(fields[1]);
        int done = Integer.parseInt(fields[2]);
        if (done > plan) {
            throw new IllegalArgumentException("invalid row");
        }
        return new Row(fields[0], new Changes.Counts(plan, done));
    }

    static TreeMap<String, Changes.Counts> load(String path) throws IOException {
        var rows = new TreeMap<String, Changes.Counts>();
        try (var reader = Files.newBufferedReader(Path.of(path))) {
            String line;
            int position = 0;
            while ((line = reader.readLine()) != null) {
                ++position;
                try {
                    Row row = parse(line);
                    if (rows.putIfAbsent(row.name(), row.counts()) != null) {
                        throw new IllegalArgumentException("duplicate");
                    }
                } catch (IllegalArgumentException error) {
                    throw new IOException(path + " line " + position
                            + " " + error.getMessage(), error);
                }
            }
        }
        return rows;
    }

    public static void main(String[] args) {
        try {
            var before = load("before.txt");
            var after = load("after.txt");
            var names = new TreeSet<>(before.keySet());
            names.addAll(after.keySet());

            int changes = 0;
            for (String name : names) {
                String status;
                if (!before.containsKey(name)) status = "added";
                else if (!after.containsKey(name)) status = "removed";
                else status = Changes.classify(before.get(name), after.get(name));
                if (!status.equals("unchanged")) ++changes;
                System.out.println(name + " " + status);
            }
            System.out.println("Changes " + changes);
        } catch (IOException error) {
            System.err.println(error.getMessage());
            System.exit(1);
        }
    }
}
```

Load both files first. Follow Check through the added branch and Save through the removed branch. For Read and Write, use the comparison we saved in the previous lesson. Count every label except unchanged.

### Read the program in four passes

1. In `Lesson44.java`, begin at `main`. The two calls to `load` must both finish before `names` is created. If a read fails, find the message in the catch block at the bottom.
2. Trace `new TreeSet<>(before.keySet())` and then `addAll`. The second operation adds Check, while Read and Write are already in the set. You should now have four names.
3. Take Write through the two `containsKey` checks. Both maps contain it, so we fetch the two values and pass them to `Changes.classify`.
4. Follow Read separately. Its label satisfies `status.equals("unchanged")`. The exclamation mark reverses that answer, so the counter stays where it is. Read is still printed.

**What does the shared class know about the names of the files?**

It doesn’t need either filename. The reader turns each file into a map. The TreeSet combines the two sets of names. Only a name with an entry in both maps reaches Changes.classify. That method receives just the two Counts values. We use equals on its returned string to decide whether to count a change.

## 3. Build and run

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `Changes.java`, `Lesson44.java`, `before.txt`, `after.txt`. Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
javac Changes.java Lesson44.java
java Lesson44
```

**Ubuntu Bash**

```bash
javac Changes.java Lesson44.java
java Lesson44
```

![Java editor and PowerShell mock-up with the expected result for Lesson44.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

Read stayed at four. Write advanced from three to four. Check was added and Save was removed. Four names appear on the screen, with three changes. Read appears because we want to show that we examined it as well.

## 5. Try a change

**Suppose Save was missing from the second file by mistake. How can we check what that changes?**

Add Save|4|2 as the fourth line of after.txt. Keep the first file exactly as it was. Run again and compare the line for Save with the summary.

**In your editor** · Add the fourth line `Save|4|2` to `after.txt` and run `java Lesson44` again.

**Check your answer.** Save now has the same figures in both versions. It moves from removed to unchanged and the count falls to two. The remaining changes are the addition of Check and the extra completed check for Write. Moving the rows alone won’t affect those answers.

![Save now appears in both files with the same counts.](practice.svg)

**If you get stuck.** If the compiler cannot find Changes, check the case of the shared filename and compile the two sources in the same folder.

**One last check.** Restore both original files. In the second file change the last line to `Write|4|4`. You should see `after.txt line 3 duplicate` alone. If the program prints any change labels, find the first output statement and move it below both successful reads. Restore the input afterwards.

![The second report repeats Write on line 3. The program shows the error without publishing any result.](rejected.svg)

**Extra practice.** Move Write to the bottom of the newer file. Can you explain why the result stays the same?

[Previous lesson](../043/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Continue with Java](../../../../../start/language-introductions/java.md) · [Next lesson](../045/lesson.md)
