<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/007/script.md

PURPOSE:
Record Follow a while loop to its last pass with a live Java demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 007 · Follow a while loop to its last pass

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson07.java](Lesson07.java). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
javac Lesson07.java
java Lesson07
```

**Ubuntu Bash**

```bash
javac Lesson07.java
java Lesson07
```

## 0:00–0:26 · Test the count

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Islam.** Where does execution go when the computer reaches the closing brace of a loop?

**Sammy.** Follow the count of pending checks back to the condition. As long as the count stays positive, the program has another line to print. The first zero takes us past the loop.

## 0:26–1:02 · Read the example

*Zoom to Lesson07.java. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Java editor and terminal mock-up for Follow a while loop to its last pass](screen.svg)

```java
public class Lesson07 {
    public static void main(String[] args) {
        int pending = 3;
        while (pending > 0) {
            System.out.println(pending);
            pending--;
        }
        System.out.println("Complete");
    }
}
```

**Sammy.** A while statement tests its condition before the first pass. Mark the two lines inside its braces. They run together each time the answer is true.

**Islam.** The place where I print matters even when the loop runs the same number of times.

**Sammy.** Print the current value and then subtract one with the decrement operator. On the next visit to the condition Java uses that smaller number.

## 1:02–1:43 · Visit the body

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Test the count — 3 > 0. Visit the body — 3, 2, 1. Finish at zero — Complete](trace.svg)

*Pointer order* · `3 > 0 → 3, 2, 1 → Complete`

**Sammy.** At zero the comparison becomes false. The call after the loop runs just once. We never pass zero to the print statement inside the loop.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
3
2
1
Complete
```

## 1:43–2:18 · Finish at zero

**Islam.** What changes if I move the decrement above the print statement?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** With the original starting value you’ll see two, one and zero before Complete. There are still three passes, but each print now uses the reduced count.

[Practise this example](lesson.md) · [Java recording guide](../index.md) · [Next script](../008/script.md)
