<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/039/lesson.md

PURPOSE:
  Teach the Java exercise “Choose one label for each pair”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 039 · Choose one label for each pair

[Video script](script.md) · [Lesson39.java](Lesson39.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**Which label wins if both figures change?**

A classification puts a pair of readings into one category. We’ll call a change of plan **replanned**. For equal plans we call the completed count **advanced**, **reduced** or **unchanged**. Each pair already passed the range check.

## 1. Decide in a consistent order

Keep the earlier pair fixed at 4 planned and 3 done. List the new pairs in order, (4, 4), (4, 2), (4, 3) and (6, 4). Cover the last one for a moment.

![A change of plan is the first decision.](trace.svg)

## 2. Choose a result in a static method

Open your [practice folder](../index.md) for JDK 21. Match every capital letter in the filename to the public class. Compile again after a source edit.

The word `String` before `classify` tells us to expect a label. Read the body of that method before looking at the calls in `main`. A successful test hands its word straight back to the caller.

Create `Lesson39.java` in your editor. Type the complete program or open [Lesson39.java](Lesson39.java).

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

Try the first three pairs. Each plan is still four. Compare the completed count with three and you’ll get a rise, a fall and a tie. Now uncover the last pair. The plan is six, so we already have our answer.

**If we already have a record, why give classify two records?**

We’re answering a question about a pair of versions. The two parameter names tell us which version is earlier. The method looks at the plans first, then the completed figures. It returns a String and leaves printing to the caller. That makes it possible to check the result in a test.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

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

![Java editor and PowerShell mock-up with the expected result for Lesson39.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
advanced
reduced
unchanged
replanned
```

The first three lines say advanced, reduced and unchanged. The final line says replanned. A return ends that call immediately. The last pair never reaches the test for a higher completed count.

## 5. Try a change

**Does a change of plan still count if the completed figure stays exactly the same?**

Replace the final pair (6, 4) with (6, 3) and try the four calls again.

**In your editor** · Use `new Counts(6, 3)` in the final call only.

**Check your answer.** The last answer stays replanned. We’ve just tested a different path to the same conclusion. The plan changed, even though the number completed stayed at three. That helps us check that the first decision really does depend on the plan.

**If you get stuck.** Keep both input records in the same order in all four calls. Reversing them would exchange the meanings of advanced and reduced.

Write each label next to an input pair. Those pairs will become our test cases.

[Previous lesson](../038/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../040/lesson.md)
