<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/022/script.md

PURPOSE:
Present A guard before each calculation with the Java example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 022 · Distinguish a missing field from an excess count

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson22.java](Lesson22.java). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
javac Lesson22.java
java Lesson22
```

**Ubuntu Bash**

```bash
javac Lesson22.java
java Lesson22
```

## 0:00–0:25 · Which test finds a missing value?

*Set the three input lines next to the editor. Cover the calculated counts. Use @image1 for the screen.*

**Islam.** If both counts are valid numbers, can the row still be wrong?

**Sammy.** Take Write with a plan of four and a completed count of five. Neither number has a spelling error. The problem only appears when we compare them.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Cover the completed field on the last row. Point to the check that stops subtraction there.*

![Each row needs a shape check and a number check](trace.svg)

**Sammy.** Read the three inputs in order. Write has three completed, Read has five and Save has an empty final field. Which ones can reach the comparison? Work with these exact names and one-digit counts for this exercise. The negative limit tells split to retain the last empty field. Check the number of parts and the presence of a name before attempting to read both numbers.

## 1:04–2:10 · Check the relationship between fields

**Islam.** Would an empty string arrive at parseInt and throw an exception?

**Sammy.** CountOf checks the pattern first. An empty string cannot match even the one-digit minimum, so it returns minus one. We reserve the subtraction for two accepted counts in the right order.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```java
int plan = countOf(fields[1]);
```

![Java editor and PowerShell mock-up for `Lesson22.java`](screen.svg)

```java
public class Lesson22 {
    static int countOf(String field) {
        if (!field.matches("[0-9]{1,3}")) return -1;
        return Integer.parseInt(field);
    }

    public static void main(String[] args) {
        String[] rows = {"Write|4|3", "Read|4|5", "Save|4|"};
        for (String line : rows) {
            String[] fields = line.split("[|]", -1);
            if (fields.length != 3 || fields[0].isEmpty()) {
                System.out.println("Invalid row");
                continue;
            }
            int plan = countOf(fields[1]);
            int done = countOf(fields[2]);
            System.out.print(fields[0] + ": ");
            if (plan < 0 || done < 0) System.out.println("invalid field");
            else if (done > plan) System.out.println("over plan");
            else System.out.println((plan - done) + " left");
        }
    }
}
```

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
Write: 1 left
Read: over plan
Save: invalid field
```

**Sammy.** The first line leaves one. The second has a completed count above the plan. The missing value on the last line prevents the calculation altogether. We can now tell the reader what to correct.

## 2:10–3:10 · Change one input

**Islam.** What happens if I type zero where the field is missing?

**Sammy.** Complete the last line with a zero. Then change just the plan on the second line to five.

*Editor cue · The last two strings should now be `"Read|5|5"` and `"Save|4|0"`. Leave the extraction code alone.*

*Pause for a prediction. Show the edit, save and rebuild before running again.*

**Sammy.** The last line now has four left. The second leaves zero. Entering zero supplies a number. It is a different decision from filling in a missing value automatically. An absent value and a completed count of zero need different treatment.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../023/script.md)
