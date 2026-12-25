<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/012/lesson.md

PURPOSE:
Teach Keep valid rows visible with a complete local Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 012 · Keep valid rows visible

[Video script](script.md) · [Example file](Lesson12.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**If the first row fails a check, how do we continue with the rest of the report?**

Give each row a name and two counts. Then ask the same question of every row. We’ll skip the subtraction for an invalid count and move on to the next row.

## 1. Construct two rows

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

A record is a compact Java class for a set of values. Its header declares three components. Java supplies a constructor and a method to read each component.

## 2. Save `Lesson12.java`

Type this example in a plain text file, or save [the complete source](Lesson12.java) under the same name. The enhanced loop gives us one Row at a time. Print the name without a newline so the number or error message fits on the same line.

```java
record Row(String name, int plan, int done) {}

public class Lesson12 {
    public static void main(String[] args) {
        Row[] rows = {new Row("Read", 4, 4), new Row("Write", 4, 3)};
        for (Row row : rows) {
            System.out.print(row.name() + ": ");
            if (row.done() < 0 || row.done() > row.plan()) {
                System.out.println("invalid");
                continue;
            }
            System.out.println(row.plan() - row.done());
        }
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
javac Lesson12.java
java Lesson12
```

**Ubuntu · Bash**

```bash
javac Lesson12.java
java Lesson12
```

![Java editor and terminal mock-up for Keep valid rows visible](screen.svg)

## 4. Check the count

If done is negative or exceeds plan, continue advances to the next row. Otherwise the subtraction gives zero for Read and one for Write.

![Construct two rows — Read and Write. Check the count — 0 through 4. Print each difference — 0 and 1](trace.svg)

**Expected terminal output**

```text
Read: 0
Write: 1
```

## 5. Print each difference

How can I make sure an invalid first row won’t hide the second?

**Check your result.** Change the last argument of the Read constructor to five. The first line should say Read followed by invalid. The Write line still shows one. Restore four and try minus one in the second row.

**If you get stuck.** Use the course JDK 21 setup for records. Check javac -version if the compiler cannot recognise the record declaration.

**Related reading** · [Compare with D](../../../learning-d/practical/024/lesson.md)

[Previous lesson](../011/lesson.md) · [All Java demonstrations](../index.md) · [Continue the course](../../../../../lessons/03-native-code/learning-java/index.md) · [Next lesson](../013/lesson.md)
