<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/020/lesson.md

PURPOSE:
Teach Write and call a function with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 020 · Write and call a function

[Video script](script.md) · [Example file](lesson20.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Do we have to repeat the subtraction every time we check a different course?**

Give the calculation a name and supply the counts when you call it. A function receives arguments, does a job and can return a result to its caller.

## 1. First call

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The int before remaining describes the result. Inside the parentheses each parameter has its own type and name.

## 2. Save `lesson20.d`

Type this example in a plain text file, or save [the complete source](lesson20.d) under the same name. Match four to total and one to done. Return sends three back to the outer call.

```d
import std.stdio : writeln;
int remaining(int total, int done) {
    return total - done;
}

void main()
{
    writeln(remaining(4, 1));
    writeln(remaining(6, 6));
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson20.d -of=lesson20.exe
.\lesson20.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson20.d -of=lesson20
./lesson20
```

![D editor and terminal mock-up for Write and call a function](screen.svg)

## 4. Return

The next call uses a new pair. The definition is shared, but each call receives its own values.

![First call — 4 and 1. Return — 3. Second result — 0](trace.svg)

**Expected terminal output**

```text
3
0
```

## 5. Second result

Would remaining know if I accidentally swapped the arguments?

**Check your result.** Both parameters are integers. A swapped call can compile and return a negative number. Write down a valid range for done before using untrusted values.

**If you get stuck.** Keep the function outside main in this example. Return an integer on every path.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../019/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../021/lesson.md)
