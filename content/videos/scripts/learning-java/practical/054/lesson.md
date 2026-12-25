<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/054/lesson.md

PURPOSE:
  Teach the Java exercise “Count shown rows and changes separately”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 054 · Count shown rows and changes separately

[Video script](script.md) · [Lesson54.java](Lesson54.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**Why can the same report show four rows and three changes?**

The number of lines on the screen can change even when the file stays exactly the same. Keep one count for the rows you display and another for the rows whose status differs from `unchanged`.

## 1. Trace both counters

Start two counters at zero. Label the first shown and the second changes. Keep the four input rows in front of you. Put a mark beside Read so you remember to watch it closely.

![In the full view Read adds one to shown and nothing to changes.](trace.svg)

## 2. Track two totals inside one loop

Open your [practice folder](../index.md) for JDK 21 in your editor and terminal. Match every capital letter in the filename to the public class. Compile again after a source edit.

Create `Lesson54.java` in your editor. Type the complete program or open [Lesson54.java](Lesson54.java).

```java
import java.util.List;

public class Lesson54 {
    record Row(String name, String status) {}

    public static void main(String[] args) {
        var rows = List.of(
            new Row("Check", "added"), new Row("Read", "unchanged"),
            new Row("Save", "removed"), new Row("Write", "advanced")
        );
        boolean showAll = false;
        int shown = 0;
        int changes = 0;
        for (Row row : rows) {
            boolean changed = !row.status().equals("unchanged");
            if (changed) ++changes;
            if (showAll || changed) ++shown;
        }
        System.out.println("Shown " + shown + " of " + rows.size());
        System.out.println("Changes " + changes);
    }
}
```

**Find this line**

```java
if (showAll || changed) ++shown;
```

Keep the two `if` statements separate. Set `showAll` to true on paper and trace Read. It skips the change count, then passes the display check.

In the shorter view, Check increases both counters. Read increases neither, because it stayed the same and we aren’t displaying it. Save and Write each increase both. Now keep the same data and think about showing everything.

**Why have a separate Boolean for changed when we already have showAll?**

The first value describes the particular row. The second describes the request for the whole display. We calculate changed again at every visit. The display condition can use either value, while the change counter depends entirely on the row’s status.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
javac Lesson54.java
java Lesson54
```

**Ubuntu Bash**

```bash
javac Lesson54.java
java Lesson54
```

![Java editor and PowerShell mock-up with the expected result for Lesson54.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Shown 3 of 4
Changes 3
```

The first line tells us we selected three of the four rows. The second tells us that three rows changed. Those numbers match because we asked to see only the changes.

## 5. Try a change

**Which line should change when I show every row?**

Switch on the full view in the example. Leave the four statuses alone. Run the program again and follow Read through both decisions.

Set `boolean showAll = true;`. Save, compile and run again.

**Check your answer.** Shown goes up to four. Changes stays at three. Read has joined the display but it hasn’t become a changed check. If you see four changes, find the line that increases that counter and check which condition controls it.

![Read increases the display count alone.](practice.svg)

**If you get stuck.** The total number of rows comes from `rows.size()`. Keep the two increments in separate conditions because either or both can apply.

Try both views whenever two numbers happen to agree on your first run.

[Previous lesson](../053/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../055/lesson.md)
