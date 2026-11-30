<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-rust/set-up-your-workspace.md

PURPOSE:
Teach a setup-first Rust workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up your workspace in Rust

If you are opening Learning Rust for the first time, begin with [Set up Rust on your computer](foundations/01-set-up-rust.md).
Step 1 of 3. Prepare the tools and a place to keep your work.

## Open the editor

This route uses Windows 10 or 11 on an x64 PC. An editor saves instructions as text. A terminal is the panel where you type a command and see its reply.

1. Download the [Visual Studio Code User Installer](https://code.visualstudio.com/docs/setup/windows), run it and open Visual Studio Code from Start. This is the editor where you will type and save your instructions.
2. Create a new folder named **journey-rust** in Documents using File Explorer.
3. In Visual Studio Code select **File → Open Folder**, choose **journey-rust**, and open it. Select **Terminal → New Terminal**. Use the terminal’s dropdown to select **PowerShell** if a different shell opens.

![Visual Studio Code Explorer showing a file inside the Journey project](../../../assets/screenshots/ide-journey-files.png)

*Screenshot of the Explorer in a sample project. Your folder will show journey-rust and will be empty until the next lesson.*

## Install the language tools

1. Download the x86-64 installer from [MSYS2](https://www.msys2.org/). Keep the default installation folder, C:\msys64. In Start, open **MSYS2 UCRT64**, type **pacman -Syu** and press Enter. If it asks you to close the window, reopen UCRT64 and repeat the update. Then enter **pacman -S --needed mingw-w64-ucrt-x86_64-gcc** and accept the installation.
2. In **MSYS2 UCRT64**, enter **pacman -S --needed mingw-w64-ucrt-x86_64-rust**. This installs the Rust compiler for the same Windows toolchain. See the [MSYS2 Rust package](https://packages.msys2.org/package/mingw-w64-ucrt-x86_64-rust).
3. In the PowerShell terminal in your editor, enter **$env:Path = "C:\msys64\ucrt64\bin;$env:Path"**. Repeat this line after opening a fresh terminal. It tells PowerShell where to find these tools.

## Check the setup

Type each line in the terminal, then press Enter.

~~~powershell
rustc --version
~~~

Look for rustc and a version number.

If the version or help command fails, stop here. Check the installation step and which terminal you are using. After a new installation you may need to reopen the editor and repeat the terminal setup.

[Previous · Course contents](index.md) · [Course contents](index.md) · [Next · Add two journey times](add-two-journey-times.md)
