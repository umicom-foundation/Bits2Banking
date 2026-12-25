<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/007/lesson.md

PURPOSE:
Teach Follow a while loop to its last pass with a complete local Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 007 · Follow a while loop to its last pass

[Video script](script.md) · [Example file](Lesson07.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**Where does execution go when the computer reaches the closing brace of a loop?**

Follow the count of pending checks back to the condition. As long as the count stays positive, the program has another line to print. The first zero takes us past the loop.

## 1. Test the count

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

A while statement tests its condition before the first pass. Mark the two lines inside its braces. They run together each time the answer is true.

## 2. Save `Lesson07.java`

Type this example in a plain text file, or save [the complete source](Lesson07.java) under the same name. Print the current value and then subtract one with the decrement operator. On the next visit to the condition Java uses that smaller number.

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

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
javac Lesson07.java
java Lesson07
```

**Ubuntu · Bash**

```bash
javac Lesson07.java
java Lesson07
```

![Java editor and terminal mock-up for Follow a while loop to its last pass](screen.svg)

## 4. Visit the body

At zero the comparison becomes false. The call after the loop runs just once. We never pass zero to the print statement inside the loop.

![Test the count — 3 > 0. Visit the body — 3, 2, 1. Finish at zero — Complete](trace.svg)

**Expected terminal output**

```text
3
2
1
Complete
```

## 5. Finish at zero

What changes if I move the decrement above the print statement?

**Check your result.** With the original starting value you’ll see two, one and zero before Complete. There are still three passes, but each print now uses the reduced count.

**If you get stuck.** If three repeats without end, press Ctrl+C. Make sure the decrement is inside the braces and the initial value is set outside them.

**Related reading** · [Compare with D](../../../learning-d/practical/017/lesson.md)

[Previous lesson](../006/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../008/lesson.md)
