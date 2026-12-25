<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/009/script.md

PURPOSE:
Record Visit each time in an array with a live Java demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 009 · Visit each time in an array

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson09.java](Lesson09.java). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
javac Lesson09.java
java Lesson09
```

**Ubuntu Bash**

```bash
javac Lesson09.java
java Lesson09
```

## 0:00–0:26 · Start at zero

*At the workstation, Adam points to the file in the editor. Frame the left side of @image1.*

**Adam.** Can I add measured times without keeping an array index?

**Sammy.** Java’s enhanced for loop lets you give the current element a name. The measurements are integers in milliseconds. We’ll use that name for one measurement and keep a separate running total.

## 0:26–1:02 · Read the example

*Zoom to Lesson09.java. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Java editor and terminal mock-up for Visit each time in an array](screen.svg)

```java
public class Lesson09 {
    public static void main(String[] args) {
        int[] times = {12, 18, 15};
        int total = 0;
        for (int ms : times) {
            total += ms;
        }
        System.out.println("Total ms: " + total);
    }
}
```

**Sammy.** The square brackets after `int` tell you that times is an array of integers. Count the three entries in the initialiser. Their order determines the order of the visits.

**Adam.** I can trace a value without looking up its position.

**Sammy.** Read the colon as the word in. Each time through the body, ms contains the next integer. The combined assignment adds it to the total already stored.

## 1:02–1:43 · Add eighteen

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Start at zero — 0 + 12. Add eighteen — 12 + 18 = 30. Add fifteen — 30 + 15 = 45](trace.svg)

*Pointer order* · `0 + 12 → 12 + 18 = 30 → 30 + 15 = 45`

**Sammy.** The output appears after the loop. Check the units as well as the value. All three measurements use milliseconds, so the sum is also in milliseconds.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
Total ms: 45
```

## 1:43–2:18 · Add fifteen

**Adam.** If I want to see each intermediate total, where should I print it?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Add a call to println inside the loop just after the addition. You’ll see twelve, thirty and forty-five before the original labelled total.

[Practise this example](lesson.md) · [Java recording guide](../index.md) · [Next script](../010/script.md)
