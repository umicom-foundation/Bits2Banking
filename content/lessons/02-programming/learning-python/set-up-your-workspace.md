<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-python/set-up-your-workspace.md

PURPOSE:
Teach a setup-first Python workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up your workspace in Python

Step 1 of 3. Prepare the tools and a place to keep your work.

## Open the editor

This route uses Windows 10 or 11 on an x64 PC. An editor saves instructions as text. A terminal is the panel where you type a command and see its reply.

1. Download the [Visual Studio Code User Installer](https://code.visualstudio.com/docs/setup/windows), run it and open Visual Studio Code from Start. This is the editor where you will type and save your instructions.
2. Create a new folder named **journey-python** in Documents using File Explorer.
3. In Visual Studio Code select **File → Open Folder**, choose **journey-python**, and open it. Select **Terminal → New Terminal**. Use the terminal’s dropdown to select **PowerShell** if a different shell opens.

![Visual Studio Code Explorer showing a file inside the Journey project](../../../assets/screenshots/ide-journey-files.png)

*Screenshot of the Explorer in a sample project. Your folder will show journey-python and will be empty until the next lesson.*

## Install the language tools

1. Follow the [Python Windows installation guide](https://docs.python.org/3/using/windows.html) to install the Python install manager. Open PowerShell and enter **py install 3.14** to install Python 3.14. The interpreter reads your text file when you run it.
2. Close and reopen the editor after installation. Use the same launcher for the version check and the lesson.

## Check the setup

Type each line in the terminal, then press Enter.

~~~powershell
py -3.14 --version
~~~

Look for Python 3.14 followed by its update number.

If the version or help command fails, stop here. Check the installation step and which terminal you are using. After a new installation you may need to reopen the editor and repeat the terminal setup.

[Previous · Course contents](index.md) · [Course contents](index.md) · [Next · Add two journey times](add-two-journey-times.md)
