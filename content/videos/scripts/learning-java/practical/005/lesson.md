<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/005/lesson.md

PURPOSE:
Teach Test whether the target was reached with a complete local Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 005 · Test whether the target was reached

[Video script](script.md) · [Example file](Lesson05.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**Does reaching a target mean the same thing as exceeding it?**

We can settle that by starting exactly on the boundary. Use five for the plan and five for the completed count. Each comparison gives a Boolean value, which Java prints as true or false.

## 1. Strictly greater

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the two declarations. Both are integers, so the comparisons use their numeric values. Keep them unchanged for the first run.

## 2. Save `Lesson05.java`

Type this example in a plain text file, or save [the complete source](Lesson05.java) under the same name. Greater than asks for more than five. Adding an equals sign includes five. The final operator uses two equals signs to test equality.

```java
public class Lesson05 {
    public static void main(String[] args) {
        int planned = 5;
        int done = 5;
        System.out.println(done > planned);
        System.out.println(done >= planned);
        System.out.println(done == planned);
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
javac Lesson05.java
java Lesson05
```

**Ubuntu · Bash**

```bash
javac Lesson05.java
java Lesson05
```

![Java editor and terminal mock-up for Test whether the target was reached](screen.svg)

## 4. At least the plan

Read the three lines from the top. Equality is the boundary where the first two answers differ. Try a value on each side to check your reading.

![Strictly greater — false. At least the plan — true. Exactly the plan — true](trace.svg)

**Expected terminal output**

```text
false
true
true
```

## 5. Exactly the plan

What would four and six tell us?

**Check your result.** With four, all the answers are false. With six, the first two are true and the last is false. Only the equality check accepts exactly five.

**If you get stuck.** A single equals sign assigns a value. Inside println that mistake can print an integer and change the count for later lines.

**Related reading** · [Compare with D](../../../learning-d/practical/012/lesson.md)

[Previous lesson](../004/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../006/lesson.md)
