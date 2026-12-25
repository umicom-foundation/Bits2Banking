<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/055/lesson.md

PURPOSE:
Teach Inspect a bounded binary field with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 055 · Inspect a bounded binary field

[Video script](script.md) · [Example file](lesson55.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why check the length before looking at the instruction count?**

An offset is only meaningful when the bytes are present. This extract uses the two count bytes in the course’s eight-byte header. It does not attempt to execute or validate a program.

## 1. Minimum

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Number the bytes from zero. Positions six and seven form a little-endian count.

## 2. Save `lesson55.d`

Type this example in a plain text file, or save [the complete source](lesson55.d) under the same name. The low byte contributes two. Shift the high byte eight bits to the left before combining the parts.

```d
import std.stdio : writeln;
int count(scope const(ubyte)[] b) @safe nothrow @nogc {
    if (b.length < 8) return -1;
    return b[6] | (b[7] << 8);
}

void main()
{
    ubyte[] h = [85,77,67,66,1,0,2,0];
    writeln(count(h));
    writeln(count(h[0 .. 7]));
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson55.d -of=lesson55.exe
.\lesson55.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson55.d -of=lesson55
./lesson55
```

![D editor and terminal mock-up for Inspect a bounded binary field](screen.svg)

## 4. Count

The second slice stops before position seven. The guard returns before either read.

![Minimum — 8 bytes. Count — 2 + 0 × 256. Short input — −1](trace.svg)

**Expected terminal output**

```text
2
-1
```

## 5. Short input

Does getting two prove the entire file is valid?

**Check your result.** No. The paired reader checks additional header fields and the required length. Here we’ve read only a count.

**If you get stuck.** Keep the eight-byte check ahead of both indexed reads, even for the demonstration with a zero high byte.

**Related reading** · [State the effects of a binary reader](../../../../../lessons/03-native-code/learning-d/30-state-the-effects-of-a-binary-reader.md)

[Previous lesson](../054/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../056/lesson.md)
