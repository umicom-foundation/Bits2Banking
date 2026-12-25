<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/065/script.md

PURPOSE:
Record Return a view with the right access with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 065 · Return a view with the right access

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson65.d](lesson65.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson65.d -of=lesson65.exe
.\lesson65.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson65.d -of=lesson65
./lesson65
```

## 0:00–0:26 · Select a prefix

*At the workstation, Adam points to the file in the editor. Frame the left side of @image1.*

**Adam.** Can a function return a writable view for one caller and a read-only view for another?

**Sammy.** A prefix is a slice beginning at the first element. D’s inout qualifier lets one function carry the access rules of the argument through to the returned view.

## 0:26–1:02 · Read the example

*Zoom to lesson65.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Return a view with the right access](screen.svg)

```d
import std.stdio : writeln;
inout(ubyte)[] prefix(inout(ubyte)[] data, size_t n) {
    size_t end = n < data.length ? n : data.length;
    return data[0 .. end];
}

void main()
{
    ubyte[] bytes = [10, 20, 30];
    prefix(bytes, 2)[0] = 40;
    const(ubyte)[] view = bytes;
    writeln(prefix(view, 8));
}
```

**Sammy.** Underline inout on both sides of the function name. The function can read the elements without assuming it can change them.

**Adam.** I can see the earlier change through the second view.

**Sammy.** The first call receives mutable storage. Assign forty through the returned slice. That changes the original first byte.

## 1:02–1:43 · Write through it

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Select a prefix — 10 20. Write through it — 40 20. Cap the length — 3](trace.svg)

*Pointer order* · `10 20 → 40 20 → 3`

**Sammy.** The second call reads through a const view. Asking for eight elements returns only the three available. Neither call copies the bytes.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
[40, 20, 30]
```

## 1:43–2:18 · Cap the length

**Adam.** Can I write through the result of the second call?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Try assigning to its first element. The compiler should reject the write through const. Restore the print call before you continue.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../066/script.md)
