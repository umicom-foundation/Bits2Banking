<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/055/script.md

PURPOSE:
Record Inspect a bounded binary field with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 055 · Inspect a bounded binary field

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson55.d](lesson55.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson55.d -of=lesson55.exe
.\lesson55.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson55.d -of=lesson55
./lesson55
```

## 0:00–0:26 · Minimum

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Adam.** Why check the length before looking at the instruction count?

**Sammy.** An offset is only meaningful when the bytes are present. This extract uses the two count bytes in the course’s eight-byte header. It does not attempt to execute or validate a program.

## 0:26–1:02 · Read the example

*Zoom to lesson55.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Inspect a bounded binary field](screen.svg)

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

**Sammy.** Number the bytes from zero. Positions six and seven form a little-endian count.

**Adam.** A missing high byte isn’t the same as a high byte containing zero.

**Sammy.** The low byte contributes two. Shift the high byte eight bits to the left before combining the parts.

## 1:02–1:43 · Count

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Minimum — 8 bytes. Count — 2 + 0 × 256. Short input — −1](trace.svg)

*Pointer order* · `8 bytes → 2 + 0 × 256 → −1`

**Sammy.** The second slice stops before position seven. The guard returns before either read.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
2
-1
```

## 1:43–2:18 · Short input

**Adam.** Does getting two prove the entire file is valid?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** No. The paired reader checks additional header fields and the required length. Here we’ve read only a count.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../056/script.md)
