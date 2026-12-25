<!--
Umicom Bits2Banking
File: content/lessons/learning-c/foundations/01-set-up-the-c-tools.md

PURPOSE:
Prepare a local C23 workspace before learners write their first program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up the C tools

<!-- The opening now identifies both windows before the first command. The previous description is retained here.
You need a text editor to save source files and a compiler to turn them into programs. A **terminal** is the window where you type commands. A **shell**, such as PowerShell or Bash, reads those commands and starts the programs you ask for.

If you are new to files and folders, begin with [Introduction to Computers](../../00-getting-started/index.md). Choose the setup for your computer below. You can read the next lesson while the tools install.
-->

You’ll use two windows. In the **editor** you type C and save it as a file. In the **terminal** you type commands to build and run that file. The program that reads those commands is called a **shell**. PowerShell and Bash are shells.

If files and folders are new to you, begin with [Introduction to Computers](../../00-getting-started/index.md). Otherwise, choose **one** setup below. When you see your compiler’s version and the name of your folder, go to [Check your workspace](#check-your-workspace).

- [Windows with PowerShell and GCC](#windows-with-powershell) is the route used in the screenshots.
- [Windows with Visual Studio Build Tools](#windows-with-visual-studio-build-tools) uses Microsoft’s C compiler.
- [Ubuntu](#ubuntu-2404-with-bash), [macOS](#macos) and [Raspberry Pi OS](#raspberry-pi-os) use the terminal.
- [Umicom OS and Umicom Kernel](#umicom-os-and-umicom-kernel) have different requirements for running programs.

**What should I type?** In a terminal, wait until you see a prompt. It may start with `PS` and end with `>`. Type only the command shown in the code box and press **Enter**. When there are several lines, run each one separately. If you see an error, read it before you continue.

## Windows with PowerShell

<!-- The earlier Windows checklist is retained for review. Separate installation from command lookup so learners can use an existing compiler. Project tools are covered after the first single file.
These steps use an x64 Windows PC. Open **Windows PowerShell** from Start and check that Windows Package Manager is available.

![Windows Start search showing PowerShell choices](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

```powershell
winget --version
```

1. If a version appears, install PowerShell 7 and MSYS2. Run each command separately and wait for it to finish. Accept the MSYS2 default folder, `C:\msys64`. If `winget` is unavailable on a managed computer, ask the administrator to provide the packages.

    ```powershell
    winget install --id Microsoft.PowerShell --exact --source winget
    winget install --id MSYS2.MSYS2 --exact --source winget
    ```

2. Open **MSYS2 UCRT64** from Start. Update its package database and installed tools. If it asks you to close the window, reopen **MSYS2 UCRT64** and repeat the update. Install the compiler and build tools in that same window.

    ```bash
    pacman -Syu
    pacman -S --needed mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-cmake mingw-w64-ucrt-x86_64-ninja
    ```

3. Open **PowerShell 7** from Start. The first line below adds the UCRT64 tools to the search path for this terminal session. Repeat it each time you open a fresh PowerShell terminal for the course. Check the tools, then make a practice folder.

    ```powershell
    $env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
    $PSVersionTable.PSVersion
    gcc --version
    cmake --version
    ninja --version
    $practice = Join-Path $HOME 'bits2banking-c'
    New-Item -ItemType Directory -Force -Path $practice
    Set-Location $practice
    Get-Location
    ```

4. Use Notepad or a plain-text editor you already have. When you save a C file in a later lesson, use the `.c` ending and check that the editor has saved the file as `name.c`, without appending `.txt`.

An editor with a file list can help you see which folder is open. This screenshot shows the Explorer pane in Visual Studio Code. Look for the same folder and filename in the editor you use.

![Visual Studio Code Explorer with a file inside a practice project](../../../assets/screenshots/ide-journey-files.png)
-->

### 1. Find PowerShell on your computer

On an x64 Windows PC, press the **Windows** key, type **PowerShell** and look at the names in the results. Open **PowerShell 7** if it’s there. Otherwise open **Windows PowerShell**.

![Windows Start search showing the PowerShell choices](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Click inside the window. Type the dollar sign at the start of this command too.

```powershell
$PSVersionTable.PSVersion
```

![PowerShell screenshot with 7 under Major](../../../assets/screenshots/windows-powershell-version.png)

Read the number under **Major**. If it’s 7, you already have PowerShell 7. If you see 5, you can use that window to install PowerShell 7 in the next step.

### 2. Check for GCC before installing anything

GCC is the compiler we’ll use. Type this command with two hyphens before `version`.

```powershell
gcc --version
```

If GCC prints its name and version, go to [step 5](#5-create-your-practice-folder). If PowerShell says it can’t find `gcc`, compare your window with this screenshot.

![PowerShell reports that gcc is not recognised after displaying its own version](../../../assets/screenshots/windows-gcc-not-found.png)

The first command found PowerShell. The second asked PowerShell to find a different program, `gcc.exe`. That message alone can’t tell you whether GCC is installed. Check the usual MSYS2 location.

```powershell
Test-Path 'C:\msys64\ucrt64\bin\gcc.exe'
```

- **True** means the file is there. Go to [step 4](#4-let-powershell-find-gcc).
- **False** means the file isn’t at that address. If you installed MSYS2 in another folder, check that folder instead. If you haven’t installed it, continue below.

### 3. Install the missing tools

MSYS2 provides GCC for Windows. In PowerShell type `winget --version`. If you see a version number, use the commands below for the packages you need. If Windows can’t find `winget`, check that **App Installer** is available on this computer. On a managed computer, ask the administrator for the missing tools.

To install PowerShell 7 if needed, run this command.

```powershell
winget install --id Microsoft.PowerShell --exact --source winget
```

If MSYS2 is missing, install it. These instructions use its default folder, `C:\msys64`.

```powershell
winget install --id MSYS2.MSYS2 --exact --source winget
```

Now change windows. Press the **Windows** key, search for **MSYS2 UCRT64** and open it. You should see `UCRT64` in the prompt. In **that** window, update the installed packages.

```bash
pacman -Suy
```

Read the confirmation prompt. If the update asks you to close the terminal, reopen **MSYS2 UCRT64** and run the update again. Once the update finishes, install GCC in the same window.

```bash
pacman -S --needed mingw-w64-ucrt-x86_64-gcc
```

Wait for the prompt to return. If the installation reports an error, resolve it before continuing. A message that the package is already up to date is fine.

### 4. Let PowerShell find GCC

Open **PowerShell 7**. If you chose a different installation folder, change `C:\msys64` below to match. The first command puts the folder containing the compiler at the front of the list this window searches. The second asks which program it found.

```powershell
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
Get-Command gcc -CommandType Application
gcc --version
```

![PowerShell screenshot showing the path to gcc.exe and the compiler version](../../../assets/screenshots/windows-gcc-found.png)

Read **Source** on the `gcc.exe` row. The screenshot shows `C:\msys64\ucrt64\bin\gcc.exe`. Read the version on the first line **after** `gcc --version`. The separate `0.0.0.0` in the table is file information. Your compiler version may differ from the one pictured.

Keep this window open. The change to `Path` lasts for this session. If a new window can’t find GCC tomorrow, repeat these three commands.

### 5. Create your practice folder

In PowerShell, run one line at a time.

```powershell
$practice = Join-Path $HOME 'bits2banking-c'
New-Item -ItemType Directory -Force -Path $practice
Set-Location $practice
Get-Location
```

The first line gives the folder’s address a short name, `$practice`. The second creates the folder or uses it if it already exists. The third takes you there. The fourth shows where you are. Look for `bits2banking-c` at the end of the path.

```powershell
explorer.exe .
```

The dot means “the folder I’m in”. File Explorer should open the very folder you’ll use in the next lesson. Keep the window open. You can use Notepad or Visual Studio Code to edit the program.

![PowerShell mock-up showing the current folder and File Explorer open at bits2banking-c](../../../assets/diagrams/first-c-workspace.svg)

[Check your workspace](#check-your-workspace)

## Windows with Visual Studio Build Tools

Choose this route if you want to use the Microsoft compiler, `cl`. **Visual Studio Code** is an editor. **Visual Studio Build Tools** supplies the compiler. Installing an editor alone leaves you without a compiler.

1. In **Start**, look for **Developer Command Prompt for VS**. If it’s already there, open it and try `cl`. The compiler should print its name and version. If it does, go to step 3.
2. Open **Visual Studio Installer**. For an existing Visual Studio or Build Tools installation choose **Modify**. For a new installation, start the **Build Tools for Visual Studio** installer supplied by Microsoft. Select **Desktop development with C++**, keep the Microsoft C++ build tools and Windows SDK selected, then complete the installation. The same tools compile C files. Open a fresh **Developer Command Prompt for VS** and type `cl` again.
3. In that prompt, use these commands to create and enter the folder. They’re written for Command Prompt.

```bat
if not exist "%USERPROFILE%\bits2banking-c" mkdir "%USERPROFILE%\bits2banking-c"
cd /d "%USERPROFILE%\bits2banking-c"
cd
explorer.exe .
```

Check the path printed by `cd`. It should end in `bits2banking-c`. Leave the developer prompt open. When you reach the build lesson use the commands labelled **Microsoft**. If `cl` works here but fails in another terminal, that other window hasn’t loaded the Visual Studio build environment.

[Check your workspace](#check-your-workspace)

## Ubuntu 24.04 with Bash

1. Open Terminal. The shell command below shows your Bash version. Update Ubuntu's package list and install GCC 14, the standard C headers, CMake, Ninja and the Nano editor. `sudo` runs the package commands with administrator permissions and may ask for your own account password. The terminal usually displays no characters while you type that password.

    ```bash
    bash --version
    sudo apt update
    sudo apt install gcc-14 libc6-dev cmake ninja-build nano
    ```

2. Check the tools and make a practice folder. This Ubuntu route uses `gcc-14` as the compiler command. If a later exercise says `gcc`, use `gcc-14` for its direct compile command.

    ```bash
    gcc-14 --version
    cmake --version
    ninja --version
    nano --version
    mkdir -p "$HOME/bits2banking-c"
    cd "$HOME/bits2banking-c"
    pwd
    ```

3. Use Nano or a plain-text editor you already have. Nano displays its shortcuts along the bottom. `Ctrl+O` saves the file, Enter confirms the filename and `Ctrl+X` closes the editor.

## macOS

1. Open Terminal. If you do not have Xcode or its command-line tools, enter
   `xcode-select --install` and finish the installation in the system dialog.
2. Check the compiler with `clang --version`. Run `mkdir -p "$HOME/bits2banking-c"`
   and `cd "$HOME/bits2banking-c"` to prepare a workspace.
3. Use `clang` in place of `gcc-14` for the single-file Bash examples if your
   version accepts the requested language mode. Check before starting a
   C23-specific exercise. CMake and Ninja are needed when you reach the
   multi-file build labs.

## Raspberry Pi OS

Use a terminal in Raspberry Pi OS. Run `sudo apt update` and
`sudo apt install build-essential`, then check `gcc --version`. Create the
same practice folder as in the Ubuntu section. The GCC version depends on
your Raspberry Pi OS release. An older compiler can read the first programs
and can compile the average exercise in C17 mode. Check for C23 support
before starting a lab that uses C23 features.

## Umicom OS and Umicom Kernel

Start with the tools on your development computer. If your Umicom OS edition
includes a compiler and C library, check `cc --version` before trying a
hosted exercise in that environment. A recovery image may have only a small
shell and a few commands. The [OS course](../../../courses/umicom-os-from-scratch/index.html)
explains how an image is put together.

For Umicom Kernel, follow the [Kernel course](../../../courses/umicom-kernel-from-scratch/index.html)
from your development computer. Kernel programs are built for a target
board or emulator, with the interfaces available on that target. Work
through the ordinary terminal programs in C before moving on to
[freestanding code](../14-storage-duration-and-freestanding-code.md).

## Check your workspace

<!-- The earlier check assumed GCC on every machine. The table now matches each shell and separates the tools needed only for projects.
The compiler should report GCC 14 or later. CMake and Ninja each print a version. The last command prints the full path to your `bits2banking-c` folder. Your username and version numbers will differ from the example below.

```text
PowerShell                        Bash
Get-Location  ──→  C:\Users\…     pwd  ──→  /home/…
                     └─ bits2banking-c      └─ bits2banking-c
```

If Windows cannot find `gcc`, check `Get-Command gcc` after adding the UCRT64 folder. If Ubuntu cannot find `gcc-14`, check that the package installation finished and that you are using the Ubuntu release shown above. Keep the tools in the same environment as the program you build.

## Recap

The editor saves the source, the shell accepts your commands and GCC compiles C. Keep your work in the practice folder so you can find it again.
-->

Check these two things before you start typing C.

| Your setup | Shows the compiler | Shows the current folder |
| --- | --- | --- |
| PowerShell with GCC | `gcc --version` | `Get-Location` |
| Developer Command Prompt | `cl` | `cd` |
| Ubuntu 24.04 | `gcc-14 --version` | `pwd` |
| macOS | `clang --version` | `pwd` |
| Raspberry Pi OS | `gcc --version` | `pwd` |

You should see your compiler’s name and a path ending in `bits2banking-c`. If the path ends in a different folder, repeat the step that changes folders. If you’re using an editor with a file list, check the folder there too.

![Screenshot of the Explorer pane in Visual Studio Code with another project open](../../../assets/screenshots/ide-journey-files.png)

The screenshot shows where to look in Visual Studio Code. Your folder can still be empty. You’ll create `hello.c` in the first programming lesson.

<details markdown="1">
<summary>Later project lessons · CMake and Ninja</summary>

When you reach a CMake project on Windows with GCC, open **MSYS2 UCRT64** and install the project tools.

```bash
pacman -S --needed mingw-w64-ucrt-x86_64-cmake mingw-w64-ucrt-x86_64-ninja
```

In the PowerShell window where GCC works, check `cmake --version` and `ninja --version`. Each should print its own version number. Check the compiler requirements again before a C23 lab. On Ubuntu 24.04, use `gcc-14` in the first exercises.

</details>

## Recap

You’ve found your editor, checked that a compiler responds and chosen a folder for your work. Keep the terminal open. Next you’ll see why one short program gives you two different files.

[Next · How a C program fits together](02-understand-c-building-blocks.md) · [Course contents](../index.md)
