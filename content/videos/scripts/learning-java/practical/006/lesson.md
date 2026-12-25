<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/006/lesson.md

PURPOSE:
Teach Check keyboard input before subtraction with a complete local Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 006 · Check keyboard input before subtraction

[Video script](script.md) · [Example file](Lesson06.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**What happens if the first thing I type is a word instead of an integer?**

A Scanner can look at the next item before trying to read it as a number. Once we know it is an integer, a second check decides whether it is a possible completed count.

## 1. Inspect a token

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

System.in supplies standard input. This scanner reads one item at a time, using whitespace as a separator. Print keeps the cursor beside the prompt.

## 2. Save `Lesson06.java`

Type this example in a plain text file, or save [the complete source](Lesson06.java) under the same name. The exclamation mark reverses the answer from hasNextInt. When the next item is acceptable, nextInt reads it. Now test for a negative value or a value above five.

```java
import java.util.Scanner;

public class Lesson06 {
    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);
        System.out.print("Completed? ");
        if (!input.hasNextInt()) {
            System.out.println("Enter an integer");
        } else {
            int done = input.nextInt();
            if (done < 0 || done > 5) {
                System.out.println("Invalid count");
            } else {
                System.out.println("Remaining: " + (5 - done));
            }
        }
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
javac Lesson06.java
java Lesson06
```

**Ubuntu · Bash**

```bash
javac Lesson06.java
java Lesson06
```

Enter `4` when prompted and press Enter. The transcript includes what you type.

![Java editor and terminal mock-up for Check keyboard input before subtraction](screen.svg)

## 4. Check the range

The inner else runs for four. Parentheses make Java subtract first and then join the result to the label. Later input items are outside this single-count exercise.

![Inspect a token — 4. Check the range — 0 through 5. Display the remainder — 1](trace.svg)

**Expected terminal session**

```text
Completed? 4
Remaining: 1
```

## 5. Display the remainder

Can I check the two error messages separately?

**Check your result.** Run once with four written as a word and once with 6. The word fails the integer check. Six is an integer, but exceeds the plan. Try zero to verify the lower boundary.

**If you get stuck.** Wait for the prompt and press Enter after the value. Typing the value at the shell prompt sends it to the shell instead.

**Related reading** · [Compare with D](../../../learning-d/practical/014/lesson.md)

[Previous lesson](../005/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../007/lesson.md)
