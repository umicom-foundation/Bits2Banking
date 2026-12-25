<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/008/lesson.md

PURPOSE:
Teach Print numbered checks with for with a complete local Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 008 · Print numbered checks with for

[Video script](script.md) · [Example file](Lesson08.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can the loop header tell me the first and last numbers it will print?**

For a fixed series of checks, a for loop keeps the initial value, continuing condition and update together. Let’s read them in the order Java uses them.

## 1. Initialise once

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the first part up to the semicolon. Step starts at one. The condition in the middle allows the body to run while step is at most three.

## 2. Save `Lesson08.java`

Type this example in a plain text file, or save [the complete source](Lesson08.java) under the same name. After the body finishes, the last part adds one. Return to the condition rather than repeating the initialisation. Write down each value admitted by that condition.

```java
public class Lesson08 {
    public static void main(String[] args) {
        for (int step = 1; step <= 3; step++) {
            System.out.println("Check " + step);
        }
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
javac Lesson08.java
java Lesson08
```

**Ubuntu · Bash**

```bash
javac Lesson08.java
java Lesson08
```

![Java editor and terminal mock-up for Print numbered checks with for](screen.svg)

## 4. Print while allowed

After three has printed, step becomes four. The comparison fails. A variable declared in this header goes out of scope when the loop finishes.

![Initialise once — 1. Print while allowed — 1, 2, 3. Fail the next test — 4 ≤ 3 is false](trace.svg)

**Expected terminal output**

```text
Check 1
Check 2
Check 3
```

## 5. Fail the next test

How do I print Check 0, Check 1 and Check 2 instead?

**Check your result.** Initialise step to zero and use step less than three in the middle. You still get three lines. The last accepted number is now two.

**If you get stuck.** Keep the two semicolons inside the parentheses. An extra one after the closing parenthesis can detach the print block from the loop.

**Related reading** · [Compare with D](../../../learning-d/practical/018/lesson.md)

[Previous lesson](../007/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../009/lesson.md)
