<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/001/script.md

PURPOSE:
Record Compile and run a Java class with a live Java demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 001 · Compile and run a Java class

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson01.java](Lesson01.java). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
javac Lesson01.java
java Lesson01
```

**Ubuntu Bash**

```bash
javac Lesson01.java
java Lesson01
```

## 0:00–0:26 · Save the source

*At the workstation, Islam points to the file in the editor. Frame the left side of @image1.*

**Islam.** Why do I type the file name after javac and a shorter name after java?

**Sammy.** These commands have different jobs. The compiler reads a source file and writes a class file containing bytecode. The Java launcher starts a virtual machine that can load the class and run its instructions.

## 0:26–1:02 · Read the example

*Zoom to Lesson01.java. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Java editor and terminal mock-up for Compile and run a Java class](screen.svg)

```java
public class Lesson01 {
    public static void main(String[] args) {
        System.out.println("Hello from Bits2Banking.");
    }
}
```

**Sammy.** The public class name is Lesson01. Match each capital letter and both digits when you save the source. The outer braces enclose the class.

**Islam.** I’ll keep the extension on the first command and leave it off the second.

**Sammy.** Within that class, main is the starting method. Public makes it accessible and static lets the launcher call it directly. Void means it returns no value. The string array can receive command-line arguments.

## 1:02–1:43 · Compile it

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Save the source — Lesson01.java. Compile it — Lesson01.class. Start the class — java Lesson01](trace.svg)

*Close-up on @image1. Hold on the file extensions. Point to the name after java and ask which extension belongs there.*

![The compiler reads Lesson01.java and writes Lesson01.class. The launcher is given the class name Lesson01.](class-file.svg)

*Pointer order* · `Lesson01.java → Lesson01.class → java Lesson01`

**Sammy.** Find the quoted message inside println. The method writes that line to standard output. Compile first, then start the class from the same folder and look for the final full stop.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Hello from Bits2Banking.
```

## 1:43–2:18 · Start the class

**Islam.** If I edit the message in the source, which command do I repeat?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Repeat both commands in order. The first updates the class file. The second runs the new version. Change Hello to Welcome and read the first word again.

[Practise this example](lesson.md) · [Java recording guide](../index.md) · [Next script](../002/script.md)
