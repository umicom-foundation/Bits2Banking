<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/033/lesson.md

PURPOSE:
  Teach the Java exercise “Tell zero from a missing name”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 033 · Tell zero from a missing name

[Video script](script.md) · [Lesson33.java](Lesson33.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**Can zero mean that a name is missing?**

A key lets us retrieve a value by name. This exercise stores the number of checks **left**. We need to distinguish a check that is complete from one we haven’t recorded.

## 1. Look up a value by name

Draw two columns headed Name and Left. Put Read beside 0 and Write beside 1. Leave Save out. Circle the names you can look up.

![A missing key and a stored zero give different answers.](trace.svg)

## 2. Check a TreeMap before reading

Open your [practice folder](../index.md) for JDK 21. Match every capital letter in the filename to the public class. Compile again after a source edit.

A `TreeMap<String, Integer>` stores a number for each distinct text key. A call to `put` supplies the key first and the number second. This map keeps its keys in sorted order.

Create `Lesson33.java` in your editor. Type the complete program or open [Lesson33.java](Lesson33.java).

```java
import java.util.TreeMap;

public class Lesson33 {
    public static void main(String[] args) {
        var left = new TreeMap<String, Integer>();
        left.put("Read", 0);
        left.put("Write", 1);
        for (String name : new String[]{"Read", "Save"}) {
            if (left.containsKey(name)) {
                System.out.println(name + " " + left.get(name));
            } else {
                System.out.println(name + " missing");
            }
        }
    }
}
```

Ask for Read first. Point to the name before you point to its number. Now ask for Save and try to find its row. We have no number to read. The first question has to be whether the key exists.

**If I called get for Save, would I get zero?**

Here get would give us null for that missing key. The values in this map are Integer objects. Converting null to a plain int would fail. We ask containsKey first and store only actual numbers. That also keeps the search clear if a map could otherwise contain null values.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
javac Lesson33.java
java Lesson33
```

**Ubuntu Bash**

```bash
javac Lesson33.java
java Lesson33
```

![Java editor and PowerShell mock-up with the expected result for Lesson33.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Read 0
Save missing
```

Read is present, so we print its stored zero. Save has no entry. The program prints missing for that name. Looking up a name here should leave the original two entries intact.

## 5. Try a change

**How would that look if we had finished Save as well?**

Add an entry for Save with zero left. Keep both searches exactly as they are.

**In your editor** · Add `left.put("Save", 0);` just before the loop.

**Check your answer.** The second line changes from Save missing to Save 0. It’s a small change in the output with an important meaning. We can now point to a record that supports that zero.

![Save now has an entry. Both zeroes come from the report.](practice.svg)

**If you get stuck.** Use `Integer` for the value type inside the angle brackets. Java’s generic types need reference types. Java wraps the literal zero for you.

When the number zero is allowed, make sure a failed search has a separate answer.

[Previous lesson](../032/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../034/lesson.md)
