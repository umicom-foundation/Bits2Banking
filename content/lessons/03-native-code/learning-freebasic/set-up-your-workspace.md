<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-freebasic/set-up-your-workspace.md

PURPOSE:
Teach a setup-first FreeBASIC workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up your workspace in FreeBASIC

Step 1 of 3. Prepare the tools and a place to keep your work.

## Open the editor

This route uses Windows 10 or 11 on an x64 PC. An editor saves instructions as text. A terminal is the panel where you type a command and see its reply.

1. Download the [Visual Studio Code User Installer](https://code.visualstudio.com/docs/setup/windows), run it and open Visual Studio Code from Start. This is the editor where you will type and save your instructions.
2. Create a new folder named **journey-basic** in Documents using File Explorer.
3. In Visual Studio Code select **File → Open Folder**, choose **journey-basic**, and open it. Select **Terminal → New Terminal**. Use the terminal’s dropdown to select **PowerShell** if a different shell opens.

![Visual Studio Code Explorer showing a file inside the Journey project](../../../assets/screenshots/ide-journey-files.png)

*Screenshot of the Explorer in a sample project. Your folder will show journey-basic and will be empty until the next lesson.*

## Install the language tools

<!-- The earlier instructions assumed the compiler was named fbc.exe. The combined Windows archive uses fbc64.exe and the separate Windows x64 package can use fbc.exe. Both paths work with the same PowerShell variable below.
1. Follow the [FreeBASIC Windows installation guide](https://www.freebasic.net/wiki/CompilerInstalling). Choose the Windows x64 standalone distribution. Extract the whole archive into a folder you can find again. In File Explorer, locate **fbc.exe** inside that folder. Keep the other extracted directories beside it.
2. In PowerShell type **$fbc = Read-Host "Path to fbc.exe"**. At the prompt, paste the full filename, without surrounding quotation marks, then press Enter.
-->

1. Follow the [FreeBASIC Windows installation guide](https://www.freebasic.net/wiki/CompilerInstalling) or use the [version-pinned setup](foundations/01-set-up-freebasic.md). Extract the whole archive. Use **fbc64.exe** from the combined Windows archive or **fbc.exe** from the separate x64 package. Keep the other extracted files beside it.
2. In the terminal in Visual Studio Code, enter **$fbc = Read-Host "Full compiler path"**. Paste the full path to the compiler without surrounding quotation marks, then press Enter.

## Check the setup

Type each line in the terminal, then press Enter.

~~~powershell
& $fbc -version
~~~

Look for the FreeBASIC Compiler version.

If the version or help command fails, stop here. Check the installation step and which terminal you are using. Keep the PowerShell session where you assigned the tool path.

[Previous · Course contents](index.md) · [Course contents](index.md) · [Next · Add two journey times](add-two-journey-times.md)
