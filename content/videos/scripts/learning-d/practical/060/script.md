<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/060/script.md

PURPOSE:
Record Protect a request budget with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 060 · Protect a request budget

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson60.d](lesson60.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson60.d -of=lesson60.exe
.\lesson60.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson60.d -of=lesson60
./lesson60
```

## 0:00–0:26 · Begin

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Islam.** If a type has an invariant, why do we still need a check before accepting input?

**Sammy.** An invariant describes a property that a valid object must maintain. A rejected request is an ordinary outcome. We’ll handle it before it can change the stored balance.

## 0:26–1:02 · Read the example

*The screen shows a detail. Show the full file in the editor first. Zoom to lesson60.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Protect a request budget](screen.svg)

```d
import std.stdio : writeln;
struct Budget {
    uint left;
    invariant() { assert(left <= 1024); }
    bool take(uint n) {
        if (n > left) return false;
        left -= n; return true;
    }
}

void main()
{
    auto b = Budget(5);
    writeln(b.take(2));
    writeln(b.take(4));
    writeln(b.left);
}
```

**Sammy.** Start with a valid budget of five. Two fits and leaves three.

**Islam.** A rejected request can leave a completely valid object.

**Sammy.** Four exceeds the remaining allowance. Return false before the unsigned subtraction.

## 1:02–1:43 · Accept 2

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Begin — 5. Accept 2 — 3 left. Refuse 4 — 3 left](trace.svg)

*Pointer order* · `5 → 3 left → 3 left`

**Sammy.** Read the final value to check that refusal preserved it. The invariant is a diagnostic check on object state.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
true
false
3
```

## 1:43–2:18 · Refuse 4

**Islam.** What happens if we request exactly the remaining three?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** The operation succeeds and leaves zero. Try one more request for a single unit. It must fail without wrapping the count.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../061/script.md)
