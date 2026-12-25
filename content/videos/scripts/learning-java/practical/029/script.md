<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/029/script.md

PURPOSE:
  Demonstrate the Java exercise “Give each field a name”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 029 · Give each field a name

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson29.java](Lesson29.java). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:26 · From text to an object

*At the office workstation, Islam points to @image1. Follow the labels on the screen from name to plan to done.*

**Islam.** Sammy, both of these numbers belong to Write. Which one tells me how many checks we finished?

**Sammy.** Look at the row we read last time. Write, four, three. We planned four checks and finished three. Now cover the labels. There’s nothing about the number three itself that tells you it’s a completed count. Let’s put those headings into the program.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Write the three headings name, plan and done on paper. Put the fields of Write|4|3 underneath them, one field per column.*

![A report row has three named fields.](trace.svg)

**Sammy.** Find the line where we define the new type. That’s its declaration. Now move along the line where we create the row. Match each value with the field in the same position. We’ll start with those values already separated so we can concentrate on how the program stores them.

## 1:07–2:13 · Declare a record and read its components

**Islam.** Why is there a pair of parentheses after done?

**Sammy.** The record header lists three components and their types. Java supplies methods for reading them. Calling row.done returns the third value. The word new asks Java to construct a Row. The order of the arguments must match the order in the record header.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
Row row = new Row("Write", 4, 3);
```

![Java editor and PowerShell mock-up with the expected result for Lesson29.java](screen.svg)

```text
Write
Plan 4
Done 3
```

**Sammy.** Read the three output lines as one record. Write identifies the check. The next line gives the plan of four. The final line shows the three already done. We haven’t calculated anything yet.

## 2:13–3:09 · Try the change

**Islam.** If I finish another check, do I have to change the four as well?

**Sammy.** Change only the last 3 to 4 where you create the row. Predict which output line will change, save and run again.

*Wait for an answer. Use `Row row = new Row("Write", 4, 4);`. Leave the component declarations in place.*

**Sammy.** The first two lines stay the same. The last now says Done 4. Both counts happen to be equal, but they still answer two different questions. To see the difference again, change just the plan to five. Next time, let’s ask the row itself how many checks are left.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../028/script.md) · [Recording guide](../index.md) · [Next script](../030/script.md)
