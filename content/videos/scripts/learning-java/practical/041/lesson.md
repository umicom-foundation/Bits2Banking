<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/041/lesson.md

PURPOSE:
  Teach the Java exercise “Turn a line into a checked row”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 041 · Turn a line into a checked row

[Video script](script.md) · [Lesson41.java](Lesson41.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**Is a row ready to use once we’ve separated the fields?**

A parser turns text into values that the program can use. We’ll accept exactly three fields separated by vertical bars. The name must be nonempty. Each count needs one to three digits from 0 to 9. The completed count must fit the plan.

## 1. Build a row only after validation

Put three lines beside one another. Read|4|4 has both counts. Save|4| ends at the second bar. Write|4|5 has two numbers but the last one exceeds the plan. Label the first point where each bad row fails.

![A missing last field cannot supply a count.](trace.svg)

## 2. Check fields before creating a record

Open your [practice folder](../index.md) for JDK 21. Match every capital letter in the filename to the public class. Compile again after a source edit.

Create `Lesson41.java` in your editor. Type the complete program or open [Lesson41.java](Lesson41.java).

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

Follow the good line first. Keep the name, convert the two digit fields, then compare the counts. For this small format we allow one to three ordinary digits in each count. Spaces, signs and extra fields aren’t part of that format.

### Follow one good line

1. Start with the call `Row row = parse(line)`. The declared result type tells you that a successful call gives us a `Row` object.
2. For `Read|4|4`, splitting gives three strings. In the pattern `[0-9]{1,3}`, the brackets select a digit and the braces allow one to three of them. Both counts match before we convert either one.
3. In `new Row(fields[0], new Counts(plan, done))`, the new Counts object goes into the second component. In `row.counts().done()` we follow those two levels in reverse to read the completed count.

**Why is there a minus one in the call to split?**

It keeps trailing empty strings. That means we can actually see the empty field at the end of Save. The digit pattern requires between one and three digits, so an empty string fails. We convert only after both patterns match. Then we check that the completed count fits the plan.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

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

![Java editor and PowerShell mock-up with the expected result for Lesson41.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Read 4
invalid row
invalid row
```

Read supplies four completed checks. The other lines each give invalid row, for different reasons. The loop handles each row separately here so you can see both problems in one run. We haven’t saved a partial result.

## 5. Try a change

**What changes if I put a zero after the last bar in Save?**

Replace Save|4| with Save|4|0. Keep the other two strings unchanged. Predict the line between Read and the last error.

**In your editor** · Change the second string in the array to `"Save|4|0"`.

**Check your answer.** The middle line now says Save 0. The single character zero gives us a real count. Write still fails because five is greater than four. Correcting one row leaves the other checks in place.

**If you get stuck.** Keep the square brackets around the vertical bar. The separator argument is a regular expression and a bare bar has another meaning.

Next we’ll use the line number and filename to show where the first problem happened.

[Previous lesson](../040/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../042/lesson.md)
