<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-verilog/01-set-up-verilog.md

PURPOSE:
Set up a local Verilog simulator before opening a circuit file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up Verilog on your computer

Verilog describes a circuit. A simulator lets you give that circuit inputs and see what it does. This course uses Icarus Verilog. You will use `iverilog` to prepare each simulation and `vvp` to run it. Both run in a terminal on your computer.

## On Windows

![Windows Start search showing Windows PowerShell and PowerShell 7](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

1. Open PowerShell from the Start menu as shown above. Windows PowerShell is enough for the setup. If you want to install PowerShell 7 and `winget` is available, run `winget install --id Microsoft.PowerShell --exact --source winget`, then open PowerShell 7 from Start.
2. If you already have MSYS2, open **MSYS2 UCRT64** from Start. Run `pacman -Syu`. If it tells you to close the terminal, reopen **MSYS2 UCRT64** and run the update again.
3. In MSYS2 UCRT64, run `pacman -S mingw-w64-ucrt-x86_64-iverilog`. Read the package list before accepting it. Then open PowerShell to check the tools.

~~~powershell
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
Get-Command iverilog, vvp
iverilog -V
vvp -V
~~~

Use your actual MSYS2 location if you installed it in a different folder. The PATH change is for this PowerShell window. Run it again in a new window. `Get-Command` should show both executables under the UCRT64 installation.

If you do not have MSYS2, you can use Ubuntu on Windows through Windows Subsystem for Linux (WSL). From an administrator PowerShell window, run `wsl --install -d Ubuntu`. Restart if Windows asks, then open Ubuntu from Start and create your Linux user at the prompts. Use the Bash steps below in the Ubuntu window.

## On Ubuntu, including Ubuntu on Windows

Open the terminal. It runs Bash in a standard Ubuntu installation. Enter each command separately.

~~~bash
sudo apt update
sudo apt install iverilog
command -v iverilog
command -v vvp
iverilog -V
vvp -V
~~~

Both tools should report an Icarus Verilog version. If Ubuntu cannot locate the package, check that its normal Universe repository is enabled. If PowerShell cannot find the commands, check the installation path or do all the exercises in the Ubuntu window.

## Make a practice folder

Keep the source files in the same environment that runs the tools. Use a Windows folder with PowerShell or a Linux folder with Bash.

In PowerShell, run `New-Item -ItemType Directory -Path "$HOME\verilog-device" -Force`, then `Set-Location "$HOME\verilog-device"`. In Bash, run `mkdir -p "$HOME/verilog-device"`, then `cd "$HOME/verilog-device"`. Open that folder in your editor. Use plain text and save source files with the `.v` extension.

You are ready when both version commands work and you can find your practice folder again. The next lesson starts with a picture of the circuit.

[Course guide](index.md) · [Next lesson](02-read-signals-and-buses.md)
