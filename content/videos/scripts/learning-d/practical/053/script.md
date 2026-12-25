<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/053/script.md

PURPOSE:
Record Tell missing keys from zero with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 053 · Tell missing keys from zero

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson53.d](lesson53.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson53.d -of=lesson53.exe
.\lesson53.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson53.d -of=lesson53
./lesson53
```

## 0:00–0:26 · Look up beta

*At the workstation, Islam points to the file in the editor. Frame the left side of @image1.*

**Islam.** How do I tell an unreviewed record from a missing record?

**Sammy.** An associative array uses a key to locate a value. Zero can be a valid count, so checking the count alone would answer the wrong question.

## 0:26–1:02 · Read the example

*Zoom to lesson53.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Tell missing keys from zero](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    uint[string] reviewed;
    reviewed["alpha"] = 2;
    reviewed["beta"] = 0;
    foreach (key; ["beta", "gamma"]) {
        auto hit = key in reviewed;
        if (hit is null) writeln("missing");
        else writeln(*hit);
    }
}
```

**Sammy.** Read uint as the stored type and string as the key type.

**Islam.** That first zero actually proves the key exists.

**Sammy.** The in expression returns a pointer for an existing entry and null for a missing one.

## 1:02–1:43 · Read count

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Look up beta — present. Read count — 0. Look up gamma — missing](trace.svg)

*Pointer order* · `present → 0 → missing`

**Sammy.** Dereference only a successful lookup. We choose the order of keys explicitly so the display is predictable.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
0
missing
```

## 1:43–2:18 · Look up gamma

**Islam.** If I add gamma with a value of zero, what changes?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Both lines now display zero. Remove only beta in a fresh run and compare the order of the messages.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../054/script.md)
