<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/075/lesson.md

PURPOSE:
Teach Find where a comment ends with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 075 · Find where a comment ends

[Video script](script.md) · [Example file](lesson75.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why does a pair of slashes disappear on one line and print on the next?**

The compiler first separates source text into meaningful pieces. A comment marker has a different role inside a quoted string. We can see both cases in five lines of code.

## 1. Open two comments

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The outer slash and plus begin a nesting comment. On the next line another opening marker increases the nesting depth to two.

## 2. Save `lesson75.d`

Type this example in a plain text file, or save [the complete source](lesson75.d) under the same name. The first closing marker finishes the inner note. The call that prints hidden is still inside the outer comment. Find the second closing marker.

```d
import std.stdio : writeln;

void main()
{
    /+ Outer note
       /+ Inner note +/
       writeln("hidden");
    +/
    writeln("// visible"); // explanation
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson75.d -of=lesson75.exe
.\lesson75.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson75.d -of=lesson75
./lesson75
```

![D editor and terminal mock-up for Find where a comment ends](screen.svg)

## 4. Close both

In the last call the first pair of slashes belongs to the string. Only the pair after the semicolon starts a line comment.

![Open two comments — depth 2. Close both — depth 0. Read the string — // visible](trace.svg)

**Expected terminal output**

```text
// visible
```

## 5. Read the string

What happens if I put a second print statement after the explanation on that line?

**Check your result.** The compiler skips the rest of the line. Move the new statement onto the next line and it can run. Keep both nesting markers paired.

**If you get stuck.** Use slash plus and plus slash for nesting. Ordinary slash star comments do not nest in D.

**Related reading** · [Follow comment and string boundaries](../../../../../lessons/03-native-code/learning-d/50-follow-comment-and-string-boundaries.md)

[Previous lesson](../074/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../076/lesson.md)
