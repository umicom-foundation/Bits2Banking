<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/040/script.md

PURPOSE:
  Demonstrate the Java exercise “Catch a change in rule order”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 040 · Catch a change in rule order

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:27 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson40.java](Lesson40.java). Start with the unedited example. Cover the result until the first run.

**Windows PowerShell**

```powershell
javac Lesson40.java
java Lesson40
```

**Ubuntu Bash**

```bash
javac Lesson40.java
java Lesson40
```

## 0:00–0:27 · Give each rule a test case

*At the office workstation, Sara points to @image1. Hold the fourth test on the left and the two competing decisions on the right. Swap the decisions only.*

**Sara.** I changed two lines and all the familiar answers still look right. How do I know which example will catch the difference?

**Sammy.** Choose a pair where two questions both have a yes answer. In our fourth case the plan goes up and the completed count goes up. If we answer the second question first, we’ll give that pair the wrong label.

## 0:27–1:12 · Follow the values

*Show the illustration full screen. Write (4, 3) as the earlier row. Read each pair as planned first, then completed. Number the five trials from one. Write the label you expect next to each.*

![Checking an increase first gives the wrong label for case four.](trace.svg)

**Sammy.** Run the correct version first. Follow the fourth test from the table to the function. It expects replanned. Leave that expectation alone. We’re about to change the decision order and see whether this test notices.

## 1:12–2:23 · Check each expected string with equals

**Sara.** If the words look identical, why can’t we compare them with two equals signs?

**Sammy.** Two String objects can contain exactly the same letters. A double equals sign compares the references. Here we call equals because we care about the text. The case record keeps the expected word beside the inputs that should produce it. The output tells us where they first disagree.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
if (!actual.equals(test.expected())) {
```

![Java editor and PowerShell mock-up with the expected result for Lesson40.java](screen.svg)

```text
5 cases passed
```

**Sammy.** Five cases passed means that each of these five calls returned its expected label. It doesn’t cover every possible input. In particular, our function assumes the two counts in each row were already checked.

## 2:23–3:27 · Try the change

**Sara.** Which case would fail first if we checked for an increase before comparing plans?

**Sammy.** Move the complete check for a higher completed count above the plan comparison. Move its return with it. Run once, read the first failure, then restore the original order and run again.

*Wait for an answer. Move the entire line that returns `"advanced"` above the line returning `"replanned"`. Recompile each time. Check `$LASTEXITCODE` in PowerShell or `echo $?` in Bash.*

![A check for progress ran before the check for a new plan.](practice.svg)

**Sammy.** The first three use the same plan. Case 4 reaches the new first check and reports advanced. The test expected replanned, so it stops. Once you restore the order, the five cases pass again. Check the exit status immediately after each run. Keep the expected answers independent of the function under examination.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```java
public class Lesson40 {
    record Counts(int plan, int done) {}

    static String classify(Counts before, Counts after) {
        if (before.plan() != after.plan()) return "replanned";
        if (after.done() > before.done()) return "advanced";
        if (after.done() < before.done()) return "reduced";
        return "unchanged";
    }

    record Case(Counts after, String expected) {}

    public static void main(String[] args) {
        var before = new Counts(4, 3);
        Case[] cases = {
            new Case(new Counts(4, 3), "unchanged"),
            new Case(new Counts(4, 4), "advanced"),
            new Case(new Counts(4, 0), "reduced"),
            new Case(new Counts(6, 4), "replanned"),
            new Case(new Counts(3, 3), "replanned")
        };
        int number = 0;
        for (Case test : cases) {
            ++number;
            String actual = classify(before, test.after());
            if (!actual.equals(test.expected())) {
                System.err.println("Case " + number + " got " + actual);
                System.exit(1);
            }
        }
        System.out.println(number + " cases passed");
    }
}
```

[Practise this example](lesson.md) · [Previous script](../039/script.md) · [Recording guide](../index.md) · [Next script](../041/script.md)
