<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14d-link-and-launch.md

PURPOSE:
Link the object, run the program and distinguish a build result from its output.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Link the object and run the picture report

We have the bytes for `main`. Who starts it, and where does the program find `printf`?

## 1. Let GCC arrange the link

In the same folder as [margin.o](14c-read-an-object.md), run the first two lines for your terminal. A **linker** joins the compiled parts and works out how references to names in other parts will be satisfied. GCC supplies the usual startup files and C library options for your system. Some library references are resolved when the program is loaded or used.

![The object and runtime inputs are linked into layout on Ubuntu or layout.exe on Windows.](../../assets/illustrations/office-video/margin-link.png)

**PowerShell 7**

```powershell
gcc margin.o -o layout.exe
$LASTEXITCODE
.\layout.exe
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
gcc-14 margin.o -o layout
echo $?
./layout
echo $?
```

If the first status isn’t zero, stop before the launch. Check that `margin.o` came from this machine and that its name ends in the letter o. An older executable with the same name could give a misleading result.

## 2. Run the last two lines

![Both terminals show the build followed by the launch and the margins 189 and 190.](../../assets/illustrations/office-video/margin-launch.png)

When you launch the file, the operating system prepares memory for the program. Startup code calls `main`. The processor executes the instructions. The print call writes a line of text and `return 0;` reports success.

The 379 spare columns leave 189 on the left and 190 on the right. You can check that by adding 189 + 901 + 190. If you see two equal margins of 190, the program used 900. Go back to `margin.c`, save 901 and repeat all four stages.

## 3. Keep a short record

Write the four names in order. Beside `margin.i` write “prepared C”, beside `margin.s` write “Assembly”, beside `margin.o` write “object” and beside `layout` or `layout.exe` write “run this”. You can now recognise what a [single GCC command](../../simple-steps/picture-frame-build.md) does for you.

[Previous](14c-read-an-object.md) · [Next · How can one mean yes and zero mean success?](14e-return-a-decision.md) · [Course contents](index.md)

[Read the office conversation for episode 60](../../videos/scripts/meet-umicom/60-last-step.md) · [Compare the width check in five languages](14m-compare-width-checks.md)
