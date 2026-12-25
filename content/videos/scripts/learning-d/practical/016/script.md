<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/016/script.md

PURPOSE:
Record Match a build status with switch with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 016 · Match a build status with switch

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson16.d](lesson16.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson16.d -of=lesson16.exe
.\lesson16.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson16.d -of=lesson16
./lesson16
```

## 0:00–0:26 · Input

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Adam.** The build can pass, fail or be skipped. How do I keep those messages together?

**Sammy.** A switch compares one value against several labelled cases. Here a short word selects the message. The fallback handles anything outside the three recognised spellings.

## 0:26–1:02 · Read the example

*Zoom to lesson16.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Match a build status with switch](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    string state = "skipped";
    switch (state) {
    case "passed": writeln("Passed"); break;
    case "failed": writeln("Failed"); break;
    case "skipped": writeln("Skipped"); break;
    default: writeln("Unknown"); break;
    }
}
```

**Sammy.** Read state once and find the matching quoted word.

**Adam.** The stored word is lowercase even though the printed message starts with a capital.

**Sammy.** Follow that line to writeln. Break leaves this switch.

## 1:02–1:43 · Matching case

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Input — skipped. Matching case — third. Leave — break](trace.svg)

*Pointer order* · `skipped → third → break`

**Sammy.** Try a word with different capitalisation. The default branch gives it a separate result.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
Skipped
```

## 1:43–2:18 · Leave

**Adam.** Would Skipped with a capital S still match?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** The comparison is case-sensitive. The label in the program begins with a lowercase s, so the capitalised input produces Unknown.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../017/script.md)
