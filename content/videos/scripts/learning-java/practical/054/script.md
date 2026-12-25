<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/054/script.md

PURPOSE:
  Demonstrate the Java exercise “Count shown rows and changes separately”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 054 · Count shown rows and changes separately

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:27 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson54.java](Lesson54.java). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:27 · Trace both counters

*At the office workstation, Islam points to @image1. Place two counters beside the rows. Pause on Read and increase just the display count.*

**Islam.** I switched to the full report. How did we go from three changes to four?

**Sammy.** Let’s check what we counted. The first number tells us how many rows were displayed. The second tells us how many checks actually changed. In one view those two numbers happen to agree. That makes it very easy to mix them up.

## 0:27–1:12 · Follow the values

*Show the illustration full screen. Start two counters at zero. Label the first shown and the second changes. Keep the four input rows in front of you. Put a mark beside Read so you remember to watch it closely.*

![In the full view Read adds one to shown and nothing to changes.](trace.svg)

**Sammy.** In the shorter view, Check increases both counters. Read increases neither, because it stayed the same and we aren’t displaying it. Save and Write each increase both. Now keep the same data and think about showing everything.

**Islam.** Can one row increase both counts?

**Sammy.** Yes. Try Check. It’s an added row, so it counts as a change. We show it in either view, so it also counts as a displayed row.

## 1:12–2:23 · Track two totals inside one loop

**Islam.** Why have a separate Boolean for changed when we already have showAll?

**Sammy.** The first value describes the particular row. The second describes the request for the whole display. We calculate changed again at every visit. The display condition can use either value, while the change counter depends entirely on the row’s status.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
if (showAll || changed) ++shown;
```

![Java editor and PowerShell mock-up with the expected result for Lesson54.java](screen.svg)

```text
Shown 3 of 4
Changes 3
```

**Sammy.** The first line tells us we selected three of the four rows. The second tells us that three rows changed. Those numbers match because we asked to see only the changes.

## 2:23–3:27 · Try the change

**Islam.** Which line should change when I show every row?

**Sammy.** Switch on the full view in the example. Leave the four statuses alone. Run the program again and follow Read through both decisions.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Set `boolean showAll = true;`. Save, compile and run again.

![Read increases the display count alone.](practice.svg)

**Sammy.** Shown goes up to four. Changes stays at three. Read has joined the display but it hasn’t become a changed check. If you see four changes, find the line that increases that counter and check which condition controls it. Try both views whenever two numbers happen to agree on your first run.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../053/script.md) · [Recording guide](../index.md) · [Next script](../055/script.md)
