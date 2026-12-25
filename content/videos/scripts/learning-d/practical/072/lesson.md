<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/072/lesson.md

PURPOSE:
Teach Read a flag from a byte with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 072 · Read a flag from a byte

[Video script](script.md) · [Example file](lesson72.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Does a nonzero byte always mean that a setting was switched on?**

A file format can reserve exactly two byte values for a flag. If we turn everything else into true, a damaged or unsupported value can look valid. Check the byte first.

## 1. Read zero

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The type ubyte holds whole numbers from zero through 255. The two accepted values form a much smaller set.

## 2. Save `lesson72.d`

Type this example in a plain text file, or save [the complete source](lesson72.d) under the same name. Read the guard at the top of the loop. It handles an unsupported value and continues with the next element immediately.

```d
import std.stdio : writeln;

void main()
{
    ubyte[] flags = [0, 1, 2];
    foreach (raw; flags) {
        if (raw > 1) {
            writeln("invalid");
            continue;
        }
        bool enabled = raw == 1;
        writeln(enabled);
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson72.d -of=lesson72.exe
.\lesson72.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson72.d -of=lesson72
./lesson72
```

![D editor and terminal mock-up for Read a flag from a byte](screen.svg)

## 4. Read one

Only zero and one can reach the comparison. A false result now has a precise meaning. It came from a valid zero.

![Read zero — false. Read one — true. Reject two — invalid](trace.svg)

**Expected terminal output**

```text
false
true
invalid
```

## 5. Reject two

If I append 255 and then one, will I still see that last setting?

**Check your result.** Yes. The last two lines read invalid and true. Continue skips the rest of the current iteration and the loop visits the next byte.

**If you get stuck.** Keep the continue after the error message. Without it the same byte can also produce a misleading false result.

**Related reading** · [Validate bytes before converting to bool](../../../../../lessons/03-native-code/learning-d/47-validate-bytes-before-converting-to-bool.md)

[Previous lesson](../071/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../073/lesson.md)
