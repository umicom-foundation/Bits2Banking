<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/031/script.md

PURPOSE:
  Demonstrate the Java exercise “Reject an impossible count”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 031 · Reject an impossible count

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson31.java](Lesson31.java). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:26 · A rule for creating counts

*At the office workstation, Sara points to @image1. Draw a number line, pause at the endpoint and step beyond it. Then point to the handler.*

**Sara.** The calculation says minus one left. Should I just display zero?

**Sammy.** Let’s look at the original figures. The report says we completed five checks out of four. Displaying zero would make that look like a finished job. We need to spot the bad pair as soon as we try to create it.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Draw a line from zero to four. Mark both ends as allowed. Put five just beyond the right end. The plan itself must also be at least zero.*

![The plan sets the highest allowed count.](trace.svg)

**Sammy.** The first attempt uses four and four. Follow the three comparisons. Neither number is negative and the completed count fits. Try four and five next. Watch where control goes as soon as the last comparison becomes true.

## 1:07–2:13 · Validate a record during construction

**Sara.** Where are the parameters after the word Counts?

**Sammy.** This is a compact constructor. Its parameters come from the record header. The names plan and done inside it refer to the incoming values. If the checks finish normally, Java stores those values in the record fields. An exception interrupts construction before we can use a bad record.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
throw new IllegalArgumentException("Invalid counts");
```

![Java editor and PowerShell mock-up with the expected result for Lesson31.java](screen.svg)

```text
Accepted 4
Invalid counts
```

**Sammy.** We can display the first count because construction finished. The second attempt goes directly to the error handler. That’s why the report says Invalid counts without first telling us that it accepted five.

## 2:13–3:09 · Try the change

**Sara.** If the very first value is wrong, will we still get to the second one?

**Sammy.** Replace the two trial values 4 and 5 with −1 and 0. Use the ordinary minus key in your editor. Keep the plan at 4.

*Wait for an answer. Write `new int[]{-1, 0}` in the loop header.*

![The loop can try the next pair after an error.](practice.svg)

**Sammy.** The first attempt reports Invalid counts. The next one reports Accepted 0. We handled the problem inside the loop, so the next attempt can still run. Zero completed checks is a valid starting point. Keep the error handler close to the operation you know how to recover from.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../030/script.md) · [Recording guide](../index.md) · [Next script](../032/script.md)
