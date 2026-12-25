<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/008/script.md

PURPOSE:
Record Print numbered checks with for with a live Java demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 008 · Print numbered checks with for

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson08.java](Lesson08.java). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
javac Lesson08.java
java Lesson08
```

**Ubuntu Bash**

```bash
javac Lesson08.java
java Lesson08
```

## 0:00–0:26 · Initialise once

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Islam.** Can the loop header tell me the first and last numbers it will print?

**Sammy.** For a fixed series of checks, a for loop keeps the initial value, continuing condition and update together. Let’s read them in the order Java uses them.

## 0:26–1:02 · Read the example

*Zoom to Lesson08.java. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Java editor and terminal mock-up for Print numbered checks with for](screen.svg)

```java
public class Lesson08 {
    public static void main(String[] args) {
        for (int step = 1; step <= 3; step++) {
            System.out.println("Check " + step);
        }
    }
}
```

**Sammy.** Read the first part up to the semicolon. Step starts at one. The condition in the middle allows the body to run while step is at most three.

**Islam.** I can count the lines by listing the values that pass the comparison.

**Sammy.** After the body finishes, the last part adds one. Return to the condition rather than repeating the initialisation. Write down each value admitted by that condition.

## 1:02–1:43 · Print while allowed

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Initialise once — 1. Print while allowed — 1, 2, 3. Fail the next test — 4 ≤ 3 is false](trace.svg)

*Pointer order* · `1 → 1, 2, 3 → 4 ≤ 3 is false`

**Sammy.** After three has printed, step becomes four. The comparison fails. A variable declared in this header goes out of scope when the loop finishes.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Check 1
Check 2
Check 3
```

## 1:43–2:18 · Fail the next test

**Islam.** How do I print Check 0, Check 1 and Check 2 instead?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Initialise step to zero and use step less than three in the middle. You still get three lines. The last accepted number is now two.

[Practise this example](lesson.md) · [Java recording guide](../index.md) · [Next script](../009/script.md)
