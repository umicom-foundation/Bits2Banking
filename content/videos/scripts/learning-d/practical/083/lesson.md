<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/083/lesson.md

PURPOSE:
Teach Keep diagnostics out of the summary with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 083 · Keep diagnostics out of the summary

[Video script](script.md) · [Example file](lesson83.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**How do I save the result without putting error messages into the same file?**

A terminal often shows normal output and diagnostics together. The program can write them to separate streams. Let’s send a successful result to one and a refusal to the other.

## 1. Choose a branch

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Find the two calls. The plain writeln writes to standard output. The call starting with stderr writes to the diagnostic stream.

## 2. Save `lesson83.d`

Type this example in a plain text file, or save [the complete source](lesson83.d) under the same name. With the flag set to true, the program writes one summary line. Point to the other branch and predict which stream would receive it.

```d
import std.stdio : writeln;
import std.stdio : stderr;

void main()
{
    bool accepted = true;
    if (accepted) {
        writeln("value=42");
    } else {
        stderr.writeln("Report refused");
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson83.d -of=lesson83.exe
.\lesson83.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson83.d -of=lesson83
./lesson83
```

![D editor and terminal mock-up for Keep diagnostics out of the summary](screen.svg)

## 4. Write the summary

Change the flag to false and rebuild. The terminal shows Report refused. Directing just standard output to a new file makes the distinction visible.

![Choose a branch — true. Write the summary — stdout. Check diagnostics — empty](trace.svg)

**Expected terminal output**

```text
value=42
```

**Try separate files.** In an empty practice folder, add `1>summary.txt 2>diagnostic.txt` to the run command. Open both files in your editor. Repeat after changing the flag and rebuilding. The second run replaces both files, so use only disposable copies.

## 5. Check diagnostics

If the summary file is empty, can I conclude that nothing was written?

**Check your result.** Check the diagnostic stream as well. In the second run it receives the message while standard output is empty. A production tool also needs to return an appropriate exit status.

**If you get stuck.** Choose unused filenames for redirection. The greater-than operator can replace an existing file.

**Related reading** · [Send the summary and diagnostics to their own streams](../../../../../lessons/03-native-code/learning-d/58-send-summary-and-diagnostics-to-their-own-streams.md)

[Previous lesson](../082/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../084/lesson.md)
