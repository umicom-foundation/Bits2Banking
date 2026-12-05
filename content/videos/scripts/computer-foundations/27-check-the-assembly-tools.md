<!--
Umicom Bits2Banking
File: content/videos/scripts/computer-foundations/27-check-the-assembly-tools.md

PURPOSE:
Provide a short spoken lesson with a staged office demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do you check that your Assembly tools are ready?

**Clip 27** · About 2:54 · Umicom office  
**Cast** Sammy, Islam  
**Written lesson** [Set up the Assembly tools](../../../start/computer-to-c/assembly-foundations/01-set-up-the-assembly-tools.md)

[RV64 terminal route](../../../start/computer-to-c/riscv64/index.md)

## 0:00–0:34

*On screen.* In the office, Sammy and Islam look at a labelled example of an Ubuntu terminal. On Windows show the WSL entry card separately.

**Islam:** I found instructions for the greeting. How do I tell whether this terminal can build it?

**Sammy:** The next few examples use x86-64 Linux. Our first check is to open Ubuntu. On a compatible Windows machine the linked setup shows how to open Ubuntu through W S L. Once Ubuntu is open, do the same checks as someone already on Linux.

## 0:34–1:20

*On screen.* Show uname -m, nasm -v and ld --version one line at a time. Label all outputs as examples and highlight x86_64.

**Ubuntu terminal:**

~~~bash
uname -m
nasm -v
ld --version
~~~

**Sammy:** Type “uname dash m” and look for x eighty-six underscore sixty-four. Then type the NASM version command and the linker version command on screen. NASM assembles text instructions into an object file. The linker creates a program you can start.

**Islam:** Both printed a version. Their version numbers will be different on some computers?

## 1:20–2:13

*On screen.* Highlight the current folder and show the local setup guide on another terminal. Include a labelled mock screen for command not found.

**Sammy:** That's fine. The version tells you the command is available. If you see “command not found”, use the installation steps in the written lesson and run the check again. If the architecture shows something else, use the matching course route or follow this demonstration on paper.

**Islam:** I'll check the folder as well, before I start saving files.

## 2:13–2:54

*On screen.* Show pwd and the example Assembly practice folder. Do not show a real username or type any passwords on camera.

**Sammy:** Good. Use the practice-folder steps from the guide, open that folder and type “pwd”. That displays the path so you can check where you are. When the versions and the folder are right, you're ready for your first Assembly file.

[Previous script](26-how-a-processor-runs-an-instruction.md) · [Series contents](index.md) · [Next script](28-load-and-store-a-value.md)
