<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/022/lesson.md

PURPOSE:
Teach A guard before each calculation with a complete Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 022 · Distinguish a missing field from an excess count

[Recording script](script.md) · [Source file](Lesson22.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**If both counts are valid numbers, can the row still be wrong?**

Take Write with a plan of four and a completed count of five. Neither number has a spelling error. The problem only appears when we compare them.

## 1. Check the relationship between fields

Read the three inputs in order. Write has three completed, Read has five and Save has an empty final field. Which ones can reach the comparison? Work with these exact names and one-digit counts for this exercise.

![Each row needs a shape check and a number check](trace.svg)

**A guard before each calculation**

The negative limit tells split to retain the last empty field. Check the number of parts and the presence of a name before attempting to read both numbers.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use JDK 21. The filename and public class name must match exactly.

Create `Lesson22.java` in your editor.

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

**What happens to the empty string after the final bar in `Save|4|`?**

`split("[|]", -1)` keeps the missing value as an empty string. In `countOf` that string fails the one-digit minimum. The method returns −1 before calling `Integer.parseInt`. The caller reports an invalid field. For `Read|4|5` both conversions succeed, so we reach a different check and report that five exceeds four.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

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

![Java editor and PowerShell mock-up for `Lesson22.java`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
Write: 1 left
Read: over plan
Save: invalid field
```

The first line leaves one. The second has a completed count above the plan. The missing value on the last line prevents the calculation altogether. We can now tell the reader what to correct.

## 5. Try one change

Complete the last line with a zero. Then change just the plan on the second line to five.

**In your editor** · The last two strings should now be `"Read|5|5"` and `"Save|4|0"`. Leave the extraction code alone.

**Check your answer.** The last line now has four left. The second leaves zero. Entering zero supplies a number. It is a different decision from filling in a missing value automatically.

**If you get stuck.** Keep the last argument of split negative. If the last empty field disappears, the row gets the shape warning before the number checks.

An absent value and a completed count of zero need different treatment.

**Further practice** · [Test and debug a boundary](../../../../../lessons/03-native-code/learning-java/17-test-and-debug-a-boundary.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../021/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../023/lesson.md)
