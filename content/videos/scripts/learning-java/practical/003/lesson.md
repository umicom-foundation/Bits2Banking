<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/003/lesson.md

PURPOSE:
Teach Store the result of an addition with a complete local Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 003 · Store the result of an addition

[Video script](script.md) · [Example file](Lesson03.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why does printing the same variable twice give me different values?**

A variable can receive a new value during a run. We’ll print the completed count before and after recording one more check. You can follow the entire change on a single line.

## 1. Print the first value

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The first statement declares the integer and gives it a value of five. The following line reads it without changing it.

## 2. Save `Lesson03.java`

Type this example in a plain text file, or save [the complete source](Lesson03.java) under the same name. Both operands on the right are integers. Java adds them and stores six in completed. The name on the left identifies where to put the result.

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

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
javac Lesson03.java
java Lesson03
```

**Ubuntu · Bash**

```bash
javac Lesson03.java
java Lesson03
```

![Java editor and terminal mock-up for Store the result of an addition](screen.svg)

## 4. Evaluate the right side

Now compare the two lines in the terminal with the two calls to println. The first happened before the assignment and the second happened after it.

![Print the first value — 5. Evaluate the right side — 5 + 1. Store and read — 6](trace.svg)

**Expected terminal output**

```text
5
6
```

## 5. Store and read

What if I print completed plus one without assigning the answer?

**Check your result.** Replace the assignment with System.out.println(completed + 1) and end it with a semicolon. You’ll see five, six and five. The extra print calculated six without storing it in completed.

**If you get stuck.** If the output looks like 51, check whether one of your operands is a quoted string. Use the integer literal 1.

**Related reading** · [Compare with D](../../../learning-d/practical/006/lesson.md)

[Previous lesson](../002/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../004/lesson.md)
