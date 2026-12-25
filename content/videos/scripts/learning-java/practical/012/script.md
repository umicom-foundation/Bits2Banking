<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/012/script.md

PURPOSE:
Record Keep valid rows visible with a live Java demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 012 · Keep valid rows visible

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson12.java](Lesson12.java). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
javac Lesson12.java
java Lesson12
```

**Ubuntu Bash**

```bash
javac Lesson12.java
java Lesson12
```

## 0:00–0:26 · Construct two rows

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Sara.** If the first row fails a check, how do we continue with the rest of the report?

**Sammy.** Give each row a name and two counts. Then ask the same question of every row. We’ll skip the subtraction for an invalid count and move on to the next row.

## 0:26–1:02 · Read the example

*Zoom to Lesson12.java. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Java editor and terminal mock-up for Keep valid rows visible](screen.svg)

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

**Sammy.** A record is a compact Java class for a set of values. Its header declares three components. Java supplies a constructor and a method to read each component.

**Sara.** The parentheses after each component name tell me I’m calling a method.

**Sammy.** The enhanced loop gives us one Row at a time. Print the name without a newline so the number or error message fits on the same line.

## 1:02–1:43 · Check the count

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Construct two rows — Read and Write. Check the count — 0 through 4. Print each difference — 0 and 1](trace.svg)

*Pointer order* · `Read and Write → 0 through 4 → 0 and 1`

**Sammy.** If done is negative or exceeds plan, continue advances to the next row. Otherwise the subtraction gives zero for Read and one for Write.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
Read: 0
Write: 1
```

## 1:43–2:38 · Print each difference

**Sara.** How can I make sure an invalid first row won’t hide the second?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Change the last argument of the Read constructor to five. The first line should say Read followed by invalid. The Write line still shows one. Restore four and try minus one in the second row.

[Practise this example](lesson.md) · [Java recording guide](../index.md) · [Next script](../013/script.md)
