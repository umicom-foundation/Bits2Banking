<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/034/lesson.md

PURPOSE:
  Teach the Java exercise “Keep the first accepted value”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 034 · Keep the first accepted value

[Video script](script.md) · [Lesson34.java](Lesson34.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**Which value survives if a report repeats a name?**

This time we store the number **done**. Two entries for the same name in one report need attention. We’ll keep the first accepted value and show a warning when another one arrives.

## 1. One name in one report

Write the two attempts in order, Write with 3 followed by Write with 4. Circle the first value. This time we are recording completed checks.

![The first insertion keeps the value three.](trace.svg)

## 2. Insert only an absent key

Open your [practice folder](../index.md) for JDK 21. Match every capital letter in the filename to the public class. Compile again after a source edit.

The first insertion uses `put` because the map is empty. On the second attempt `putIfAbsent` lets us ask for an insertion only when a count is missing.

Create `Lesson34.java` in your editor. Type the complete program or open [Lesson34.java](Lesson34.java).

```java
import java.util.TreeMap;

public class Lesson34 {
    public static void main(String[] args) {
        var done = new TreeMap<String, Integer>();
        done.put("Write", 3);
        Integer previous = done.putIfAbsent("Write", 4);
        if (previous != null) {
            System.out.println("Duplicate Write");
        }
        System.out.println("Kept " + done.get("Write"));
    }
}
```

Start with an empty index. Put Write and three into it. Before adding four, ask what evidence you would lose if the second attempt replaced the first. Watch the line that decides whether the second value goes in.

**What comes back from putIfAbsent if a name was already there?**

With our non-null counts it gives back the earlier integer. We can test that reference against null to decide whether to report a duplicate. We avoid null values here because a key mapped to null would be treated as available for this operation.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
javac Lesson34.java
java Lesson34
```

**Ubuntu Bash**

```bash
javac Lesson34.java
java Lesson34
```

![Java editor and PowerShell mock-up with the expected result for Lesson34.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Duplicate Write
Kept 3
```

We see the warning first. Then we look up Write again and get three. Reading the stored value after the attempt is important. A warning alone wouldn’t prove that the earlier value survived.

## 5. Try a change

**If the second value were three as well, would it still be a duplicate?**

Replace the second count of 4 with 3. Keep both names identical and leave the warning in place.

**In your editor** · Use `Integer previous = done.putIfAbsent("Write", 3);`.

**Check your answer.** The output is identical. We saw the key Write twice. The rule is about how many times the name appeared in this report. The fact that the two numbers agree doesn’t give us permission to ignore the extra row.

**If you get stuck.** Keep `previous` as an `Integer`. On a successful first insertion the result can be null, which cannot be unboxed into an int.

In the next example, the two counts come from different versions. Then we do want to compare them.

[Previous lesson](../033/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../035/lesson.md)
