<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/081/script.md

PURPOSE:
Record Compare the result with the producer status with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 081 · Compare the result with the producer status

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson81.d](lesson81.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson81.d -of=lesson81.exe
.\lesson81.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson81.d -of=lesson81
./lesson81
```

## 0:00–0:26 · Read status zero

*At the workstation, Islam points to the file in the editor. Frame the left side of @image1.*

**Islam.** If the last record says forty-two, should I expect the program that saved it to exit with forty-two?

**Sammy.** We have two different numbers. The result belongs to the program being studied. The status tells us whether the tool that recorded it finished successfully. Let’s change one at a time.

## 0:26–1:02 · Read the example

*Zoom to lesson81.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Compare the result with the producer status](screen.svg)

```d
import std.stdio : writeln;
void review(int status, int value) {
    if (status != 0) {
        writeln("Review failed");
        return;
    }
    writeln("Result: ", value);
}

void main()
{
    review(0, 42);
    review(0, 0);
    review(3, 42);
}
```

**Sammy.** Read each call from left to right. The first argument is a saved producer status. The second is the value from an otherwise checked report.

**Islam.** I need to label those two columns before I interpret them.

**Sammy.** Keep the status at zero for two calls. Both results are accepted. One happens to be zero, which is a perfectly good program result.

## 1:02–1:43 · Change the result

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Read status zero — show 42. Change the result — show 0. Change the status — refuse](trace.svg)

*Pointer order* · `show 42 → show 0 → refuse`

**Sammy.** The third call takes the early return before the result is printed. These are sample arguments inside this exercise. They do not set the exit code of this demonstration.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Result: 42
Result: 0
Review failed
```

## 1:43–2:18 · Change the status

**Islam.** Would changing the last value to zero repair that third case?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** No. A status of three still takes the failure path. Try passing zero as the first argument instead and you’ll see the supplied result.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../082/script.md)
