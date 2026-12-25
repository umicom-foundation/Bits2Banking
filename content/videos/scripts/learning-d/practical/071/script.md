<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/071/script.md

PURPOSE:
Record Call a rule through an interface with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 071 · Call a rule through an interface

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson71.d](lesson71.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson71.d -of=lesson71.exe
.\lesson71.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson71.d -of=lesson71
./lesson71
```

## 0:00–0:26 · Choose an input

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Islam.** How can the same call give two different answers for zero items?

**Sammy.** An interface describes a call that several classes agree to support. The object attached to the reference decides which implementation runs. Let’s test the lower boundary of a batch.

## 0:26–1:02 · Read the example

*Zoom to lesson71.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Call a rule through an interface](screen.svg)

```d
import std.stdio : writeln;
interface Rule { bool admit(uint n); }
class Positive : Rule {
    bool admit(uint n) { return n > 0 && n <= 8; }
}
class AllowEmpty : Rule {
    bool admit(uint n) { return n <= 8; }
}

void main()
{
    Rule r = new Positive();
    writeln(r.admit(0));
    r = new AllowEmpty();
    writeln(r.admit(0));
}
```

**Sammy.** Start at Rule. Its method takes an unsigned count and promises a Boolean result. Look at how each class implements that promise.

**Islam.** Only the object changed between those two calls.

**Sammy.** Follow r to the first object and evaluate the test for zero. Then find the assignment that replaces the reference.

## 1:02–1:43 · Require an item

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Choose an input — 0. Require an item — false. Allow an empty batch — true](trace.svg)

*Pointer order* · `0 → false → true`

**Sammy.** The second call uses exactly the same method name and argument. Runtime dispatch selects the implementation on the second object. No class name check is needed.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
false
true
```

## 1:43–2:38 · Allow an empty batch

**Islam.** Which input would both rules refuse?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Try nine in both calls. Nine exceeds the shared upper bound of eight, so both results are false. Then try eight to check the boundary itself.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../072/script.md)
