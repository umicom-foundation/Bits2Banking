<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/002/script.md

PURPOSE:
Record Give a count a type and a name with a live Java demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 002 · Give a count a type and a name

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson02.java](Lesson02.java). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
javac Lesson02.java
java Lesson02
```

**Ubuntu Bash**

```bash
javac Lesson02.java
java Lesson02
```

## 0:00–0:26 · Declare an integer

*Sammy and Adam sit beside the office monitor. Frame the left side of @image1.*

**Adam.** Can I change a number in one place and keep the wording of my message?

**Sammy.** Put the number in a variable. In Java the declaration tells the compiler what kind of value the variable can hold. A pending count is a whole number, so we can use int.

## 0:26–1:02 · Read the example

*Zoom to Lesson02.java. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Java editor and terminal mock-up for Give a count a type and a name](screen.svg)

```java
public class Lesson02 {
    public static void main(String[] args) {
        int pending = 3;
        System.out.println("Pending checks: " + pending);
    }
}
```

**Sammy.** A local variable lives inside a method or a smaller block. Find pending inside main. It receives a value before any statement tries to use it.

**Adam.** The plus sign is joining text because the first part is a string.

**Sammy.** Read the quoted text first. Adding an integer to a string here joins the label to the text representation of that number. The original variable stays an integer.

## 1:02–1:43 · Initialise it

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Declare an integer — int pending. Initialise it — 3. Join label and value — Pending checks: 3](trace.svg)

*Pointer order* · `int pending → 3 → Pending checks: 3`

**Sammy.** Println finishes the line. Compare the space inside the quotes with the gap you see before the three in the output.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
Pending checks: 3
```

## 1:43–2:18 · Join label and value

**Adam.** If I put quotation marks around pending, does Java look up the number?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** It prints the word pending. Remove those extra quotes and change the initial value to twelve. The label now ends in the two digits of twelve.

[Practise this example](lesson.md) · [Java recording guide](../index.md) · [Next script](../003/script.md)
