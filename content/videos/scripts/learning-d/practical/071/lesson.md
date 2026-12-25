<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/071/lesson.md

PURPOSE:
Teach Call a rule through an interface with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 071 · Call a rule through an interface

[Video script](script.md) · [Example file](lesson71.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can the same call give two different answers for zero items?**

An interface describes a call that several classes agree to support. The object attached to the reference decides which implementation runs. Let’s test the lower boundary of a batch.

## 1. Choose an input

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Start at Rule. Its method takes an unsigned count and promises a Boolean result. Look at how each class implements that promise.

## 2. Save `lesson71.d`

Type this example in a plain text file, or save [the complete source](lesson71.d) under the same name. Follow r to the first object and evaluate the test for zero. Then find the assignment that replaces the reference.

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

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson71.d -of=lesson71.exe
.\lesson71.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson71.d -of=lesson71
./lesson71
```

![D editor and terminal mock-up for Call a rule through an interface](screen.svg)

## 4. Require an item

The second call uses exactly the same method name and argument. Runtime dispatch selects the implementation on the second object. No class name check is needed.

![Choose an input — 0. Require an item — false. Allow an empty batch — true](trace.svg)

**Expected terminal output**

```text
false
true
```

## 5. Allow an empty batch

Which input would both rules refuse?

**Check your result.** Try nine in both calls. Nine exceeds the shared upper bound of eight, so both results are false. Then try eight to check the boundary itself.

**If you get stuck.** Match the method name, return type and parameter type in both classes to the interface declaration.

**Related reading** · [Separate runtime dispatch from type reflection](../../../../../lessons/03-native-code/learning-d/46-separate-runtime-dispatch-from-type-reflection.md)

[Previous lesson](../070/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../072/lesson.md)
