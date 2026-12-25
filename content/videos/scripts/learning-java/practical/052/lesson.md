<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/052/lesson.md

PURPOSE:
  Teach the Java exercise “Filter without losing the original”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 052 · Filter without losing the original

[Video script](script.md) · [Lesson52.java](Lesson52.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**Can I hide a row without losing it?**

Filtering means choosing the entries that satisfy a rule. You’ll build a second collection from the entries that pass the check. You can still go back to the original to choose a different view.

## 1. Select the rows by hand

Write Check, Read, Save and Write in that order. Mark only Read as unchanged. On a second line copy each name that should appear in the changes view.

![The filter selects Check, Save and Write while the original collection still holds four rows.](trace.svg)

## 2. Give a selection rule to a Predicate

Open your [practice folder](../index.md) for JDK 21 in your editor and terminal. Match every capital letter in the filename to the public class. Compile again after a source edit.

Create `Lesson52.java` in your editor. Type the complete program or open [Lesson52.java](Lesson52.java).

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

**Find this line**

```java
if (changed.test(row)) visible.add(row);
```

`changed` holds a rule. Its `test` method returns a boolean for this particular row. Only a true result reaches `visible.add(row)`. The original list keeps its four elements.

Follow Check into the new collection. Leave Read where it is. Save and Write follow Check. Now look back at the first collection. Did we ever ask it to remove an entry? That last question is what the final output line checks.

**What do I pass into test when the expression has just one letter before the arrow?**

That letter stands for one Row. The lambda is a short way to describe the question we want to ask. We store it in a Predicate and call its test method once for each row. When the answer is true we add that row to a separate list.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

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

![Java editor and PowerShell mock-up with the expected result for Lesson52.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Check
Save
Write
Original 4
```

Three names appear in their original order. The original collection still has four entries. We’ve copied or collected the selected rows. We haven’t changed the status of Read or lost the ability to show it.

## 5. Try a change

**Could I reverse this and see only the entries that stayed the same?**

Reverse the comparison inside the selection rule. Make no changes to the four rows. Count how many names you expect before the last line.

Remove only the `!` before `r.status().equals("unchanged")` in the lambda. Save, compile and run again.

**Check your answer.** Read is the only name displayed and the original size is still four. Restore the original comparison before going on. We’ll order the displayed rows next, and that raises a different question about which collection we change.

![The second collection has one item. The four source entries remain.](practice.svg)

**If you get stuck.** The list made with `List.of` is unmodifiable. Add the selected entries to `visible`, the new ArrayList.

Use the original count to check that a display operation left the source available.

[Previous lesson](../051/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../053/lesson.md)
