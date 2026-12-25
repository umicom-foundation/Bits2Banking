<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/029/lesson.md

PURPOSE:
  Teach the Java exercise “Give each field a name”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 029 · Give each field a name

[Video script](script.md) · [Lesson29.java](Lesson29.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**In `Write|4|3`, which number tells us how many checks we finished?**

The bars in `Write|4|3` separate the fields. In [lesson 28](../028/lesson.md) we checked that line. Here we start after the check, with a name and two integers. An object lets us keep those three values together.

## 1. From text to an object

Write the three headings `name`, `plan` and `done` on paper. Put the fields of `Write|4|3` underneath them, one field per column.

![A report row has three named fields.](trace.svg)

## 2. Declare a record and read its components

Open your [practice folder](../index.md) for JDK 21. Match every capital letter in the filename to the public class. Compile again after a source edit.

In `record Row(String name, int plan, int done)`, `String` identifies the text component. The two `int` components hold whole numbers. The record declaration describes the shape of a row. `new Row` creates one such row.

Create `Lesson29.java` in your editor. Type the complete program or open [Lesson29.java](Lesson29.java).

```java
public class Lesson29 {
    record Row(String name, int plan, int done) {}

    public static void main(String[] args) {
        Row row = new Row("Write", 4, 3);
        System.out.println(row.name());
        System.out.println("Plan " + row.plan());
        System.out.println("Done " + row.done());
    }
}
```

Find the line where we define the new type. That’s its declaration. Now move along the line where we create the row. Match each value with the field in the same position. We’ll start with those values already separated so we can concentrate on how the program stores them.

**Why is there a pair of parentheses after done?**

The record header lists three components and their types. Java supplies methods for reading them. Calling row.done returns the third value. The word new asks Java to construct a Row. The order of the arguments must match the order in the record header.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
javac Lesson29.java
java Lesson29
```

**Ubuntu Bash**

```bash
javac Lesson29.java
java Lesson29
```

![Java editor and PowerShell mock-up with the expected result for Lesson29.java](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Write
Plan 4
Done 3
```

Read the three output lines as one record. Write identifies the check. The next line gives the plan of four. The final line shows the three already done. We haven’t calculated anything yet.

## 5. Try a change

**If I finish another check, do I have to change the four as well?**

Change only the last 3 to 4 where you create the row. Predict which output line will change, save and run again.

**In your editor** · Use `Row row = new Row("Write", 4, 4);`. Leave the component declarations in place.

**Check your answer.** The first two lines stay the same. The last now says Done 4. Both counts happen to be equal, but they still answer two different questions. To see the difference again, change just the plan to five.

**If you get stuck.** Save as `Lesson29.java`. A record here is a small type inside the public class. Run the class containing main.

Next time, let’s ask the row itself how many checks are left.

[Previous lesson](../028/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../030/lesson.md)
