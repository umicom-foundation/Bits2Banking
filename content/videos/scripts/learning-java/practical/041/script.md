<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/041/script.md

PURPOSE:
  Demonstrate the Java exercise “Turn a line into a checked row”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 041 · Turn a line into a checked row

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson41.java](Lesson41.java). Start with the unedited example. Cover the result until the first run.

**Windows PowerShell**

```powershell
javac Lesson41.java
java Lesson41
```

**Ubuntu Bash**

```bash
javac Lesson41.java
java Lesson41
```

## 0:00–0:29 · Build a row only after validation

*At the office workstation, Islam points to @image1. Underline the two bars. Hold on the empty last field and then display the zero beside it.*

**Islam.** Why can’t I just split the line at the bars and start comparing?

**Sammy.** Splitting tells us where the pieces are. It doesn’t tell us whether we can use them. Look at the second line. The final bar is there, but there’s nothing after it. We need a count before that row can take part in a comparison.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Put three lines beside one another. Read|4|4 has both counts. Save|4| ends at the second bar. Write|4|5 has two numbers but the last one exceeds the plan. Label the first point where each bad row fails.*

![A missing last field cannot supply a count.](trace.svg)

**Sammy.** Follow the good line first. Keep the name, convert the two digit fields, then compare the counts. For this small format we allow one to three ordinary digits in each count. Spaces, signs and extra fields aren’t part of that format.

## 1:16–2:40 · Check fields before creating a record

**Islam.** Why is there a minus one in the call to split?

**Sammy.** It keeps trailing empty strings. That means we can actually see the empty field at the end of Save. The digit pattern requires between one and three digits, so an empty string fails. We convert only after both patterns match. Then we check that the completed count fits the plan.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
String[] fields = line.split("[|]", -1);
```

![Java editor and PowerShell mock-up with the expected result for Lesson41.java](screen.svg)

```text
Read 4
invalid row
invalid row
```

**Sammy.** Read supplies four completed checks. The other lines each give invalid row, for different reasons. The loop handles each row separately here so you can see both problems in one run. We haven’t saved a partial result.

## 2:40–3:48 · Try the change

**Islam.** What changes if I put a zero after the last bar in Save?

**Sammy.** Replace Save|4| with Save|4|0. Keep the other two strings unchanged. Predict the line between Read and the last error.

*Wait for an answer. Change the second string in the array to `"Save|4|0"`.*

**Sammy.** The middle line now says Save 0. The single character zero gives us a real count. Write still fails because five is greater than four. Correcting one row leaves the other checks in place. Next we’ll use the line number and filename to show where the first problem happened.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

**Lesson41.java** · Complete example

```java
public class Lesson41 {
    record Counts(int plan, int done) {}

    record Row(String name, Counts counts) {}

    static Row parse(String line) {
        String[] fields = line.split("[|]", -1);
        if (fields.length != 3 || fields[0].isEmpty()
                || !fields[1].matches("[0-9]{1,3}")
                || !fields[2].matches("[0-9]{1,3}")) {
            throw new IllegalArgumentException("invalid row");
        }
        int plan = Integer.parseInt(fields[1]);
        int done = Integer.parseInt(fields[2]);
        if (done > plan) {
            throw new IllegalArgumentException("invalid row");
        }
        return new Row(fields[0], new Counts(plan, done));
    }

    public static void main(String[] args) {
        String[] lines = {"Read|4|4", "Save|4|", "Write|4|5"};
        for (String line : lines) {
            try {
                Row row = parse(line);
                System.out.println(row.name() + " " + row.counts().done());
            } catch (IllegalArgumentException error) {
                System.out.println(error.getMessage());
            }
        }
    }
}
```

[Practise this example](lesson.md) · [Previous script](../040/script.md) · [Recording guide](../index.md) · [Next script](../042/script.md)
