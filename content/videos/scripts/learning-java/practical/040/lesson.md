<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/040/lesson.md

PURPOSE:
  Teach the Java exercise “Catch a change in rule order”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 040 · Catch a change in rule order

[Video script](script.md) · [Lesson40.java](Lesson40.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**How can we detect a change in the order of two correct comparisons?**

A test case pairs a specific input with the answer we expect. We’ll check the rule from lesson 39. The first case stays equal, the next two change the count, and the last two change the plan.

## 1. Give each rule a test case

Write (4, 3) as the earlier row. Read each pair as planned first, then completed. Number the five trials from one. Write the label you expect next to each.

![Checking an increase first gives the wrong label for case four.](trace.svg)

## 2. Check each expected string with equals

Open your [practice folder](../index.md) for JDK 21. Match every capital letter in the filename to the public class. Compile again after a source edit.

The brackets in `Case[]` tell us that `cases` holds an array. Each `new Case` groups a later Counts object and the expected label. The outer loop visits the cases in the order we wrote them.

Create `Lesson40.java` in your editor. Type the complete program or open [Lesson40.java](Lesson40.java).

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

Run the correct version first. Follow the fourth test from the table to the function. It expects replanned. Leave that expectation alone. We’re about to change the decision order and see whether this test notices.

**If the words look identical, why can’t we compare them with two equals signs?**

Two String objects can contain exactly the same letters. A double equals sign compares the references. Here we call equals because we care about the text. The case record keeps the expected word beside the inputs that should produce it. The output tells us where they first disagree.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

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

![Java editor and PowerShell mock-up with the expected result for Lesson40.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
5 cases passed
```

Five cases passed means that each of these five calls returned its expected label. It doesn’t cover every possible input. In particular, our function assumes the two counts in each row were already checked.

## 5. Try a change

**Which case would fail first if we checked for an increase before comparing plans?**

Move the complete check for a higher completed count above the plan comparison. Move its return with it. Run once, read the first failure, then restore the original order and run again.

**In your editor** · Move the entire line that returns `"advanced"` above the line returning `"replanned"`. Recompile each time. Check `$LASTEXITCODE` in PowerShell or `echo $?` in Bash.

**Check your answer.** The first three use the same plan. Case 4 reaches the new first check and reports advanced. The test expected replanned, so it stops. Once you restore the order, the five cases pass again. Check the exit status immediately after each run.

![A check for progress ran before the check for a new plan.](practice.svg)

**If you get stuck.** Run javac again after each edit. An old class file can hide a change in the source.

Keep the expected answers independent of the function under examination.

[Previous lesson](../039/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../041/lesson.md)
