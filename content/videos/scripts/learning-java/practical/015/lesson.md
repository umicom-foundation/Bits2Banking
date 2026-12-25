<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/015/lesson.md

PURPOSE:
Teach An unmodifiable list of strings with a complete Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 015 · Take a snapshot with List.copyOf

[Recording script](script.md) · [Source file](Lesson15.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**I corrected a result. How can I still show what the report said before the correction?**

Keep the original sequence beside a working copy. We’ll replace one label, then read the same position twice. That makes it easy to see which collection changed.

## 1. Keep a snapshot

Start with PASS followed by FAIL. Copy the collection before making the change. Write the names of the two collections on separate lines.

![Read the same position in two collections](trace.svg)

**An unmodifiable list of strings**

Start with the two labels in List.of. The ArrayList constructor puts them in a collection that supports changes. List.copyOf captures the sequence at this point.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use JDK 21. The filename and public class name must match exactly.

Create `Lesson15.java` in your editor.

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

**Could we call `set` on the saved list?**

`List.copyOf(working)` gives us a list whose entries we cannot replace. A call to `saved.set` would throw `UnsupportedOperationException`. Our program calls `working.set(1, "SKIP")` instead. The saved list still contains `FAIL` at index 1. Both lists contain strings, whose contents cannot be edited in place.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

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

![Java editor and PowerShell mock-up for `Lesson15.java`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
Saved: FAIL
Working: SKIP
```

Replacing the second entry changes the working sequence to PASS and SKIP. The saved sequence still has FAIL at position one. This exercise only replaces whole labels.

## 5. Try one change

Change the first working label to FAIL as well. Print position zero from both collections.

**In your editor** · After the call to `set`, add `working.set(0, "FAIL");`. Use `get(0)` in the two output lines.

**Check your answer.** The saved first entry still says PASS. The working one now says FAIL. If the elements themselves contain shared mutable data, check how those elements are copied before relying on a snapshot.

**If you get stuck.** If you see UnsupportedOperationException, find the object to the left of set. Use the ArrayList for edits and the saved list only for reading.

Always ask what was copied. A second name and an independent collection can look very similar in source code.

**Further practice** · [Save a copy of a growing list](../../../../../lessons/03-native-code/learning-java/32-save-a-copy-of-a-growing-list.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../014/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../016/lesson.md)
