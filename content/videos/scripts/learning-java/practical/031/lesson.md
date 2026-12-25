<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/031/lesson.md

PURPOSE:
  Teach the Java exercise “Reject an impossible count”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 031 · Reject an impossible count

[Video script](script.md) · [Lesson31.java](Lesson31.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**Should a negative remainder be displayed as zero?**

An exception is a way for code to signal a problem and interrupt an operation. Here we handle it inside the loop. Each attempt gets its own chance to succeed. We’ll use only whole numbers in this exercise.

## 1. A rule for creating counts

Draw a line from zero to four. Mark both ends as allowed. Put five just beyond the right end. The plan itself must also be at least zero.

![The plan sets the highest allowed count.](trace.svg)

## 2. Validate a record during construction

Open your [practice folder](../index.md) for JDK 21. Match every capital letter in the filename to the public class. Compile again after a source edit.

The constructor runs when `new Counts` tries to make a record. `throw` interrupts that attempt. The matching `catch` block handles this particular problem and lets the next loop iteration start.

Create `Lesson31.java` in your editor. Type the complete program or open [Lesson31.java](Lesson31.java).

```java
public class Lesson31 {
    record Counts(int plan, int done) {
        Counts {
            if (plan < 0 || done < 0 || done > plan) {
                throw new IllegalArgumentException("Invalid counts");
            }
        }
    }

    public static void main(String[] args) {
        for (int value : new int[]{4, 5}) {
            try {
                var row = new Counts(4, value);
                System.out.println("Accepted " + row.done());
            } catch (IllegalArgumentException error) {
                System.out.println(error.getMessage());
            }
        }
    }
}
```

The first attempt uses four and four. Follow the three comparisons. Neither number is negative and the completed count fits. Try four and five next. Watch where control goes as soon as the last comparison becomes true.

**Where are the parameters after the word Counts?**

This is a compact constructor. Its parameters come from the record header. The names plan and done inside it refer to the incoming values. If the checks finish normally, Java stores those values in the record fields. An exception interrupts construction before we can use a bad record.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
javac Lesson31.java
java Lesson31
```

**Ubuntu Bash**

```bash
javac Lesson31.java
java Lesson31
```

![Java editor and PowerShell mock-up with the expected result for Lesson31.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Accepted 4
Invalid counts
```

We can display the first count because construction finished. The second attempt goes directly to the error handler. That’s why the report says Invalid counts without first telling us that it accepted five.

## 5. Try a change

**If the very first value is wrong, will we still get to the second one?**

Replace the two trial values 4 and 5 with −1 and 0. Use the ordinary minus key in your editor. Keep the plan at 4.

**In your editor** · Write `new int[]{-1, 0}` in the loop header.

**Check your answer.** The first attempt reports Invalid counts. The next one reports Accepted 0. We handled the problem inside the loop, so the next attempt can still run. Zero completed checks is a valid starting point.

![The loop can try the next pair after an error.](practice.svg)

**If you get stuck.** Inside the compact constructor compare the parameters directly. Do not assign to `this.plan` or `this.done` in that constructor.

Keep the error handler close to the operation you know how to recover from.

[Previous lesson](../030/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../032/lesson.md)
