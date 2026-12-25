<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/005/lesson.md

PURPOSE:
Teach Choose a type for each field with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 005 · Choose a type for each field

[Video script](script.md) · [Example file](lesson05.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why can’t I use one type for everything in the report?**

Look at what each field means. The check count is a whole number. A duration can include part of a millisecond. A status label is text. Each type tells D what operations are available.

## 1. Count

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Match the literal 3 to int and the decimal value to double.

## 2. Save `lesson05.d`

Type this example in a plain text file, or save [the complete source](lesson05.d) under the same name. The letters in ready need quotation marks because we want a string. The Boolean value false is a language keyword.

```d
import std.stdio : writeln;

void main()
{
    int checks = 3;
    double ms = 7.5;
    string state = "ready";
    bool complete = false;
    writeln(checks, " checks, ", ms, " ms");
    writeln(state, " / ", complete);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson05.d -of=lesson05.exe
.\lesson05.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson05.d -of=lesson05
./lesson05
```

![D editor and terminal mock-up for Choose a type for each field](screen.svg)

## 4. Time

Read each print call in order, including the spaces inside the text. The units come from the message.

![Count — int. Time — double. Complete — bool](trace.svg)

**Expected terminal output**

```text
3 checks, 7.5 ms
ready / false
```

## 5. Complete

If the count changes to zero, does complete automatically change as well?

**Check your result.** These are independent variables. Try changing just the count. To tie them together, initialise complete with the comparison checks == 0.

**If you get stuck.** If the program rejects the Boolean value, check that false is lowercase and outside quotation marks.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../004/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../006/lesson.md)
