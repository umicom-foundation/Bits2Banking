<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/005/script.md

PURPOSE:
Record Test whether the target was reached with a live Java demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 005 · Test whether the target was reached

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson05.java](Lesson05.java). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
javac Lesson05.java
java Lesson05
```

**Ubuntu Bash**

```bash
javac Lesson05.java
java Lesson05
```

## 0:00–0:26 · Strictly greater

*At the workstation, Sara points to the file in the editor. Frame the left side of @image1.*

**Sara.** Does reaching a target mean the same thing as exceeding it?

**Sammy.** We can settle that by starting exactly on the boundary. Use five for the plan and five for the completed count. Each comparison gives a Boolean value, which Java prints as true or false.

## 0:26–1:02 · Read the example

*Zoom to Lesson05.java. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Java editor and terminal mock-up for Test whether the target was reached](screen.svg)

```java
public class Lesson05 {
    public static void main(String[] args) {
        int planned = 5;
        int done = 5;
        System.out.println(done > planned);
        System.out.println(done >= planned);
        System.out.println(done == planned);
    }
}
```

**Sammy.** Read the two declarations. Both are integers, so the comparisons use their numeric values. Keep them unchanged for the first run.

**Sara.** I need to decide whether extra checks should count as a match.

**Sammy.** Greater than asks for more than five. Adding an equals sign includes five. The final operator uses two equals signs to test equality.

## 1:02–1:43 · At least the plan

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Strictly greater — false. At least the plan — true. Exactly the plan — true](trace.svg)

*Pointer order* · `false → true → true`

**Sammy.** Read the three lines from the top. Equality is the boundary where the first two answers differ. Try a value on each side to check your reading.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
false
true
true
```

## 1:43–2:18 · Exactly the plan

**Sara.** What would four and six tell us?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** With four, all the answers are false. With six, the first two are true and the last is false. Only the equality check accepts exactly five.

[Practise this example](lesson.md) · [Java recording guide](../index.md) · [Next script](../006/script.md)
