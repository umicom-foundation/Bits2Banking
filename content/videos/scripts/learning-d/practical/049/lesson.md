<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/049/lesson.md

PURPOSE:
Teach Pass context into a C callback with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 049 · Pass context into a C callback

[Video script](script.md) · [Example file](lesson49.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Where does a C callback keep its running count?**

A plain function pointer has no captured variables. Many C APIs accept a separate pointer to caller-owned data. We can trace that pattern with one synchronous call inside D.

## 1. Owner

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The local State starts with a zero counter. Its address remains valid for the duration of this direct call.

## 2. Save `lesson49.d`

Type this example in a plain text file, or save [the complete source](lesson49.d) under the same name. Visit checks for null and converts the address back to the exact type supplied by main.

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

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson49.d -of=lesson49.exe
.\lesson49.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson49.d -of=lesson49
./lesson49
```

![D editor and terminal mock-up for Pass context into a C callback](screen.svg)

## 4. Address

Compare the returned value with the field in main. The companion lab connects this pattern to a C visitor.

![Owner — main. Address — &state. After call — 1](trace.svg)

**Expected terminal output**

```text
1
1
```

## 5. After call

Would that local address be valid after main returns?

**Check your result.** No. The receiving routine must finish using the address during the agreed lifetime. A deferred callback needs a longer-lived owner.

**If you get stuck.** A null check cannot establish the pointer type. Only use the matching State and do not retain its address here.

**Related reading** · [Use a C callback without capturing a D delegate](../../../../../lessons/03-native-code/learning-d/24-use-an-explicit-c-callback-context.md)

[Previous lesson](../048/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../050/lesson.md)
