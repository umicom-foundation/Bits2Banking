<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/015/script.md

PURPOSE:
Present An unmodifiable list of strings with the Java example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 015 · Take a snapshot with List.copyOf

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson15.java](Lesson15.java). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
javac Lesson15.java
java Lesson15
```

**Ubuntu Bash**

```bash
javac Lesson15.java
java Lesson15
```

## 0:00–0:25 · How can I check which value was saved?

*Sammy places the saved and working labels on separate lines on the office display. Use @image1 for the screen.*

**Adam.** I corrected a result. How can I still show what the report said before the correction?

**Sammy.** Keep the original sequence beside a working copy. We’ll replace one label, then read the same position twice. That makes it easy to see which collection changed.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Draw attention to position one in each row. Change just the lower label.*

![Read the same position in two collections](trace.svg)

**Sammy.** Start with PASS followed by FAIL. Copy the collection before making the change. Write the names of the two collections on separate lines. Start with the two labels in List.of. The ArrayList constructor puts them in a collection that supports changes. List.copyOf captures the sequence at this point.

## 1:04–1:54 · Keep a snapshot

**Adam.** Could I call set on the saved list as well?

**Sammy.** The saved list is unmodifiable. Its strings are immutable too. We use set only on working, where it replaces an existing element without changing the list size.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```java
var saved = List.copyOf(working);
```

![Java editor and PowerShell mock-up for `Lesson15.java`](screen.svg)

```java
import java.util.ArrayList;
import java.util.List;

public class Lesson15 {
    public static void main(String[] args) {
        var working = new ArrayList<>(List.of("PASS", "FAIL"));
        var saved = List.copyOf(working);
        working.set(1, "SKIP");
        System.out.println("Saved: " + saved.get(1));
        System.out.println("Working: " + working.get(1));
    }
}
```

*Run the saved example. Leave the output visible while Adam checks the prediction.*

```text
Saved: FAIL
Working: SKIP
```

**Sammy.** Replacing the second entry changes the working sequence to PASS and SKIP. The saved sequence still has FAIL at position one. This exercise only replaces whole labels.

## 1:54–2:42 · Change one input

**Adam.** Would the same approach isolate changes inside every object in a list?

**Sammy.** Change the first working label to FAIL as well. Print position zero from both collections.

*Editor cue · After the call to `set`, add `working.set(0, "FAIL");`. Use `get(0)` in the two output lines.*

*Pause for a prediction. Show the edit and rebuild before running again.*

**Sammy.** The saved first entry still says PASS. The working one now says FAIL. If the elements themselves contain shared mutable data, check how those elements are copied before relying on a snapshot. Always ask what was copied. A second name and an independent collection can look very similar in source code.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../016/script.md)
