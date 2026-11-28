<!--
Umicom Bits2Banking
File: content/library/tools/visual-studio.md

PURPOSE:
Introduction to Visual Studio.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Visual Studio

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Visual Studio is Microsoft's Windows IDE. A **project** holds the source files and build settings for a program. A **solution** groups one or more projects. Here you will create a solution with a single Visual Basic console project.

## Install the .NET desktop tools

1. Open the [official Visual Studio installation guide](https://learn.microsoft.com/en-us/visualstudio/install/install-visual-studio). Follow its download link and choose the edition appropriate for your device and licence.
2. Run the downloaded installer. In **Workloads**, select **.NET desktop development**. A workload is a group of tools installed together. This one supplies the console template, compiler and debugger used below.
3. Choose **Install**. When installation finishes, choose **Launch**. If Visual Studio is already installed, open **Visual Studio Installer**, choose **Modify** on your installation, select the workload and apply it.

## Create a console project

1. In the start window choose **Create a new project**. Set the language filter to **Visual Basic**, search for **Console App** and select the .NET console template. The language label matters because several templates have the same name.
2. Choose **Next**. Name the project **Journey** and select a folder in Documents. Select the supported .NET target offered by your installation and choose **Create**.
3. In **Solution Explorer**, open **Program.vb**. If the pane is hidden, choose **View → Solution Explorer**. The file's tab identifies what you are editing.
4. Inside the existing `Sub Main`, put `System.Console.WriteLine("Journey ready")` on its own line. Save with **Ctrl+S**. Choose **Debug → Start Without Debugging** or press **Ctrl+F5**.
5. The console displays **Journey ready**. Change the words, save and run again. The new words appear because Visual Studio rebuilt and ran the changed project.

Microsoft's [illustrated console tutorial](https://learn.microsoft.com/en-us/visualstudio/get-started/visual-basic/tutorial-console) shows the real project chooser and editor. Labels and window positions can differ between releases. If the Visual Basic console template is missing, return to the workload selection in the installer.

Continue with [a complete Visual Basic calculation](visual-basic.md) or open the [existing Visual Studio course](../../courses/learning-visual-studio/index.html).


[All IDE and language guides](index.md)
