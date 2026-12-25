<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/044/script.md

PURPOSE:
  Demonstrate the Java exercise “Compare two complete reports”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 044 · Compare two complete reports

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Changes.java](../043/Changes.java) · [Lesson44.java](Lesson44.java) · [before.txt](before.txt) · [after.txt](after.txt). Use the original reports and keep the lesson 43 helper beside the caller.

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

## 0:00–0:29 · From two files to one comparison

*At the office workstation, Islam points to @image1. Keep both filenames in view. Draw a tick beside each match and reveal the total only after identifying all four names.*

**Islam.** Three rows in the first file and three in the second. Shouldn’t that mean nothing has changed?

**Sammy.** Let’s check the names before we count changes. Write moved up the page. Check appeared for the first time. Save disappeared. Both files still have three lines. That’s why looking at the size alone can be misleading.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Open before.txt on the left and after.txt on the right. List each different name once. Put a tick beside a name in each file that contains it. Only compare counts when you have two ticks.*

![Two reports of three rows contain four different names and three changes.](trace.svg)

**Sammy.** Load both files first. Follow Check through the added branch and Save through the removed branch. For Read and Write, use the comparison we saved in the previous lesson. Count every label except unchanged.

## 1:16–2:40 · Compare two files by key

**Islam.** What does the shared class know about the names of the files?

**Sammy.** It doesn’t need either filename. The reader turns each file into a map. The TreeSet combines the two sets of names. Only a name with an entry in both maps reaches Changes.classify. That method receives just the two Counts values. We use equals on its returned string to decide whether to count a change.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
else status = Changes.classify(before.get(name), after.get(name));
```

![Java editor and PowerShell mock-up with the expected result for Lesson44.java](screen.svg)

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

**Sammy.** Read stayed at four. Write advanced from three to four. Check was added and Save was removed. Four names appear on the screen, with three changes. Read appears because we want to show that we examined it as well.

## 2:40–3:48 · Try the change

**Islam.** Suppose Save was missing from the second file by mistake. How can we check what that changes?

**Sammy.** Add Save|4|2 as the fourth line of after.txt. Keep the first file exactly as it was. Run again and compare the line for Save with the summary.

*Wait for an answer. Add the fourth line `Save|4|2` to `after.txt` and run `java Lesson44` again.*

![Save now appears in both files with the same counts.](practice.svg)

**Sammy.** Save now has the same figures in both versions. It moves from removed to unchanged and the count falls to two. The remaining changes are the addition of Check and the extra completed check for Write. Moving the rows alone won’t affect those answers. Restore the original files. Move Write to the bottom of the newer file. Can you explain why the result stays the same?

## Alternative ending for the same time slot

*Use this take instead of the change to Save. Allow time to correct the line and show the original result again.*

*Start with the two original files. Replace the final line of after.txt with `Write|4|4` and switch @image1 to the error. Leave the result area visible so the viewer can check that no summary appeared.*

**Islam.** Could a mistake on the very last line change what we say about the first two?

**Sammy.** Let’s try it. We already have Write on line one. Put Write in place of Read on line three. Both lines make sense on their own, but the report now gives us two entries for Write. Look at the message. We know which file and which line need our attention. We can fix that before we say anything about missing names.

![The second report repeats Write on line 3. The program shows the error without publishing any result.](rejected.svg)

## Source for the recording

Use these files for the close-ups. Keep both inputs open.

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

[Practise this example](lesson.md) · [Previous script](../043/script.md) · [Recording guide](../index.md) · [Next script](../045/script.md)
