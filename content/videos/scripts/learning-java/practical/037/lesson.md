<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/037/lesson.md

PURPOSE:
  Teach the Java exercise “Find added and missing rows”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 037 · Find added and missing rows

[Video script](script.md) · [Lesson37.java](Lesson37.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**How do we spot a check that appears for the first time?**

Take the union of the two groups of names. The union contains a name if it appears on either side. A name shared by both occurs only once in the result.

## 1. All the names we need

Put Read, Save and Write on the left. Put Check, Read and Write on the right. Underline the two names shared by both columns. Copy each distinct name onto a third line.

![Save occurs only before and Check only after. Read and Write occur in both.](trace.svg)

## 2. Build a sorted union in a TreeSet

Open your [practice folder](../index.md) for JDK 21. Match every capital letter in the filename to the public class. Compile again after a source edit.

`Set.of` gives us the names in each original group. The iteration order of those sets is immaterial. We display the union using a `TreeSet` so we know which name will print first.

Create `Lesson37.java` in your editor. Type the complete program or open [Lesson37.java](Lesson37.java).

```java
import java.util.Set;
import java.util.TreeSet;

public class Lesson37 {
    public static void main(String[] args) {
        var before = Set.of("Read", "Save", "Write");
        var after = Set.of("Check", "Read", "Write");
        var names = new TreeSet<>(before);
        names.addAll(after);
        for (String name : names) {
            if (!before.contains(name)) {
                System.out.println(name + " added");
            } else if (!after.contains(name)) {
                System.out.println(name + " removed");
            } else {
                System.out.println(name + " both");
            }
        }
    }
}
```

Start with Check. The old report has no Check entry, so it’s an addition. Now try Save. It appears only on the left. Read and Write occur on both sides. Neither of those names should appear twice in our output.

**If we already have two sets, why make a third?**

Set.of gives us sets we cannot change. The new TreeSet starts with the old names and accepts the new ones through addAll. It keeps the names in sorted order. We still need the two originals to tell us which side a name came from.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
javac Lesson37.java
java Lesson37
```

**Ubuntu Bash**

```bash
javac Lesson37.java
java Lesson37
```

![Java editor and PowerShell mock-up with the expected result for Lesson37.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Check added
Read both
Save removed
Write both
```

There are six entries across the two inputs but only four different names. We visit those names in alphabetical order. Removed means absent from the newer version. The program hasn’t deleted any record.

## 5. Try a change

**If I switch the reports around, does everything change?**

Exchange the two collections by swapping their contents. Keep the code that decides the labels exactly as it is.

**In your editor** · Exchange the arguments inside the two calls to `Set.of`. Leave `addAll` alone.

**Check your answer.** Check now appears as removed and Save appears as added. Read and Write still appear in both. The union contains the same four keys in either direction. It’s the membership checks that give us the direction.

**If you get stuck.** Use the TreeSet for the combined names. Calling `addAll` on either of our original sets would fail because those sets are unmodifiable.

Once we know a name exists on both sides, we can look at what changed inside it.

[Previous lesson](../036/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../038/lesson.md)
