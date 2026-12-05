<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/04-separate-configure-build-and-run.md

PURPOSE:
Provide a short spoken companion to the Learning C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which step deserves a closer look when a program doesn't run?

**Clip 39** · About 2:53 · Umicom office  
**Cast** Sammy, Islam  
**Written lesson** [Prepare, build and run without mixing the steps](../../../lessons/learning-c/02-build-and-run-one-step.md)

## 0:00–0:34

*On screen.* At the office terminal, lay out three desk cards: Configure, Build, Run. Show a labelled mock-up of a configure failure.

**Islam:** I can't run my program. The first command showed an error. Should I try launching it anyway?

**Sammy:** Check which step reported the error. In a project using CMake, configure prepares a build. Build makes the program. Run starts it. Put the exact command under the card for the work it is doing.

## 0:34–1:17

*On screen.* Place the configure output under the first card. Show a schematic terminal command and highlight the first error line, without implying a live run.

**Sammy:** This command was configuring. If it can't find the compiler, it hasn't finished preparing the build. Read that message first. Check which directory and toolchain you are using, then repeat configure after the cause is fixed.

**Islam:** A run command wouldn't answer why the compiler is missing.

## 1:17–2:11

*On screen.* Show a separate example of a successful configure followed by a compiler diagnostic. Point to the Build card.

**Sammy:** Right. Suppose configure succeeds and then the compiler points to a line in your C file. That's a build problem. Save the corrected source and build again. When the build succeeds, launch the executable that came from that build folder.

**Islam:** I should keep each result next to the command that produced it.

## 2:11–2:53

*On screen.* Present a final sample statement “The build succeeded. No program output has been observed yet.”

**Sammy:** Yes. If the build finished but nobody started the executable, which step is still missing? Run. Write down the step and its result before you do anything else. Then you can ask for help with a specific command instead of saying that everything broke.

[Previous script](03-read-the-first-c-program.md) · [Series contents](index.md) · [Next script](05-update-a-variable.md)
