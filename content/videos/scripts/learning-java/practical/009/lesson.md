<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/009/lesson.md

PURPOSE:
Teach Visit each time in an array with a complete local Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 009 · Visit each time in an array

[Video script](script.md) · [Example file](Lesson09.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can I add measured times without keeping an array index?**

Java’s enhanced for loop lets you give the current element a name. The measurements are integers in milliseconds. We’ll use that name for one measurement and keep a separate running total.

## 1. Start at zero

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The square brackets after `int` tell you that times is an array of integers. Count the three entries in the initialiser. Their order determines the order of the visits.

## 2. Save `Lesson09.java`

Type this example in a plain text file, or save [the complete source](Lesson09.java) under the same name. Read the colon as the word in. Each time through the body, ms contains the next integer. The combined assignment adds it to the total already stored.

```java
public class Lesson09 {
    public static void main(String[] args) {
        int[] times = {12, 18, 15};
        int total = 0;
        for (int ms : times) {
            total += ms;
        }
        System.out.println("Total ms: " + total);
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
javac Lesson09.java
java Lesson09
```

**Ubuntu · Bash**

```bash
javac Lesson09.java
java Lesson09
```

![Java editor and terminal mock-up for Visit each time in an array](screen.svg)

## 4. Add eighteen

The output appears after the loop. Check the units as well as the value. All three measurements use milliseconds, so the sum is also in milliseconds.

![Start at zero — 0 + 12. Add eighteen — 12 + 18 = 30. Add fifteen — 30 + 15 = 45](trace.svg)

**Expected terminal output**

```text
Total ms: 45
```

## 5. Add fifteen

If I want to see each intermediate total, where should I print it?

**Check your result.** Add a call to println inside the loop just after the addition. You’ll see twelve, thirty and forty-five before the original labelled total.

**If you get stuck.** Initialise total before the loop. Java will reject a local integer that you try to read before giving it a value.

**Related reading** · [Compare with D](../../../learning-d/practical/019/lesson.md)

[Previous lesson](../008/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../010/lesson.md)
