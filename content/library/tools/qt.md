<!--
Umicom Bits2Banking
File: content/library/tools/qt.md

PURPOSE:
Introduction to Qt.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Qt

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Qt supplies libraries for building applications. **Qt Creator** is the IDE used in this walkthrough. **Qt Quick** is the part of Qt that draws the interface in the next lesson. The three names refer to different parts of your setup.

## Install a desktop kit

1. Use the [Qt installation guide](https://doc.qt.io/qt-6/get-and-install-qt.html) and choose the installer and licence appropriate for your use. For this example, select Qt Creator and a Qt 6 desktop installation for your computer.
2. On Windows, select a desktop Qt build and its matching compiler. A Qt build labelled MinGW needs the matching MinGW toolchain. A build labelled MSVC needs the corresponding Microsoft C++ build tools. Select the Qt Quick components offered for that desktop build.
3. Open Qt Creator. In its **Kits** settings, find the Desktop kit that includes the Qt version and compiler you installed. A kit tells the IDE which tools to use together.

## Create and run a window

1. Choose **File → New Project** and select a **Qt Quick Application** template. Name it **Journey** and choose a new folder for it. Keep the template's CMake build setup.
2. At the kit selection step, choose your **Desktop** kit. Finish the wizard and let the initial configuration complete.
3. In the project tree, open the generated main QML file, commonly **Main.qml**. Leave the generated CMake and C++ files in place. They connect the QML module to the executable.
4. Select **Run** (the green triangle). The first build may take longer because the tools must prepare all the files. A native window opens. Close the window to return to the editor.
5. Follow the [QML guide](qml.md) to give the window a title and display the journey time. If the kit picker is empty, revisit the installed Qt version and compiler in step 2.

The [Qt Creator documentation](https://doc.qt.io/qtcreator/) includes screenshots of the IDE. The [existing Qt course](../../courses/learning-qt/index.html) continues into C++ widgets, event handling, ownership and the Umicom Framework SDK.


[All IDE and language guides](index.md)
