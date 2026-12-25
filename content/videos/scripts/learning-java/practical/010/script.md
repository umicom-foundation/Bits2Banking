<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/010/script.md

PURPOSE:
Record Call a static method twice with a live Java demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 010 · Call a static method twice

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson10.java](Lesson10.java). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
javac Lesson10.java
java Lesson10
```

**Ubuntu Bash**

```bash
javac Lesson10.java
java Lesson10
```

## 0:00–0:26 · Call the method

*Sammy and Sara sit beside the office monitor. Frame the left side of @image1.*

**Sara.** How can I write the remaining-count calculation once and use it with different inputs?

**Sammy.** A method gives the calculation a name. We’ll put a static method in a small helper class. The main method can call it by naming that class and passing two integers.

## 0:26–1:02 · Read the example

*Zoom to Lesson10.java. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Java editor and terminal mock-up for Call a static method twice](screen.svg)

```java
class Progress {
    static int remaining(int total, int done) {
        return total - done;
    }
}

public class Lesson10 {
    public static void main(String[] args) {
        System.out.println(Progress.remaining(4, 1));
        System.out.println(Progress.remaining(6, 6));
    }
}
```

**Sammy.** Find remaining in the helper class above the public class. Static allows a call through the class name. Int before the method name tells us what it returns.

**Sara.** I can follow the names in the method declaration to see which value goes first.

**Sammy.** The first pair of arguments supplies four for total and one for done. Return hands the difference back to the caller. The method itself does no printing.

## 1:02–1:43 · Return the difference

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Call the method — 4, 1. Return the difference — 3. Use new arguments — 6, 6 → 0](trace.svg)

*Pointer order* · `4, 1 → 3 → 6, 6 → 0`

**Sammy.** The next call supplies six twice. The local parameters receive these new values and the returned zero goes straight to println. Both examples use previously checked counts.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
3
0
```

## 1:43–2:18 · Use new arguments

**Sara.** What would change if I reversed the first two arguments?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** One minus four gives minus three. Both arguments have the same type, so the compiler accepts the call. Checking the argument order is our responsibility.

[Practise this example](lesson.md) · [Java recording guide](../index.md) · [Next script](../011/script.md)
