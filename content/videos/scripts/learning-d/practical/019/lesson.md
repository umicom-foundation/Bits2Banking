<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/019/lesson.md

PURPOSE:
Teach Read an array using foreach with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 019 · Read an array using foreach

[Video script](script.md) · [Example file](lesson19.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can I find the total without keeping track of an index?**

An array holds several values of the same type in order. A foreach loop can give us the next value each time round. The total lives outside that loop.

## 1. First

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the square brackets after int as a dynamic array of integers.

## 2. Save `lesson19.d`

Type this example in a plain text file, or save [the complete source](lesson19.d) under the same name. For each element, add its value to the existing total. Follow twelve with eighteen and fifteen.

```d
import std.stdio : writeln;

void main()
{
    int[] times = [12, 18, 15];
    int total = 0;
    foreach (ms; times) {
        total += ms;
    }
    writeln("Total ms: ", total);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson19.d -of=lesson19.exe
.\lesson19.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson19.d -of=lesson19
./lesson19
```

![D editor and terminal mock-up for Read an array using foreach](screen.svg)

## 4. After second

Only the final sum is printed because writeln comes after the loop.

![First — 12. After second — 30. After third — 45](trace.svg)

**Expected terminal output**

```text
Total ms: 45
```

## 5. After third

How could I watch the total change?

**Check your result.** Put another writeln of total just after the addition inside the braces. You should see twelve, thirty and forty-five before the final labelled line.

**If you get stuck.** Initialise total before the loop. Declaring it inside the loop would restart the calculation.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../018/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../020/lesson.md)
