<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/053/lesson.md

PURPOSE:
  Teach the Java exercise “Sort by status and then by name”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 053 · Sort by status and then by name

[Video script](script.md) · [Lesson53.java](Lesson53.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**Which of two added rows should appear first?**

We’ll arrange the rows alphabetically by status. When two rows share the same status, we’ll compare their names. The first field we compare is called the primary sort key. The name is the second key.

## 1. Find a tie in the first field

Put Write added above Check added. Write Save removed and Read unchanged on separate lines. Circle the two identical status words.

![Write and Check both have the status added. Comparing their names puts Check first.](trace.svg)

## 2. Use a second comparator to break ties

Open your [practice folder](../index.md) for JDK 21 in your editor and terminal. Match every capital letter in the filename to the public class. Compile again after a source edit.

Create `Lesson53.java` in your editor. Type the complete program or open [Lesson53.java](Lesson53.java).

```java
import java.util.List;
import java.util.ArrayList;
import java.util.Comparator;

public class Lesson53 {
    record Row(String name, String status) {}

    public static void main(String[] args) {
        var rows = new ArrayList<>(List.of(
            new Row("Write", "added"), new Row("Read", "unchanged"),
            new Row("Check", "added"), new Row("Save", "removed")
        ));
        rows.sort(Comparator.comparing(Row::status).thenComparing(Row::name));
        for (Row row : rows) {
            System.out.println(row.status() + " " + row.name());
        }
    }
}
```

**Find this line**

```java
rows.sort(Comparator.comparing(Row::status).thenComparing(Row::name));
```

`Row::status` supplies the first key. Only when those keys tie does `Row::name` decide the order. The `ArrayList` lets `sort` rearrange the elements.

Read the status first. For our sample words, added comes before removed and unchanged in alphabetical order. Now take the two added entries. We’ve run out of information in that first column. Move across to the names and compare Check with Write.

**Is the name comparison used every time we look at two rows?**

The first comparator reads the status of each row. Only a tie passes the decision to the next comparator. The double colon gives Java a reference to the method that reads the component. We supply these two instructions together to sort the mutable list.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
javac Lesson53.java
java Lesson53
```

**Ubuntu Bash**

```bash
javac Lesson53.java
java Lesson53
```

![Java editor and PowerShell mock-up with the expected result for Lesson53.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
added Check
added Write
removed Save
unchanged Read
```

Check now appears above Write even though we supplied Write first. Both keep the added label. The next groups are removed and unchanged. The same four rows are present. Only their order has changed.

## 5. Try a change

**Will the two added rows swap again if I reverse the input?**

Exchange the positions of the two added entries in the source. Leave their labels alone. Save and run again.

Swap the two `new Row` expressions whose second argument is `"added"`. Save, compile and run again.

**Check your answer.** Check still appears first. The second comparison resolves the tie independently of the order we received. If we’d only wanted to preserve the incoming order of equal entries, we could have used the stable sort from lesson 19 with just one key.

![Swapping the tied inputs makes no difference to the sorted names.](practice.svg)

**If you get stuck.** Use the ArrayList wrapper in the example. The list returned directly by `List.of` cannot be reordered in place.

Choose the tie rule before checking a sorted result.

[Previous lesson](../052/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../054/lesson.md)
