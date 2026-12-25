<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/002/lesson.md

PURPOSE:
Teach Give a count a type and a name with a complete local Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 002 · Give a count a type and a name

[Video script](script.md) · [Example file](Lesson02.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can I change a number in one place and keep the wording of my message?**

Put the number in a variable. In Java the declaration tells the compiler what kind of value the variable can hold. A pending count is a whole number, so we can use int.

## 1. Declare an integer

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

A local variable lives inside a method or a smaller block. Find pending inside main. It receives a value before any statement tries to use it.

## 2. Save `Lesson02.java`

Type this example in a plain text file, or save [the complete source](Lesson02.java) under the same name. Read the quoted text first. Adding an integer to a string here joins the label to the text representation of that number. The original variable stays an integer.

```java
public class Lesson02 {
    public static void main(String[] args) {
        int pending = 3;
        System.out.println("Pending checks: " + pending);
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
javac Lesson02.java
java Lesson02
```

**Ubuntu · Bash**

```bash
javac Lesson02.java
java Lesson02
```

![Java editor and terminal mock-up for Give a count a type and a name](screen.svg)

## 4. Initialise it

Println finishes the line. Compare the space inside the quotes with the gap you see before the three in the output.

![Declare an integer — int pending. Initialise it — 3. Join label and value — Pending checks: 3](trace.svg)

**Expected terminal output**

```text
Pending checks: 3
```

## 5. Join label and value

If I put quotation marks around pending, does Java look up the number?

**Check your result.** It prints the word pending. Remove those extra quotes and change the initial value to twelve. The label now ends in the two digits of twelve.

**If you get stuck.** Keep the declaration above the print statement and use the same spelling. Pending and pending are different names.

**Related reading** · [Compare with D](../../../learning-d/practical/004/lesson.md)

[Previous lesson](../001/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../003/lesson.md)
