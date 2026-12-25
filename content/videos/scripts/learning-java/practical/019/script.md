<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/019/script.md

PURPOSE:
Present Order a mutable list by one integer field with the Java example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 019 · Order a list with a Comparator

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson19.java](Lesson19.java). Rehearse the commands for the presenting computer.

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

## 0:00–0:25 · How can we check the order of tied results?

*Sammy marks the two rows with a count of one. Keep the sorted list covered. Use @image1 for the screen.*

**Islam.** Two checks have the same amount of work left. Which one should come first?

**Sammy.** Sort the report by the remaining count, with the largest first. If two counts tie, keep their original order. A stable sort makes that last part predictable.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Move Write to the top. Keep the two rows with a count of one in view throughout.*

![A stable sort preserves the order of tied rows](trace.svg)

**Sammy.** Write Read with one remaining, Write with three and Save with one. Underline the two ones and note which appears first. Row has a method called left that reads the remaining count. The double colon supplies a reference to that method. ComparingInt uses it to get the number to compare.

## 1:04–1:54 · Order rows without losing ties

**Islam.** Why use reversed here rather than flipping the whole list after sorting?

**Sammy.** Reversing the comparator changes the direction for unequal keys. Reversing a finished list would also reverse the ties. List.sort is stable and changes the mutable list in place.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```java
rows.sort(Comparator.comparingInt(Row::left).reversed());
```

![Java editor and PowerShell mock-up for `Lesson19.java`](screen.svg)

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

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
Write 3
Read 1
Save 1
```

**Sammy.** Write moves ahead because three is greater than one. Read and Save compare equal on the chosen key. They stay in their original relative order.

## 1:54–2:42 · Change one input

**Islam.** What if I let the name decide the order when the counts are equal?

**Sammy.** Swap Read and Save in the input while keeping their counts at one. Leave Write in the middle.

*Editor cue · Move `new Row("Save", 1)` to the front of `List.of` and `new Row("Read", 1)` to the end.*

*Pause for a prediction. Show the edit and rebuild before running again.*

**Sammy.** Write still leads. Save now precedes Read because it was the earlier of the tied rows. Sorting by the name as a second key would impose a different rule. To check stability you need two equal keys. A list of distinct counts cannot reveal the difference.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../020/script.md)
