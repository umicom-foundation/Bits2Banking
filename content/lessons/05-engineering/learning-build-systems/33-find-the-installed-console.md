<!--
Umicom Bits2Banking
File: content/lessons/05-engineering/learning-build-systems/33-find-the-installed-console.md

PURPOSE:
Find the installed console in a guided native tools course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the installed console

![Umicom](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Read an application command before running it · Step 1 of 3

[Read how an installed toolchain is located](24-installed-toolchain-lab-qualification.md)

A console application is a program you start by typing its name. Before asking it to do any work, find out which copy you are about to run. This exercise uses an installed Umicom Applications build. You can read the expected results even if a copy is not installed.

## 1. Find the folder

On Windows, open File Explorer and find the bin folder inside the Umicom Applications installation you want to study. Look for umicom-studio-console.exe. On Linux, look for umicom-studio-console inside the bin folder of your chosen installation. The graphical Studio program has a different name.

## 2. Open a terminal there

On Windows click the address bar of that folder, type powershell and press Enter. On Linux open the bin folder in your file manager and choose Open in Terminal. The following commands display the current folder and the matching file. They do not start Studio.

~~~powershell
Get-Location
Get-Item -LiteralPath .\umicom-studio-console.exe
~~~

~~~bash
pwd
ls -l ./umicom-studio-console
~~~

## 3. Check what you found

Expect the folder you selected and one filename. If the file is missing, check that you opened the installed application bin folder. A Framework SDK contains libraries and headers and may have no Studio console. Obtain the application binaries from your project installation, then repeat the file check. Keep this same terminal open.

[Previous · Read child and fixture deadlines](32-read-child-and-fixture-deadlines.md) · [Course contents](index.md) · [Next · Read the product command list](34-read-the-product-command-list.md) · [HTML edition](../../../courses/learning-build-systems/lessons/33-find-the-installed-console.html)
