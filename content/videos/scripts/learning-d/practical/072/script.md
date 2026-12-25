<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/072/script.md

PURPOSE:
Record Read a flag from a byte with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 072 · Read a flag from a byte

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson72.d](lesson72.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson72.d -of=lesson72.exe
.\lesson72.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson72.d -of=lesson72
./lesson72
```

## 0:00–0:26 · Read zero

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Adam.** Does a nonzero byte always mean that a setting was switched on?

**Sammy.** A file format can reserve exactly two byte values for a flag. If we turn everything else into true, a damaged or unsupported value can look valid. Check the byte first.

## 0:26–1:02 · Read the example

*Zoom to lesson72.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Read a flag from a byte](screen.svg)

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

**Sammy.** The type ubyte holds whole numbers from zero through 255. The two accepted values form a much smaller set.

**Adam.** An invalid setting now has its own message.

**Sammy.** Read the guard at the top of the loop. It handles an unsupported value and continues with the next element immediately.

## 1:02–1:43 · Read one

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Read zero — false. Read one — true. Reject two — invalid](trace.svg)

*Pointer order* · `false → true → invalid`

**Sammy.** Only zero and one can reach the comparison. A false result now has a precise meaning. It came from a valid zero.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
false
true
invalid
```

## 1:43–2:18 · Reject two

**Adam.** If I append 255 and then one, will I still see that last setting?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Yes. The last two lines read invalid and true. Continue skips the rest of the current iteration and the loop visits the next byte.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../073/script.md)
