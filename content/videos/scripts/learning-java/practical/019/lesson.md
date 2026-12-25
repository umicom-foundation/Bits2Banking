<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/019/lesson.md

PURPOSE:
Teach Order a mutable list by one integer field with a complete Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 019 · Order a list with a Comparator

[Recording script](script.md) · [Source file](Lesson19.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**Two checks have the same amount of work left. Which one should come first?**

Sort the report by the remaining count, with the largest first. If two counts tie, keep their original order. A stable sort makes that last part predictable.

## 1. Order rows without losing ties

Write Read with one remaining, Write with three and Save with one. Underline the two ones and note which appears first.

![A stable sort preserves the order of tied rows](trace.svg)

**Order a mutable list by one integer field**

A `Row` record holds a name and a count. Java supplies the method `left()` to read the count. The double colon in `Row::left` gives `Comparator.comparingInt` a reference to that method.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use JDK 21. The filename and public class name must match exactly.

Create `Lesson19.java` in your editor.

```java
import java.util.ArrayList;
import java.util.Comparator;
import java.util.List;

public class Lesson19 {
    record Row(String name, int left) {}

    public static void main(String[] args) {
        var rows = new ArrayList<>(List.of(
            new Row("Read", 1), new Row("Write", 3), new Row("Save", 1)));
        rows.sort(Comparator.comparingInt(Row::left).reversed());
        for (Row r : rows) {
            System.out.println(r.name() + " " + r.left());
        }
    }
}
```

**Why reverse the comparator before we sort?**

`Row::left` supplies the number to compare. With `reversed()`, the row with 3 remaining goes first. The rows with 1 remaining still tie, and the stable sort keeps `Read` before `Save`. Sorting in ascending order and reversing the finished list would also reverse the two tied rows.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
javac Lesson19.java
java Lesson19
```

**Ubuntu Bash**

```bash
javac Lesson19.java
java Lesson19
```

![Java editor and PowerShell mock-up for `Lesson19.java`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
Write 3
Read 1
Save 1
```

Write moves ahead because three is greater than one. Read and Save compare equal on the chosen key. They stay in their original relative order.

## 5. Try one change

Swap Read and Save in the input while keeping their counts at one. Leave Write in the middle.

**In your editor** · Move `new Row("Save", 1)` to the front of `List.of` and `new Row("Read", 1)` to the end.

**Check your answer.** Write still leads. Save now precedes Read because it was the earlier of the tied rows. Sorting by the name as a second key would impose a different rule.

**If you get stuck.** List.of produces an unmodifiable list. Keep the ArrayList constructor around it so sort can rearrange the entries.

To check stability you need two equal keys. A list of distinct counts cannot reveal the difference.

**Further practice** · [Sort readings with Comparator](../../../../../lessons/03-native-code/learning-java/42-sort-readings-with-comparator.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../018/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../020/lesson.md)
