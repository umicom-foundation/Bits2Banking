<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/038/lesson.md

PURPOSE:
  Teach the Java exercise “Check the plan before comparing”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 038 · Check the plan before comparing

[Video script](script.md) · [Lesson38.java](Lesson38.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**How can we finish another check and still have more work left?**

The number left tells us how far we are from the current plan. A change in that number can have two causes. Look at both the plan and the completed count to see what happened.

## 1. A plan is part of the comparison

Make two columns for the same name. Put 4 planned and 3 done in the first column. Put 6 planned and 4 done in the second. Work out each remainder separately.

![Four checks with three done leave one. Six with four done leave two.](trace.svg)

## 2. Compare record components

Open your [practice folder](../index.md) for JDK 21. Match every capital letter in the filename to the public class. Compile again after a source edit.

In `new Counts(4, 3)`, the record header tells us that 4 is the plan and 3 is the completed count. In the later comparison, `plan()` reads just the plan from each object.

Create `Lesson38.java` in your editor. Type the complete program or open [Lesson38.java](Lesson38.java).

```java
public class Lesson38 {
    record Counts(int plan, int done) {}

    public static void main(String[] args) {
        var before = new Counts(4, 3);
        var after = new Counts(6, 4);
        System.out.println("Left before " + (before.plan() - before.done()));
        System.out.println("Left after " + (after.plan() - after.done()));
        if (after.plan() != before.plan()) {
            System.out.println("Plan changed");
        } else {
            System.out.println("Same plan");
        }
    }
}
```

Point to the new completed count. It went up by one. Now move to the new plan. That went up by two. Subtract the numbers within each column before you compare the two answers.

**Why are there parentheses around the subtraction after the message?**

Java uses the plus sign to join text as well as to add numbers. The parentheses make Java subtract the two integers before joining the answer to the label. For the decision below, each plan method gives us an int. We can compare those two integer values directly.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
javac Lesson38.java
java Lesson38
```

**Ubuntu Bash**

```bash
javac Lesson38.java
java Lesson38
```

![Java editor and PowerShell mock-up with the expected result for Lesson38.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Left before 1
Left after 2
Plan changed
```

We had one check left and now we have two. The program reports Plan changed. That tells the reader to look at both counts before drawing a conclusion from the larger remainder.

## 5. Try a change

**Can I change the plan without changing the remaining amount?**

Give the later row a plan of 5 and keep its completed count at 4. Leave the earlier row alone.

**In your editor** · Set `var after = new Counts(5, 4);`.

**Check your answer.** Both columns now leave one. The plan still changed from four to five. If we saved only the remainder, those two different rows would have looked identical. That’s why the program compares the original plans as well.

![Equal remainders can hide different plans.](practice.svg)

**If you get stuck.** Keep both pairs of parentheses in `after.plan()` and `after.done()`. They call the record’s component methods.

Next we’ll decide what to print when more than one number changes at once.

[Previous lesson](../037/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../039/lesson.md)
