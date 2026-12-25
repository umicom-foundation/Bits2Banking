<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/030/lesson.md

PURPOSE:
  Teach the Java exercise “Calculate what remains”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 030 · Calculate what remains

[Video script](script.md) · [Lesson30.java](Lesson30.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**Why does the screen still show one check left after the last check finished?**

A method is a function we call on an object. This method uses the counts in that object. We can calculate the number left whenever we need it, so we have one less value to store.

## 1. One calculation for two rows

Write down two rows. Write has a plan of four and three completed. Read has the same plan and all four completed. Subtract the completed count from the plan for each row.

![The same method uses the counts of the row you selected.](trace.svg)

## 2. Add a method to a record

Open your [practice folder](../index.md) for JDK 21. Match every capital letter in the filename to the public class. Compile again after a source edit.

The braces after the record header can contain methods. The `int` in `int left()` describes the type of the answer. Look for `return` to see the calculation that produces it.

Create `Lesson30.java` in your editor. Type the complete program or open [Lesson30.java](Lesson30.java).

```java
public class Lesson30 {
    record Row(String name, int plan, int done) {
        int left() {
            return plan - done;
        }
    }

    public static void main(String[] args) {
        var write = new Row("Write", 4, 3);
        var read = new Row("Read", 4, 4);
        System.out.println(write.name() + " " + write.left());
        System.out.println(read.name() + " " + read.left());
    }
}
```

Put your finger on Write and follow the first call to left. Which two values can it see? Now move to Read and follow the second call. The calculation stays in one place. The row supplying the numbers changes.

**Do we need to give the number left a place in the header?**

The header lists the values that make up each row. We can put a method between the braces to calculate an answer from them. When we call write.left, the method reads Write’s fields. A call on read uses the other object. Neither call changes the record.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
javac Lesson30.java
java Lesson30
```

**Ubuntu Bash**

```bash
javac Lesson30.java
java Lesson30
```

![Java editor and PowerShell mock-up with the expected result for Lesson30.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Write 1
Read 0
```

Write gives us four minus three, which is one. Read gives us four minus four, which is zero. There’s no extra value to remember to change the next time a check finishes.

## 5. Try a change

**Could we prove that changing Write leaves Read alone?**

Change the completed count for Write from 3 to 2. Keep its plan at 4. Leave Read alone and call the same calculation again.

**In your editor** · Set `var write = new Row("Write", 4, 2);`.

**Check your answer.** Write now has two checks left. Read still has zero. If both answers changed, look at which row you used on each output line. Calling the calculation twice on Write would give you the same answer twice.

**If you get stuck.** Place `left()` inside the record braces. Keep `main` inside the enclosing lesson class and outside the record.

What would happen if someone entered five completed checks against a plan of four?

[Previous lesson](../029/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../031/lesson.md)
