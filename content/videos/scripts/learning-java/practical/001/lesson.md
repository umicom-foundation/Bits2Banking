<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/001/lesson.md

PURPOSE:
Teach Compile and run a Java class with a complete local Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 001 · Compile and run a Java class

[Video script](script.md) · [Example file](Lesson01.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why do I type the file name after javac and a shorter name after java?**

These commands have different jobs. The compiler reads a source file and writes a class file containing bytecode. The Java launcher starts a virtual machine that can load the class and run its instructions.

## 1. Save the source

First, [set up your tools](../../../../../lessons/03-native-code/learning-java/foundations/01-set-up-java.md) and reopen the terminal as shown there. [Read the parts of a Java program](../../../../../lessons/03-native-code/learning-java/foundations/02-how-java-programs-work.md) before you type. Use a clean practice folder for these files.

The public class name is Lesson01. Match each capital letter and both digits when you save the source. The outer braces enclose the class.

## 2. Save `Lesson01.java`

Type this example in a plain text file, or save [the complete source](Lesson01.java) under the same name. Within that class, main is the starting method. Public makes it accessible and static lets the launcher call it directly. Void means it returns no value. The string array can receive command-line arguments.

```java
public class Lesson01 {
    public static void main(String[] args) {
        System.out.println("Hello from Bits2Banking.");
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
javac Lesson01.java
java Lesson01
```

**Ubuntu · Bash**

```bash
javac Lesson01.java
java Lesson01
```

![Java editor and terminal mock-up for Compile and run a Java class](screen.svg)

## 4. Compile it

Find the quoted message inside println. The method writes that line to standard output. Compile first, then start the class from the same folder and look for the final full stop.

![Save the source — Lesson01.java. Compile it — Lesson01.class. Start the class — java Lesson01](trace.svg)

![The compiler reads Lesson01.java and writes Lesson01.class. The launcher is given the class name Lesson01.](class-file.svg)

Change the message and save it. Follow the top row again before the lower one. Running the old class file after editing only the source is one reason a previous message can appear.

**Expected terminal output**

```text
Hello from Bits2Banking.
```

## 5. Start the class

If I edit the message in the source, which command do I repeat?

**Check your result.** Repeat both commands in order. The first updates the class file. The second runs the new version. Change Hello to Welcome and read the first word again.

**If you get stuck.** Check javac and java separately in the setup guide. A Java runtime by itself may leave you without a compiler.

**Related reading** · [Java course](../../../../../lessons/03-native-code/learning-java/index.md)

[Set up Java](../../../../../lessons/03-native-code/learning-java/foundations/01-set-up-java.md) · [All Java demonstrations](../index.md) · [Next lesson](../002/lesson.md)
