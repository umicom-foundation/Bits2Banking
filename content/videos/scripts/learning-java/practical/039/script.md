<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/039/script.md

PURPOSE:
  Demonstrate the Java exercise “Choose one label for each pair”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 039 · Choose one label for each pair

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:27 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson39.java](Lesson39.java). Start with the unedited example. Cover the result until the first run.

**Windows PowerShell**

```powershell
javac Lesson39.java
java Lesson39
```

**Ubuntu Bash**

```bash
javac Lesson39.java
java Lesson39
```

## 0:00–0:27 · Decide in a consistent order

*At the office workstation, Adam points to @image1. Uncover the final pair after explaining the three equal-plan cases. Stop at the first return.*

**Adam.** The plan went up and the completed count went up too. Which message should come first?

**Sammy.** For this report, a different plan takes priority. Let’s agree on that rule before writing the comparisons. If the plans agree, we can describe the movement in the completed count. We want exactly one label for each pair.

## 0:27–1:12 · Follow the values

*Show the illustration full screen. Keep the earlier pair fixed at 4 planned and 3 done. List the new pairs in order, (4, 4), (4, 2), (4, 3) and (6, 4). Cover the last one for a moment.*

![A change of plan is the first decision.](trace.svg)

**Sammy.** Try the first three pairs. Each plan is still four. Compare the completed count with three and you’ll get a rise, a fall and a tie. Now uncover the last pair. The plan is six, so we already have our answer.

## 1:12–2:23 · Choose a result in a static method

**Adam.** If we already have a record, why give classify two records?

**Sammy.** We’re answering a question about a pair of versions. The two parameter names tell us which version is earlier. The method looks at the plans first, then the completed figures. It returns a String and leaves printing to the caller. That makes it possible to check the result in a test.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
if (before.plan() != after.plan()) return "replanned";
```

![Java editor and PowerShell mock-up with the expected result for Lesson39.java](screen.svg)

```text
advanced
reduced
unchanged
replanned
```

**Sammy.** The first three lines say advanced, reduced and unchanged. The final line says replanned. A return ends that call immediately. The last pair never reaches the test for a higher completed count.

## 2:23–3:27 · Try the change

**Adam.** Does a change of plan still count if the completed figure stays exactly the same?

**Sammy.** Replace the final pair (6, 4) with (6, 3) and try the four calls again.

*Wait for an answer. Use `new Counts(6, 3)` in the final call only.*

**Sammy.** The last answer stays replanned. We’ve just tested a different path to the same conclusion. The plan changed, even though the number completed stayed at three. That helps us check that the first decision really does depend on the plan. Write each label next to an input pair. Those pairs will become our test cases.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```java
public class Lesson39 {
    record Counts(int plan, int done) {}

    static String classify(Counts before, Counts after) {
        if (before.plan() != after.plan()) return "replanned";
        if (after.done() > before.done()) return "advanced";
        if (after.done() < before.done()) return "reduced";
        return "unchanged";
    }

    public static void main(String[] args) {
        var before = new Counts(4, 3);
        System.out.println(classify(before, new Counts(4, 4)));
        System.out.println(classify(before, new Counts(4, 2)));
        System.out.println(classify(before, new Counts(4, 3)));
        System.out.println(classify(before, new Counts(6, 4)));
    }
}
```

[Practise this example](lesson.md) · [Previous script](../038/script.md) · [Recording guide](../index.md) · [Next script](../040/script.md)
