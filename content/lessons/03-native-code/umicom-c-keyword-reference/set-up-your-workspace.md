<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/umicom-c-keyword-reference/set-up-your-workspace.md

PURPOSE:
Teach a setup-first Umicom C workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up your workspace in Umicom C

Step 1 of 3. Prepare the tools and a place to keep your work.

## Open the editor

This route uses Windows 10 or 11 on an x64 PC. An editor saves instructions as text. A terminal is the panel where you type a command and see its reply.

1. Download the [Visual Studio Code User Installer](https://code.visualstudio.com/docs/setup/windows), run it and open Visual Studio Code from Start. This is the editor where you will type and save your instructions.
2. Create a new folder named **journey-uc** in Documents using File Explorer.
3. In Visual Studio Code select **File → Open Folder**, choose **journey-uc**, and open it. Select **Terminal → New Terminal**. Use the terminal’s dropdown to select **PowerShell** if a different shell opens.

![Visual Studio Code Explorer showing a file inside the Journey project](../../../assets/screenshots/ide-journey-files.png)

*Screenshot of the Explorer in a sample project. Your folder will show journey-uc and will be empty until the next lesson.*

## Install the language tools

1. Download the x86-64 installer from [MSYS2](https://www.msys2.org/). Keep the default installation folder, C:\msys64. In Start, open **MSYS2 UCRT64**, type **pacman -Syu** and press Enter. If it asks you to close the window, reopen UCRT64 and repeat the update. Then enter **pacman -S --needed mingw-w64-ucrt-x86_64-gcc** and accept the installation.
2. In **MSYS2 UCRT64** enter **pacman -S --needed mingw-w64-ucrt-x86_64-cmake mingw-w64-ucrt-x86_64-ninja git**. On the Umicom C repository page choose Code, then Download ZIP. In File Explorer right-click the downloaded archive and choose Extract All. Open the extracted folder. If you already have a checkout, open it instead. It is the folder containing CMakePresets.json and examples. [Umicom C source](https://github.com/umicom-foundation/umicom-c).
3. In the PowerShell terminal in your editor, enter **$env:Path = "C:\msys64\ucrt64\bin;$env:Path"**. Repeat this line after opening a fresh terminal. It tells PowerShell where to find these tools.
4. In PowerShell, enter **$compilerSource = Read-Host "Full path to the Umicom C source folder"**. Paste the directory path without quotes. Enter **Push-Location -LiteralPath $compilerSource**, **cmake --preset windows-ucrt64-debug**, then **cmake --build --preset windows-ucrt64-debug --target umicom-c**. After a successful build enter **$uc = (Get-Item .\build\windows-ucrt64-debug\bin\umicom-c.exe).FullName** and **Pop-Location**. Keep this PowerShell session open.

## Check the setup

Type each line in the terminal, then press Enter.

~~~powershell
& $uc --help
~~~

Look for the Umicom C command list, including interpret.

If the version or help command fails, stop here. Check the installation step and which terminal you are using. Keep the PowerShell session where you assigned the tool path.

[Previous · Course contents](index.md) · [Course contents](index.md) · [Next · Add two journey times](add-two-journey-times.md)
