<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/003/script.md

PURPOSE:
Record Store the result of an addition with a live Java demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 003 · Store the result of an addition

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson03.java](Lesson03.java). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
javac Lesson03.java
java Lesson03
```

**Ubuntu Bash**

```bash
javac Lesson03.java
java Lesson03
```

## 0:00–0:26 · Print the first value

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Sara.** Why does printing the same variable twice give me different values?

**Sammy.** A variable can receive a new value during a run. We’ll print the completed count before and after recording one more check. You can follow the entire change on a single line.

## 0:26–1:02 · Read the example

*Zoom to Lesson03.java. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Java editor and terminal mock-up for Store the result of an addition](screen.svg)

```java
public class Lesson03 {
    public static void main(String[] args) {
        int completed = 5;
        System.out.println(completed);
        completed = completed + 1;
        System.out.println(completed);
    }
}
```

**Sammy.** The first statement declares the integer and gives it a value of five. The following line reads it without changing it.

**Sara.** This time the plus sign has numbers on both sides.

**Sammy.** Both operands on the right are integers. Java adds them and stores six in completed. The name on the left identifies where to put the result.

## 1:02–1:43 · Evaluate the right side

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Print the first value — 5. Evaluate the right side — 5 + 1. Store and read — 6](trace.svg)

*Pointer order* · `5 → 5 + 1 → 6`

**Sammy.** Now compare the two lines in the terminal with the two calls to println. The first happened before the assignment and the second happened after it.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
5
6
```

## 1:43–2:18 · Store and read

**Sara.** What if I print completed plus one without assigning the answer?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Replace the assignment with System.out.println(completed + 1) and end it with a semicolon. You’ll see five, six and five. The extra print calculated six without storing it in completed.

[Practise this example](lesson.md) · [Java recording guide](../index.md) · [Next script](../004/script.md)
