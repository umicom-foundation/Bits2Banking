<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/017/lesson.md

PURPOSE:
Teach One call to check and insert with a complete Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 017 · Check what HashSet.add returns

[Recording script](script.md) · [Source file](Lesson17.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**We have two rows called Read. Should the report silently combine them?**

In this report a name identifies one check. Before we calculate any totals, let’s find out whether the same name has appeared before. A set remembers distinct names.

## 1. Recognise a repeated name

Write Read, Write and Read in order. Begin with an empty set. For each name, decide whether adding it would change the set.

![A set keeps one entry for each exact name](trace.svg)

**One call to check and insert**

HashSet stores distinct elements. The add method returns true only when the set changes. Each new string goes through this one call.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use JDK 21. The filename and public class name must match exactly.

Create `Lesson17.java` in your editor.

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

**Should we search for the name before we call `add`?**

`seen.add(name)` already reports whether it added a new entry. Follow the three calls. We get `true` for `Read`, `true` for `Write` and `false` for the second `Read`. The `!` reverses that answer, so only the third call leads to a warning. The order of the input list determines when we see it.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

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

![Java editor and PowerShell mock-up for `Lesson17.java`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
Duplicate: Read
Distinct: 2
```

The third name already belongs to the set. Display that occurrence as a duplicate. The two distinct names remain available for later checks.

## 5. Try one change

Change the last Read to a lower-case read. Then try a fourth entry called Write.

**In your editor** · For the second run use `List.of("Read", "Write", "read", "Write")`.

**Check your answer.** With exact spelling, read and Read differ. After adding Write again the program reports Write as a duplicate. The final number of distinct names is three.

**If you get stuck.** Do not rely on the order of a HashSet when printing the names. We only ask it for the number of distinct entries.

We compare names exactly as written. A different naming rule would have to be applied consistently to every row.

**Further practice** · [Group deliveries with collections](../../../../../lessons/03-native-code/learning-java/15-group-deliveries-with-collections.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../016/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../018/lesson.md)
