<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/074/script.md

PURPOSE:
Record Combine two sets of flags with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 074 · Combine two sets of flags

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson74.d](lesson74.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson74.d -of=lesson74.exe
.\lesson74.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson74.d -of=lesson74
./lesson74
```

## 0:00–0:26 · Write five

*Sammy and Islam sit beside the office monitor. Frame the left side of @image1.*

**Islam.** What should the vertical bar mean between two values of a type we designed?

**Sammy.** For a set of flags, one useful meaning is to keep every bit present in either operand. We can give a small struct that operation and restrict the implementation to that symbol.

## 0:26–1:02 · Read the example

*Zoom to lesson74.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Combine two sets of flags](screen.svg)

```d
import std.stdio : writeln;
struct Flags {
    uint bits;
    Flags opBinary(string op)(Flags rhs) const
        if (op == "|") {
        return Flags(bits | rhs.bits);
    }
}

void main()
{
    auto a = Flags(5);
    auto b = Flags(3);
    auto result = a | b;
    writeln(result.bits);
}
```

**Sammy.** Line up the binary digits on the right. Five has its high and low bits set in this three-bit view. Three has the two low bits set.

**Islam.** I can see why the shared low bit should only appear once.

**Sammy.** The template constraint accepts the vertical bar. The method combines the underlying unsigned integers and returns a new Flags value.

## 1:02–1:43 · Write three

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Write five — 101. Write three — 011. Keep either bit — 111](trace.svg)

*Pointer order* · `101 → 011 → 111`

**Sammy.** Compare one column at a time. The low bit occurs twice but stays one. Three set bits give the decimal value seven.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
7
```

## 1:43–2:18 · Keep either bit

**Islam.** Would adding the two integers have the same effect?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Five plus three gives eight. Combining flags gives seven. Now combine five with itself. Every bit is already present, so the result stays five.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../075/script.md)
