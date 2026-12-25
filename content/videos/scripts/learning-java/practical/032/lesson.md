<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/032/lesson.md

PURPOSE:
  Teach the Java exercise “Keep the previous version”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 032 · Keep the previous version

[Video script](script.md) · [Lesson32.java](Lesson32.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**How do we retain an earlier reading after a correction?**

A snapshot keeps the values at a particular time. Use the simple row from lesson 29 with counts you’ve already checked. Today we’ll keep both versions in memory and compare them before working with two files.

## 1. Two versions of one check

Label two columns Before and After. Put three under Before. We’ll make the new completed count four while keeping the name and plan the same.

![The earlier version keeps its original count.](trace.svg)

## 2. Make a second record

Open your [practice folder](../index.md) for JDK 21. Match every capital letter in the filename to the public class. Compile again after a source edit.

The word `var` tells the compiler to work out the type from the value on the right. Here both variables hold references to Row objects. Count the two `new Row` expressions to see where those objects come from.

Create `Lesson32.java` in your editor. Type the complete program or open [Lesson32.java](Lesson32.java).

```java
public class Lesson32 {
    record Row(String name, int plan, int done) {}

    public static void main(String[] args) {
        var before = new Row("Write", 4, 3);
        var after = new Row(before.name(), before.plan(), 4);
        System.out.println("Before " + before.done());
        System.out.println("After " + after.done());
    }
}
```

Find the line that creates the earlier row and stop there. We have only one version so far. Now follow the next step. We need the same name, the same plan and just one different count. Look at the two output statements before running them.

**Can I write after equals before and then give after a different count?**

Assignment alone would give two references to one record. The components of that record are final. Instead, take the name and plan from before and use them with the revised count to construct another Row. Both records are now available to the output lines.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
javac Lesson32.java
java Lesson32
```

**Ubuntu Bash**

```bash
javac Lesson32.java
java Lesson32
```

![Java editor and PowerShell mock-up with the expected result for Lesson32.java](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Before 3
After 4
```

The first line still says three. The second says four. The example deliberately uses simple fields. If a row later holds an editable list, you’ll need to decide whether both versions should share that list.

## 5. Try a change

**What if I’m correcting the figure downwards?**

Set the revised count to 2. Leave the earlier 3 untouched. Save and run the example again.

**In your editor** · Use `var after = new Row(before.name(), before.plan(), 2);`.

**Check your answer.** Before still reads three and After now reads two. A correction can go either way. If we had simply changed the original, we’d have lost the number we need for the comparison.

**If you get stuck.** The generated `done()` method has no parameter. It reads a value. Construct a new record to supply a new value.

Try to explain which line gives you two versions before looking at the output.

[Previous lesson](../031/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../033/lesson.md)
