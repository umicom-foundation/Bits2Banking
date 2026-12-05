<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/01-check-your-c-tools.md

PURPOSE:
Provide a short spoken companion to the Learning C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do you know your C tools are ready?

**Clip 36** · About 2:51 · Umicom office  
**Cast** Sammy, Islam  
**Written lesson** [Set up the C tools](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md)

## 0:00–0:34

*On screen.* In the Umicom office, show the C tools guide beside a terminal and an empty practice folder.

![Existing Windows Start search screenshot showing how to find PowerShell](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

**Islam:** I opened the editor. Does that mean I can build a C program here?

**Sammy:** The editor can save the source. To build it you need a C toolchain, a set of tools that includes a compiler. First we'll check that the compiler is available in the terminal where you plan to work.

## 0:34–1:18

*On screen.* Show separate version-check cards for the guide's Windows and Ubuntu routes. On the Windows route use the terminal where GCC from the guide is visible.

**Windows GCC route:**

~~~powershell
gcc --version
~~~

**Ubuntu 24.04 Bash route:**

~~~bash
gcc-14 --version
~~~

**Screen shot · Monitor · PowerShell:**

Load [compiler-version-powershell.png](../../../assets/illustrations/office-video/compiler-version-powershell.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*For the Windows example, put `@image1` on the terminal monitor while `@image2` points at gcc --version. Zoom in on the command followed by the example version line.*

**Screen shot · Monitor · Bash alternative:**

Load [compiler-version-bash.png](../../../assets/illustrations/office-video/compiler-version-bash.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*For the Ubuntu example, show `@image1` on the terminal monitor. `@image2` points to gcc-14 --version and the returned version. Hold the exact command in frame.*

**Sammy:** Open the setup section for your system. Work through its installation steps, then run the version command it gives you. On our Windows GCC route we use “gcc dash dash version”. The Ubuntu route uses “gcc dash fourteen dash dash version”.

**Islam:** Mine shows the compiler name and a version number.

## 1:18–2:11

*On screen.* Put a labelled mock-up of “command not found” beside a working version screen. Then show the practice folder in the terminal and editor.

**Sammy:** Good. If you see “command not found”, return to the setup guide and check which shell it asks you to use. Open the practice folder in both the terminal and the editor. You'll save your source here and build it from the same place.

**Islam:** I can see the folder name in both windows.

## 2:11–2:51

*On screen.* Show the two readiness checks, compiler version and correct practice folder, in large text.

**Sammy:** That's what we wanted to see. For macOS or Raspberry Pi, follow the matching section in the written guide. Use the name of the compiler you've installed. Once the version and folder check out, you're ready to read the first program.

[Computer foundations](../computer-foundations/index.md) · [Series contents](index.md) · [Next script](02-read-a-declaration.md)
