<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/03-read-the-first-c-program.md

PURPOSE:
Provide a short spoken companion to the Learning C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which line prints the greeting?

**Clip 38** · About 2:53 · Umicom office  
**Cast** Sammy, Islam, Adam, Sara  
**Written lesson** [Your first C program](../../../lessons/learning-c/01-read-your-first-program.md)

## 0:00–0:36

*On screen.* Show hello.c from the written lesson in the practice editor. Put an empty expected-output panel alongside.

**Source on screen:**

~~~c
#include <stdio.h>

int main(void)
{
    puts("Hello from Bits2Banking.");
    return 0;
}
~~~

**Adam:** This file has a few lines. Where does the message itself come from?

**Sammy:** Look inside main. Find the line with puts. That's a call to a function supplied by the standard library. The words between the quotes are the text we give that function to put on the screen.

## 0:36–1:18

*On screen.* Highlight the string in puts and move just its contents to the expected-output panel. Keep the period.

**Sara:** Do I copy the quotation marks to the output box?

**Sammy:** Use the text inside them. Puts prints that text and adds a new line. The quotes show the boundaries of the text in C.

**Islam:** I'll write the exact prediction, with the period: “Hello from Bits2Banking.”

## 1:18–2:12

*On screen.* Highlight return 0; and then #include <stdio.h>. Keep the prediction next to the complete source.

**Sammy:** The next instruction is return zero. It reports success when main finishes. The include line at the top lets the compiler find the declaration for puts. We can read the complete program by keeping those jobs separate.

**Adam:** Then if I change one word inside the quotes, that's the part I expect to see change.

## 2:12–2:53

*On screen.* Use a practice copy or mark the change on paper. Show the exact expected line “I am learning C.”

**Sammy:** Yes. Try replacing the text inside the quotes with “I am learning C.” Keep the quotes and the semicolon in the source. Say which line you expect to see. The written lesson has the complete original program and the answer.

[Previous script](02-read-a-declaration.md) · [Series contents](index.md) · [Next script](04-separate-configure-build-and-run.md)
