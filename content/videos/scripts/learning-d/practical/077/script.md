<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/077/script.md

PURPOSE:
Record Pass a report name containing spaces with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 077 · Pass a report name containing spaces

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson77.d](lesson77.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson77.d -of=lesson77.exe
.\lesson77.exe "report sample.txt"
```

**Ubuntu Bash**

```bash
ldc2 lesson77.d -of=lesson77
./lesson77 "report sample.txt"
```

## 0:00–0:26 · Identify the program

*At the workstation, Islam points to the file in the editor. Frame the left side of @image1.*

**Islam.** Why does a program sometimes receive two names when I typed one file name?

**Sammy.** The shell separates arguments before the program sees them. A space usually begins another argument. Let’s print the name that reached the program before we try opening a file.

## 0:26–1:02 · Read the example

*Zoom to lesson77.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Pass a report name containing spaces](screen.svg)

```d
import std.stdio : writeln;

void main(string[] args)
{
    if (args.length != 2) {
        writeln("expected one file name");
        return;
    }
    writeln(args[1]);
}
```

**Sammy.** Look at the parentheses after main. The string array holds the program name followed by the arguments supplied for this run.

**Islam.** The quotation marks group the words and stay out of the printed name.

**Sammy.** Use the quotation marks in the run command to group both words. Count the program name as well. The length should be two.

## 1:02–1:43 · Group the name

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Identify the program — args0. Group the name — one argument. Read the name — args1](trace.svg)

*Pointer order* · `args[0] → one argument → args[1]`

**Sammy.** Index one contains the whole name. This example just displays the argument. There is no need to create the named file.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
report sample.txt
```

## 1:43–2:18 · Read the name

**Islam.** If I leave out the quotes, what will the program print?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** With two separate words the length is three. The guard prints expected one file name and returns before it reads an argument as a path.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../078/script.md)
