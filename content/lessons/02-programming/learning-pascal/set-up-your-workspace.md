<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-pascal/set-up-your-workspace.md

PURPOSE:
Teach a setup-first Pascal workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up your workspace in Pascal

For the full setup on Windows or Ubuntu, begin with [Set up Free Pascal on your computer](foundations/01-set-up-free-pascal.md). This page prepares a workspace for the Journey exercises.

Step 1 of 3. Prepare the tools and a place to keep your work.

## Open the editor

This route uses Ubuntu 24.04 desktop. An editor saves instructions as text. A terminal is the panel where you type a command and see its reply.

1. Download the Ubuntu .deb from the [VS Code Linux installation page](https://code.visualstudio.com/docs/setup/linux), open it with the software installer and start Visual Studio Code from the applications menu.
2. Create a new folder named **journey-pascal** in Documents using the Files application.
3. In Visual Studio Code select **File → Open Folder**, choose **journey-pascal**, and open it. Select **Terminal → New Terminal**. The terminal opens in the selected project directory.

![Visual Studio Code Explorer showing a file inside the Journey project](../../../assets/screenshots/ide-journey-files.png)

*Screenshot of the Explorer in a sample project. Your folder will show journey-pascal and will be empty until the next lesson.*

## Install the language tools

1. Open a terminal with **Ctrl+Alt+T**. Enter **sudo apt update**, then **sudo apt install fp-compiler**. This installs Free Pascal. The [Free Pascal downloads](https://www.freepascal.org/download.var) identify packages for other platforms.

## Check the setup

Type each line in the terminal, then press Enter.

~~~bash
fpc -iV
~~~

Look for the Free Pascal compiler version.

If the version or help command fails, stop here. Check the installation step and which terminal you are using. After a new installation you may need to reopen the editor and repeat the terminal setup.

[Previous · Course contents](index.md) · [Course contents](index.md) · [Next · Add two journey times](add-two-journey-times.md)
