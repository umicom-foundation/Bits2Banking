<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/020/script.md

PURPOSE:
Present A literal bar in a Java split pattern with the Java example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 020 · Split a record and keep its last field

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson20.java](Lesson20.java). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
javac Lesson20.java
java Lesson20
```

**Ubuntu Bash**

```bash
javac Lesson20.java
java Lesson20
```

## 0:00–0:25 · Which field is absent?

*Show Write, four and three together on one line in the editor. Use @image1 for the screen.*

**Sara.** The whole row arrived as one line of text. How do I tell where the name ends?

**Sammy.** Our practice file puts a vertical bar between the name, the planned count and the completed count. We’ll separate those fields before attempting any arithmetic.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Place the pointer on each vertical bar. Cover the last digit and point to the space where the missing value belongs.*

![Two separators mark three fields](trace.svg)

**Sammy.** Copy Write|4|3 onto paper. Mark the two separators. Read the part before the first, the part between them and the part after the last one. The first argument to split is a regular expression. Inside square brackets the bar matches a single literal bar. A negative limit keeps empty fields at the end of the line.

## 1:04–1:54 · Separate the fields of a line

**Sara.** If a field is missing altogether, is it safe to read position two?

**Sammy.** Check the length first. When the length differs from three the OR expression stops there. Only a three-field array reaches the tests for empty strings.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```java
String[] fields = line.split("[|]", -1);
```

![Java editor and PowerShell mock-up for `Lesson20.java`](screen.svg)

```java
public class Lesson20 {
    public static void main(String[] args) {
        String line = "Write|4|3";
        String[] fields = line.split("[|]", -1);
        if (fields.length != 3 || fields[0].isEmpty() ||
                fields[1].isEmpty() || fields[2].isEmpty()) {
            System.out.println("Invalid row");
        } else {
            System.out.println("Name: " + fields[0]);
            System.out.println("Plan: " + fields[1]);
            System.out.println("Done: " + fields[2]);
        }
    }
}
```

*Run the saved example. Leave the output visible while Sara checks the prediction.*

```text
Name: Write
Plan: 4
Done: 3
```

**Sammy.** The program prints three pieces of text. Four and three look like numbers, yet they are still strings. An empty piece is different from a missing separator.

## 1:54–2:42 · Change one input

**Sara.** What would be lost if the program dropped an empty field at the end?

**Sammy.** Try Write|4| and then Write|4|3|2. Count the separators as well as the visible values.

*Editor cue · Use `String line = "Write|4|";` for the first change. Leave the expression passed to `split` unchanged.*

*Pause for a prediction. Show the edit and rebuild before running again.*

**Sammy.** The first line has three fields with an empty last field. The other has four fields. Both must be refused before those pieces can form a valid report row. This format has no quoting rule. A name containing a vertical bar would need a different format.

*Switch @image1 to the two invalid rows. Identify the empty slot and the extra field.*

![Both entries must be rejected. The first has no completed count. The second contains an extra field.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../021/script.md)
