<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/030/script.md

PURPOSE:
  Demonstrate the Java exercise “Calculate what remains”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 030 · Calculate what remains

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson30.java](Lesson30.java). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:26 · One calculation for two rows

*At the office workstation, Adam points to @image1. Put the two rows side by side. Trace the calculation for Write, then move the pointer to Read.*

**Adam.** I stored one as the number left. I’ve just finished Write, and the screen still says one. Why?

**Sammy.** We changed the completed count and forgot to update the extra number. Let’s keep just the two counts we can check against the report. Whenever we want to display what remains, we’ll subtract the completed count from the plan at that moment.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Write down two rows. Write has a plan of four and three completed. Read has the same plan and all four completed. Subtract the completed count from the plan for each row.*

![The same method uses the counts of the row you selected.](trace.svg)

**Sammy.** Put your finger on Write and follow the first call to left. Which two values can it see? Now move to Read and follow the second call. The calculation stays in one place. The row supplying the numbers changes.

## 1:07–2:13 · Add a method to a record

**Adam.** Do we need to give the number left a place in the header?

**Sammy.** The header lists the values that make up each row. We can put a method between the braces to calculate an answer from them. When we call write.left, the method reads Write’s fields. A call on read uses the other object. Neither call changes the record.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
int left() {
```

![Java editor and PowerShell mock-up with the expected result for Lesson30.java](screen.svg)

```text
Write 1
Read 0
```

**Sammy.** Write gives us four minus three, which is one. Read gives us four minus four, which is zero. There’s no extra value to remember to change the next time a check finishes.

## 2:13–3:09 · Try the change

**Adam.** Could we prove that changing Write leaves Read alone?

**Sammy.** Change the completed count for Write from 3 to 2. Keep its plan at 4. Leave Read alone and call the same calculation again.

*Wait for an answer. Set `var write = new Row("Write", 4, 2);`.*

**Sammy.** Write now has two checks left. Read still has zero. If both answers changed, look at which row you used on each output line. Calling the calculation twice on Write would give you the same answer twice. What would happen if someone entered five completed checks against a plan of four?

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../029/script.md) · [Recording guide](../index.md) · [Next script](../031/script.md)
