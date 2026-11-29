<!--
Umicom Bits2Banking
File: content/start/computer-to-c/assembly-foundations/01-set-up-the-assembly-tools.md

PURPOSE:
Set up local x86-64 and RV64 tools before running a first Assembly exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up the Assembly tools

An assembler reads instructions from a text file and puts machine-code bytes into an **object file**. A linker combines object files and any libraries into a program you can start. These exercises use Ubuntu 24.04 on an x64 computer. Windows users can run that environment through WSL, the Windows Subsystem for Linux. Use paper and a pencil for the diagrams while the tools install.

## Open Ubuntu from PowerShell on Windows

If you already use Ubuntu 24.04 on an x64 Linux computer, start at **Install the Ubuntu tools** below. On a supported x64 Windows 10 or 11 PC, use the following steps.

![Windows Start search showing PowerShell choices](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

1. Open **Windows PowerShell** from Start. If you need PowerShell 7, follow [the PowerShell installation steps](../../../simple-steps/powershell-setup.md).
2. Open PowerShell as administrator to install Ubuntu through WSL. The first command lists the available Linux distributions. Use the `Ubuntu-24.04` name shown in that list. Restart Windows if the installation asks you to.

    ```powershell
    wsl --list --online
    wsl --install --distribution Ubuntu-24.04
    ```

3. In a regular PowerShell window, check which distributions are installed. Open Ubuntu 24.04. On first launch, Ubuntu may ask you to create a Linux user and password. When the Linux prompt appears, use the Bash commands below.

    ```powershell
    wsl --list --verbose
    wsl --distribution Ubuntu-24.04
    ```

If Ubuntu 24.04 already appears in the installed list, skip the installation. If Windows reports that WSL is unavailable, check the Windows updates or ask the administrator of a managed computer to enable it.

## Install the Ubuntu tools

Open Ubuntu's terminal. `uname -m` should show `x86_64` for this route. Install a text editor if you do not already have one. Nano is included in the commands below.

```bash
uname -m
sudo apt update
sudo apt install nano nasm binutils gcc-14 libc6-dev
sudo apt install binutils-riscv64-linux-gnu gcc-14-riscv64-linux-gnu libc6-dev-riscv64-cross qemu-user
```

NASM is the assembler used by the earlier x86-64 terminal lessons. The signature lab uses GNU assembler syntax on both processors. The RV64 cross-compiler builds a program for RISC-V while running on your x86-64 computer. QEMU runs that RISC-V Linux program on the same computer.

```bash
nasm -v
as --version
gcc-14 --version
riscv64-linux-gnu-as --version
riscv64-linux-gnu-gcc-14 --version
qemu-riscv64 --version
```

Each command should print a version. If a command is missing, check that its package installed successfully in the Ubuntu terminal you are using. If Ubuntu cannot find a package, confirm that the release is 24.04 and that its package list updated successfully.

## Make a practice folder

Choose a new folder under your Linux home directory. If you already have a folder called `bits2banking-assembly`, choose a different name.

```bash
mkdir "$HOME/bits2banking-assembly"
cd "$HOME/bits2banking-assembly"
pwd
```

The last line shows where your files will be saved. You will open this folder again for the native lab. Keep your practice code and output here so you can compare it with the original sources.

[Next · Read registers, memory and branches](02-read-registers-memory-and-branches.md) · [Assembly contents](index.md)
