<!--
Umicom Bits2Banking
File: content/videos/scripts/computer-foundations/34-build-your-first-c-program.md

PURPOSE:
Provide a short spoken lesson with a staged office demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do you build and run your first C program?

**Clip 34** · About 2:55 · Umicom office  
**Cast** Sammy, Islam, Adam, Sara  
**Written lesson** [Start learning C](../../../start/computer-to-c/13-start-learning-c.md)

[Set up the C tools](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md)

## 0:00–0:35

*On screen.* At the office desk, show the C tools guide and one open practice folder. Record one platform, with the other platform's commands on an inset card.

**Adam:** We've got the compiler version now. Can we make a program that prints “Equipment handover”?

**Sammy:** Yes. Open your editor and save a plain-text file as “handover dot C” inside the practice folder. Copy the complete example from the written lesson. We only need it to print one line today.

**Sara:** I'll keep the heading on the note next to the editor.

## 0:35–1:18

*On screen.* Show the exact course source, with main highlighted first and puts highlighted second. Keep the complete source visible.

**Learner's complete source:**

~~~c
#include <stdio.h>

int main(void)
{
    puts("Equipment handover");
    return 0;
}
~~~

**Sammy:** Start at main, where this program begins its work. The line with puts writes the words between the quotation marks and then moves to a new line. Read that line out loud. That's how we can predict the output before we build.

**Adam:** It should say “Equipment handover”, exactly like the note.

## 1:18–2:13

*On screen.* Show both distinct command cards. PowerShell: gcc handover.c -o handover.exe, then .\handover.exe. Ubuntu: gcc-14 handover.c -o handover, then ./handover. Show the appropriate output.

**Windows PowerShell:**

~~~powershell
gcc handover.c -o handover.exe
.\handover.exe
~~~

**Ubuntu Bash:**

~~~bash
gcc-14 handover.c -o handover
./handover
~~~

**Sammy:** Choose the command pair for the compiler from your setup guide. The first line asks it to build an executable from the saved source. Wait for it to finish. If it reports an error, read that before moving on. The second line starts the program you just built.

**Adam:** There's the heading. The program has finished, and the prompt is back.

**Islam:** That matches our prediction. Let's pick a different heading for the second run.

## 2:13–2:55

*On screen.* Let Adam replace Equipment handover with Equipment return in the string. Hold on the saved source and the changed expected output.

**Sammy:** Change only the words in quotes and save. Build and run again. If the old line still appears, check that the file was saved in your practice folder and that the build succeeded. Once the heading changes, you know you ran the new program.

[Previous script](33-what-is-c.md) · [Series contents](index.md) · [Next script](35-how-c-becomes-machine-code.md)
