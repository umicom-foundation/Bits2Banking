<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/075/script.md

PURPOSE:
Record Find where a comment ends with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 075 · Find where a comment ends

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson75.d](lesson75.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson75.d -of=lesson75.exe
.\lesson75.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson75.d -of=lesson75
./lesson75
```

## 0:00–0:26 · Open two comments

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Sara.** Why does a pair of slashes disappear on one line and print on the next?

**Sammy.** The compiler first separates source text into meaningful pieces. A comment marker has a different role inside a quoted string. We can see both cases in five lines of code.

## 0:26–1:02 · Read the example

*Zoom to lesson75.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Find where a comment ends](screen.svg)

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

**Sammy.** The outer slash and plus begin a nesting comment. On the next line another opening marker increases the nesting depth to two.

**Sara.** So I have to check whether I’m inside the quotes first.

**Sammy.** The first closing marker finishes the inner note. The call that prints hidden is still inside the outer comment. Find the second closing marker.

## 1:02–1:43 · Close both

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Open two comments — depth 2. Close both — depth 0. Read the string — // visible](trace.svg)

*Pointer order* · `depth 2 → depth 0 → // visible`

**Sammy.** In the last call the first pair of slashes belongs to the string. Only the pair after the semicolon starts a line comment.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
// visible
```

## 1:43–2:18 · Read the string

**Sara.** What happens if I put a second print statement after the explanation on that line?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** The compiler skips the rest of the line. Move the new statement onto the next line and it can run. Keep both nesting markers paired.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../076/script.md)
