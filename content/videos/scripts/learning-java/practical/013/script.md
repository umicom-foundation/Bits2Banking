<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/013/script.md

PURPOSE:
Present Early return from a static method with the Java example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 013 · Check a result in a static method

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson13.java](Lesson13.java). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
javac Lesson13.java
java Lesson13
```

**Ubuntu Bash**

```bash
javac Lesson13.java
java Lesson13
```

## 0:00–0:25 · When is zero a valid result?

*Sammy opens the source in the office editor. A second pane holds the three completed counts. Use @image1 for the screen.*

**Islam.** The plan says four checks, but the report shows minus one left. What happened?

**Sammy.** Let’s follow the two numbers before we print anything. If a plan contains four checks and the completed count is five, subtracting would give minus one. We need a way to say the counts disagree.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Underline the two fours. Hide the last column until the second comparison is clear.*

![One plan, three different outcomes](trace.svg)

**Sammy.** Write down the plan first. It must be zero or greater. A completed count is allowed anywhere from zero to that plan, including both ends. Place remaining inside the public class beside main. Static lets main call it without creating a separate object. The two integers in parentheses receive the plan and completed count for one call.

## 1:04–1:54 · Validate the two counts

**Islam.** If one call returns early, will main still try the next value?

**Sammy.** Yes. The return ends just that method call. The enhanced for loop in main passes a new completed count each time. The caller prints the returned integer.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```java
static int remaining(int plan, int done) {
```

![Java editor and PowerShell mock-up for `Lesson13.java`](screen.svg)

```java
public class Lesson13 {
    static int remaining(int plan, int done) {
        if (plan < 0 || done < 0 || done > plan) {
            return -1;
        }
        return plan - done;
    }

    public static void main(String[] args) {
        for (int done : new int[]{3, 4, 5}) {
            System.out.println(remaining(4, done));
        }
    }
}
```

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
1
0
-1
```

**Sammy.** A zero answer means the work is complete. We can reserve minus one for an invalid pair because no valid remainder can be negative.

## 1:54–2:42 · Change one input

**Islam.** How do I know the zero in the middle really is a good answer?

**Sammy.** Try a plan of zero with zero completed. Then keep the plan at zero and change the completed count to one.

*Editor cue · Inside `main`, replace the loop with `System.out.println(remaining(0, 0));` and `System.out.println(remaining(0, 1));`.*

*Pause for a prediction. Show the edit and rebuild before running again.*

**Sammy.** The first pair returns zero. The second returns minus one. A zero plan is valid here and allows only zero completed checks. A caller can display a warning for minus one without confusing it with a completed report.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../014/script.md)
