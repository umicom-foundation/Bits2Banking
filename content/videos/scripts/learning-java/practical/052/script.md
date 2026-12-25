<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/052/script.md

PURPOSE:
  Demonstrate the Java exercise “Filter without losing the original”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 052 · Filter without losing the original

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson52.java](Lesson52.java). Start with the unedited example. Cover the result until the first run.

**PowerShell on Windows**

```powershell
javac Lesson52.java
java Lesson52
```

**Ubuntu Bash**

```bash
javac Lesson52.java
java Lesson52
```

## 0:00–0:26 · Select the rows by hand

*At the office workstation, Adam points to @image1. Keep all four names on the left of the display. Reveal only the selected names on the right.*

**Adam.** If I take Read off the screen, can I bring it back without opening the file again?

**Sammy.** Yes. Keep the original four rows and collect the ones that pass the display rule in a second collection. We can look at the shorter view now and still have all four rows when somebody asks for the complete report.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Write Check, Read, Save and Write in that order. Mark only Read as unchanged. On a second line copy each name that should appear in the changes view.*

![The filter selects Check, Save and Write while the original collection still holds four rows.](trace.svg)

**Sammy.** Follow Check into the new collection. Leave Read where it is. Save and Write follow Check. Now look back at the first collection. Did we ever ask it to remove an entry? That last question is what the final output line checks.

**Adam.** I get three names. Why does the last line say four?

**Sammy.** Point to the collection we counted on that last line. It’s the original. If you count just the names in the new collection you’ll get your three.

## 1:07–2:13 · Give a selection rule to a Predicate

**Adam.** What do I pass into test when the expression has just one letter before the arrow?

**Sammy.** That letter stands for one Row. The lambda is a short way to describe the question we want to ask. We store it in a Predicate and call its test method once for each row. When the answer is true we add that row to a separate list.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
if (changed.test(row)) visible.add(row);
```

![Java editor and PowerShell mock-up with the expected result for Lesson52.java](screen.svg)

```text
Check
Save
Write
Original 4
```

**Sammy.** Three names appear in their original order. The original collection still has four entries. We’ve copied or collected the selected rows. We haven’t changed the status of Read or lost the ability to show it.

## 2:13–3:09 · Try the change

**Adam.** Could I reverse this and see only the entries that stayed the same?

**Sammy.** Reverse the comparison inside the selection rule. Make no changes to the four rows. Count how many names you expect before the last line.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Remove only the `!` before `r.status().equals("unchanged")` in the lambda. Save, compile and run again.

![The second collection has one item. The four source entries remain.](practice.svg)

**Sammy.** Read is the only name displayed and the original size is still four. Restore the original comparison before going on. We’ll order the displayed rows next, and that raises a different question about which collection we change. Use the original count to check that a display operation left the source available.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```java
import java.util.List;
import java.util.ArrayList;
import java.util.function.Predicate;

public class Lesson52 {
    record Row(String name, String status) {}

    public static void main(String[] args) {
        var rows = List.of(
            new Row("Check", "added"), new Row("Read", "unchanged"),
            new Row("Save", "removed"), new Row("Write", "advanced")
        );
        var visible = new ArrayList<Row>();
        Predicate<Row> changed = r -> !r.status().equals("unchanged");
        for (Row row : rows) {
            if (changed.test(row)) visible.add(row);
        }
        for (Row row : visible) System.out.println(row.name());
        System.out.println("Original " + rows.size());
    }
}
```

[Practise this example](lesson.md) · [Previous script](../051/script.md) · [Recording guide](../index.md) · [Next script](../053/script.md)
