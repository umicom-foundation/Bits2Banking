<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/057/script.md

PURPOSE:
Record Compare ref and out on failure with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 057 · Compare ref and out on failure

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson57.d](lesson57.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson57.d -of=lesson57.exe
.\lesson57.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson57.d -of=lesson57
./lesson57
```

## 0:00–0:26 · Initial

*At the workstation, Islam points to the file in the editor. Frame the left side of @image1.*

**Islam.** The function returned false. Why did one result change anyway?

**Sammy.** Both parameters can give a function access to the caller’s storage. An out parameter is initialised on entry. A ref parameter starts with the caller’s existing value.

## 0:26–1:02 · Read the example

*Zoom to lesson57.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Compare ref and out on failure](screen.svg)

```d
import std.stdio : writeln;
bool keep(ref uint n) { return false; }
bool reset(out uint n) { return false; }

void main()
{
    uint a = 71, b = 71;
    keep(a);
    reset(b);
    writeln(a, " ", b);
}
```

**Sammy.** Use a nonzero starting value to make initialisation visible.

**Islam.** I was looking for an assignment inside reset, but it happened on entry.

**Sammy.** Neither body assigns a result. Ref leaves the original value in place, while out starts from uint.init.

## 1:02–1:43 · ref

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Initial — 71 and 71. ref — 71. out — 0](trace.svg)

*Pointer order* · `71 and 71 → 71 → 0`

**Sammy.** The return value and the state of the argument are separate observations. Read both before assuming failure preserves anything.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
71 0
```

## 1:43–2:18 · out

**Islam.** How can I keep the old value until a calculation succeeds?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Calculate in a temporary variable and assign through ref only after every check passes. The full sum example follows that rule.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../058/script.md)
