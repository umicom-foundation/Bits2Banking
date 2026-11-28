<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-d/set-up-your-workspace.md

PURPOSE:
Teach a setup-first D workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up your workspace in D

Step 1 of 3. Prepare the tools and a place to keep your work.

## Open the editor

This route uses Ubuntu 24.04 desktop. An editor saves instructions as text. A terminal is the panel where you type a command and see its reply.

1. Open **App Center**, search for **Visual Studio Code** (code, published by Visual Studio Code), and install it, or download the .deb from the [VS Code Linux installation page](https://code.visualstudio.com/docs/setup/linux). Open the editor from the applications menu.
2. Create a new folder named **journey-d** in Documents using the Files application.
3. In Visual Studio Code select **File → Open Folder**, choose **journey-d**, and open it. Select **Terminal → New Terminal**. The terminal opens in the selected project directory.

![Visual Studio Code Explorer showing a file inside the Journey project](../../../assets/screenshots/ide-journey-files.png)

*Screenshot of the Explorer in a sample project. Your folder will show journey-d and will be empty until the next lesson.*

## Install the language tools

1. Press **Ctrl+Alt+T** to open a terminal. Type **sudo apt update**, followed by **sudo apt install ldc**. These commands refresh the software list and install the LLVM-based D compiler. You can also consult the [D compiler downloads](https://dlang.org/download.html).

## Check the setup

Type each line in the terminal, then press Enter.

~~~bash
ldc2 --version
~~~

Look for an LDC compiler version.

If the version or help command fails, stop here. Check the installation step and which terminal you are using. After a new installation you may need to reopen the editor and repeat the terminal setup.

[Previous · Course contents](index.md) · [Course contents](index.md) · [Next · Add two journey times](add-two-journey-times.md)
