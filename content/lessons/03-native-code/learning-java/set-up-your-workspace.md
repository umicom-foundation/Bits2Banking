<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-java/set-up-your-workspace.md

PURPOSE:
Teach a setup-first Java workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up your workspace in Java

Step 1 of 3. Prepare the tools and a place to keep your work.

## Open the editor

This route uses Windows 10 or 11 on an x64 PC. An editor saves instructions as text. A terminal is the panel where you type a command and see its reply.

1. Download the [Visual Studio Code User Installer](https://code.visualstudio.com/docs/setup/windows), run it and open Visual Studio Code from Start. This is the editor where you will type and save your instructions.
2. Create a new folder named **journey-java** in Documents using File Explorer.
3. In Visual Studio Code select **File → Open Folder**, choose **journey-java**, and open it. Select **Terminal → New Terminal**. Use the terminal’s dropdown to select **PowerShell** if a different shell opens.

![Visual Studio Code Explorer showing a file inside the Journey project](../../../assets/screenshots/ide-journey-files.png)

*Screenshot of the Explorer in a sample project. Your folder will show journey-java and will be empty until the next lesson.*

## Install the language tools

1. Open the [Microsoft Build of OpenJDK installation guide](https://learn.microsoft.com/en-us/java/openjdk/install). Download the Windows x64 **JDK 21** installer and run it. Enable the option to add the JDK to PATH. The JDK contains both the compiler, javac, and the Java program launcher.
2. Close older terminal windows, then reopen the editor so its terminal inherits the updated PATH.

## Check the setup

Type each line in the terminal, then press Enter.

~~~powershell
javac -version
java -version
~~~

Look for a Java 21 version from each command.

If the version or help command fails, stop here. Check the installation step and which terminal you are using. After a new installation you may need to reopen the editor and repeat the terminal setup.

[Previous · Course contents](index.md) · [Course contents](index.md) · [Next · Add two journey times](add-two-journey-times.md)
