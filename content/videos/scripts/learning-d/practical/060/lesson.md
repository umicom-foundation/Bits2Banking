<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/060/lesson.md

PURPOSE:
Teach Protect a request budget with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 060 · Protect a request budget

[Video script](script.md) · [Example file](lesson60.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**If a type has an invariant, why do we still need a check before accepting input?**

An invariant describes a property that a valid object must maintain. A rejected request is an ordinary outcome. We’ll handle it before it can change the stored balance.

## 1. Begin

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Start with a valid budget of five. Two fits and leaves three.

## 2. Save `lesson60.d`

Type this example in a plain text file, or save [the complete source](lesson60.d) under the same name. Four exceeds the remaining allowance. Return false before the unsigned subtraction.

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

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson60.d -of=lesson60.exe
.\lesson60.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson60.d -of=lesson60
./lesson60
```

![D editor and terminal mock-up for Protect a request budget](screen.svg)

## 4. Accept 2

Read the final value to check that refusal preserved it. The invariant is a diagnostic check on object state.

![Begin — 5. Accept 2 — 3 left. Refuse 4 — 3 left](trace.svg)

**Expected terminal output**

```text
true
false
3
```

## 5. Refuse 4

What happens if we request exactly the remaining three?

**Check your result.** The operation succeeds and leaves zero. Try one more request for a single unit. It must fail without wrapping the count.

**If you get stuck.** Check the comparison before the subtraction. Checking afterwards can be too late for unsigned arithmetic.

**Related reading** · [Separate invariants from input validation](../../../../../lessons/03-native-code/learning-d/35-separate-invariants-from-input-validation.md)

[Previous lesson](../059/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../061/lesson.md)
