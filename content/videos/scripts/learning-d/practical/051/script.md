<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/051/script.md

PURPOSE:
Record Choose a width before running with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 051 · Choose a width before running

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson51.d](lesson51.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson51.d -of=lesson51.exe
.\lesson51.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson51.d -of=lesson51
./lesson51
```

## 0:00–0:26 · uint

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Adam.** Why doesn’t this if statement need a value from the user?

**Sammy.** Static if selects declarations during compilation. Here the choice depends on the type we supply to a template. The example format defines two possible widths.

## 0:26–1:02 · Read the example

*Zoom to lesson51.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Choose a width before running](screen.svg)

```d
import std.stdio : writeln;
template width(T) {
    static if (is(T == uint)) enum width = 4;
    else static if (is(T == ulong)) enum width = 8;
    else static assert(false, "Unsupported type");
}

void main()
{
    writeln(width!uint);
    writeln(width!ulong);
}
```

**Sammy.** Find the type argument after the exclamation mark.

**Adam.** The check is about which types this format admits.

**Sammy.** Only the branch matching that type supplies a value. The other declarations are skipped for that instance.

## 1:02–1:43 · ulong

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![uint — 4 bytes. ulong — 8 bytes. Other type — reject](trace.svg)

*Pointer order* · `4 bytes → 8 bytes → reject`

**Sammy.** Build once and inspect both results. Byte order is a separate choice when we write the individual bytes.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
4
8
```

## 1:43–2:18 · Other type

**Adam.** Would int select the four-byte branch too?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** No. The condition names uint specifically. Add a request for int and read the diagnostic, then restore the two supported calls.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../052/script.md)
