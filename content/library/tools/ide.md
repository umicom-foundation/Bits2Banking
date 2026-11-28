<!--
Umicom Bits2Banking
File: content/library/tools/ide.md

PURPOSE:
Introduction to IDEs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to IDEs

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

An integrated development environment, or IDE, is a place to edit a project, run it and read messages about what happened. Start with one file in one folder. That makes it easy to see which file you changed.

![Illustration of a project file, its editor and a separate output area](../../assets/diagrams/ide-workspace-panes.svg)

*Illustration of an IDE workspace. The file list tells you what belongs to the project. The editor contains the instructions. The output area shows what those instructions produced.*

## Install an editor and open a folder

1. On Windows, download the **User Installer** from the [Visual Studio Code installation page](https://code.visualstudio.com/docs/setup/windows). Run the installer and open **Visual Studio Code** from Start. This section uses it as a lightweight editor. The next guide uses Microsoft Visual Studio for a complete .NET project.
2. In File Explorer, open **Documents**, choose **New → Folder** and name it **Journey**. A folder keeps the files for one piece of work together.
3. In the editor, choose **File → Open Folder**, select your new **Journey** folder and open it. Its name appears in the Explorer pane. If a trust prompt appears, confirm that it names the folder you just created.
4. Choose **File → New Text File**. Type `Journey takes 15 minutes.` and choose **File → Save As**. Save it as **notes.txt** in Journey. Its name now appears in Explorer.
5. Change **15** to **20**, then press **Ctrl+S**. Close the editor tab and reopen **notes.txt** from Explorer. You will see **20** because saving wrote the new text to the file.

![Actual Visual Studio Code Explorer with the Journey practice file](../../assets/screenshots/ide-journey-files.png)

*Visual Studio Code screenshot of the project file list. Selecting Journey.vb opens the source in the editor.*

## Run a program and find its output

The words in notes.txt are a note to a person. A program contains instructions for a computer. Continue with [Visual Studio](visual-studio.md) to create a runnable program that changes a journey time from minutes to seconds. When it runs, the number appears in a console. Editing a source file, saving it and running the program are three separate actions.

For the Umicom editing workflow, open the [Studio IDE user guide](../projects/studio.md). For a graphical application, follow [Qt](qt.md) and [QML](qml.md).


![Actual Visual Studio Code editor displaying the Journey Visual Basic program](../../assets/screenshots/ide-journey-editor.png)

*Visual Studio Code screenshot of the example source. Line 3 supplies the minutes and line 4 converts them to seconds. The Visual Studio guide shows where to run the project.*

[All IDE and language guides](index.md)
