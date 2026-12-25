<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/020/lesson.md

PURPOSE:
Teach A literal bar in a Java split pattern with a complete Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 020 · Split a record and keep its last field

[Recording script](script.md) · [Source file](Lesson20.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**The whole row arrived as one line of text. How do I tell where the name ends?**

Our practice file puts a vertical bar between the name, the planned count and the completed count. We’ll separate those fields before attempting any arithmetic.

## 1. Separate the fields of a line

Copy Write|4|3 onto paper. Mark the two separators. Read the part before the first, the part between them and the part after the last one.

![Two separators mark three fields](trace.svg)

**A literal bar in a Java split pattern**

The first argument to split is a regular expression. Inside square brackets the bar matches a single literal bar. A negative limit keeps empty fields at the end of the line.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use JDK 21. The filename and public class name must match exactly.

Create `Lesson20.java` in your editor.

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

**Can the program reach `fields[2]` when the row has just two fields?**

For `Write|4` the first condition, `fields.length != 3`, is true. Java already knows that the whole expression joined by `||` must be true, so it skips the remaining checks. For `Write|4|` the length is three because `split` keeps the empty final field. This time `fields[2].isEmpty()` catches the problem.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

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

![Java editor and PowerShell mock-up for `Lesson20.java`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
Name: Write
Plan: 4
Done: 3
```

The program prints three pieces of text. Four and three look like numbers, yet they are still strings. An empty piece is different from a missing separator.

## 5. Try one change

Try Write|4| and then Write|4|3|2. Count the separators as well as the visible values.

**In your editor** · Use `String line = "Write|4|";` for the first change. Leave the expression passed to `split` unchanged.

**Check your answer.** The first line has three fields with an empty last field. The other has four fields. Both must be refused before those pieces can form a valid report row.

![Both entries must be rejected. The first has no completed count. The second contains an extra field.](practice.svg)

**If you get stuck.** A bar by itself has a special meaning in a regular expression. Keep the square brackets and the negative limit.

This format has no quoting rule. A name containing a vertical bar would need a different format.

**Further practice** · [Read a file and explain errors](../../../../../lessons/03-native-code/learning-java/16-read-a-file-and-explain-errors.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../019/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../021/lesson.md)
