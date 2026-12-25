<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/049/script.md

PURPOSE:
Record Pass context into a C callback with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 049 · Pass context into a C callback

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson49.d](lesson49.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson49.d -of=lesson49.exe
.\lesson49.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson49.d -of=lesson49
./lesson49
```

## 0:00–0:26 · Owner

*At the workstation, Islam points to the file in the editor. Frame the left side of @image1.*

**Islam.** Where does a C callback keep its running count?

**Sammy.** A plain function pointer has no captured variables. Many C APIs accept a separate pointer to caller-owned data. We can trace that pattern with one synchronous call inside D.

## 0:26–1:02 · Read the example

*Zoom to lesson49.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Pass context into a C callback](screen.svg)

```d
import std.stdio : writeln;
struct State { int calls; }
extern(C) int visit(void* context) nothrow @nogc {
    if (context is null) return -1;
    auto state = cast(State*) context;
    return ++state.calls;
}

void main()
{
    State state;
    writeln(visit(&state));
    writeln(state.calls);
}
```

**Sammy.** The local State starts with a zero counter. Its address remains valid for the duration of this direct call.

**Islam.** The cast works because the caller deliberately passed a State.

**Sammy.** Visit checks for null and converts the address back to the exact type supplied by main.

## 1:02–1:43 · Address

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Owner — main. Address — &state. After call — 1](trace.svg)

*Pointer order* · `main → &state → 1`

**Sammy.** Compare the returned value with the field in main. The companion lab connects this pattern to a C visitor.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
1
1
```

## 1:43–2:18 · After call

**Islam.** Would that local address be valid after main returns?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** No. The receiving routine must finish using the address during the agreed lifetime. A deferred callback needs a longer-lived owner.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../050/script.md)
