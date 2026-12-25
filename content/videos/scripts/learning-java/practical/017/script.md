<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/017/script.md

PURPOSE:
Present One call to check and insert with the Java example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 017 · Check what HashSet.add returns

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson17.java](Lesson17.java). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
javac Lesson17.java
java Lesson17
```

**Ubuntu Bash**

```bash
javac Lesson17.java
java Lesson17
```

## 0:00–0:25 · Which spelling counts as a repeat?

*Point to both occurrences of Read. Keep the set size covered. Use @image1 for the screen.*

**Adam.** We have two rows called Read. Should the report silently combine them?

**Sammy.** In this report a name identifies one check. Before we calculate any totals, let’s find out whether the same name has appeared before. A set remembers distinct names.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Keep the set size visible while the repeated Read appears. Pause on the unchanged two.*

![A set keeps one entry for each exact name](trace.svg)

**Sammy.** Write Read, Write and Read in order. Begin with an empty set. For each name, decide whether adding it would change the set. HashSet stores distinct elements. The add method returns true only when the set changes. Each new string goes through this one call.

## 1:04–1:54 · Recognise a repeated name

**Adam.** Do I need to search for the name before I try to add it?

**Sammy.** The return value already tells us what happened. The exclamation mark turns false into true for the warning branch. Printing during the list traversal keeps the warning in input order.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```java
if (!seen.add(name)) {
```

![Java editor and PowerShell mock-up for `Lesson17.java`](screen.svg)

```java
import java.util.HashSet;
import java.util.List;

public class Lesson17 {
    public static void main(String[] args) {
        var seen = new HashSet<String>();
        for (String name : List.of("Read", "Write", "Read")) {
            if (!seen.add(name)) {
                System.out.println("Duplicate: " + name);
            }
        }
        System.out.println("Distinct: " + seen.size());
    }
}
```

*Run the saved example. Leave the output visible while Adam checks the prediction.*

```text
Duplicate: Read
Distinct: 2
```

**Sammy.** The third name already belongs to the set. Display that occurrence as a duplicate. The two distinct names remain available for later checks.

## 1:54–2:42 · Change one input

**Adam.** If I change the second Read to lower case, does it still count as a duplicate?

**Sammy.** Change the last Read to a lower-case read. Then try a fourth entry called Write.

*Editor cue · For the second run use `List.of("Read", "Write", "read", "Write")`.*

*Pause for a prediction. Show the edit and rebuild before running again.*

**Sammy.** With exact spelling, read and Read differ. After adding Write again the program reports Write as a duplicate. The final number of distinct names is three. We compare names exactly as written. A different naming rule would have to be applied consistently to every row.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../018/script.md)
