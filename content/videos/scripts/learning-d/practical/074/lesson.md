<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/074/lesson.md

PURPOSE:
Teach Combine two sets of flags with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 074 · Combine two sets of flags

[Video script](script.md) · [Example file](lesson74.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**What should the vertical bar mean between two values of a type we designed?**

For a set of flags, one useful meaning is to keep every bit present in either operand. We can give a small struct that operation and restrict the implementation to that symbol.

## 1. Write five

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Line up the binary digits on the right. Five has its high and low bits set in this three-bit view. Three has the two low bits set.

## 2. Save `lesson74.d`

Type this example in a plain text file, or save [the complete source](lesson74.d) under the same name. The template constraint accepts the vertical bar. The method combines the underlying unsigned integers and returns a new Flags value.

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

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson74.d -of=lesson74.exe
.\lesson74.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson74.d -of=lesson74
./lesson74
```

![D editor and terminal mock-up for Combine two sets of flags](screen.svg)

## 4. Write three

Compare one column at a time. The low bit occurs twice but stays one. Three set bits give the decimal value seven.

![Write five — 101. Write three — 011. Keep either bit — 111](trace.svg)

**Expected terminal output**

```text
7
```

## 5. Keep either bit

Would adding the two integers have the same effect?

**Check your result.** Five plus three gives eight. Combining flags gives seven. Now combine five with itself. Every bit is already present, so the result stays five.

**If you get stuck.** Use a single vertical bar. The double bar performs a logical operation with different rules.

**Related reading** · [Constrain operator templates and test their meaning](../../../../../lessons/03-native-code/learning-d/49-constrain-operator-templates-and-test-their-meaning.md)

[Previous lesson](../073/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../075/lesson.md)
