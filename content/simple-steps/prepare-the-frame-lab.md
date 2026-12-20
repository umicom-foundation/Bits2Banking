<!--
Umicom Bits2Banking
File: content/simple-steps/prepare-the-frame-lab.md

PURPOSE:
Prepare a Linux practice directory and verify the two local sample images.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare the picture lab on Windows or Linux

You'll need the original two pictures and a folder where you can save text files. You can also [start on paper](../start/computer-to-c/riscv64/05-centre-a-picture.md) without installing anything.

## 1. Save the two originals

Create a fresh folder named `PicturePractice`. If you already have one from the [header exercise](inspect-a-png-header.md), use that folder and keep the original report. Open each missing picture and choose **Save image as**.

- [record-layout.png](../assets/illustrations/office-video/record-layout.png) shows the four-byte copy report.
- [c-release-grid.png](../assets/illustrations/learning-c/c-release-grid.png) shows a table with rows and columns.

A screenshot saves the current view and may change the dimensions. Keep the downloaded names, including the hyphens.

## 2. Open Ubuntu

This route uses Ubuntu 24.04 on an x86-64 computer. On Windows, [open PowerShell](powershell-setup.md) and use the [WSL and Assembly setup guide](../start/computer-to-c/assembly-foundations/01-set-up-the-assembly-tools.md) if you haven't installed Ubuntu. WSL lets you work in a Linux terminal on Windows.

In File Explorer open `PicturePractice`. Type `pwsh` in its address bar and press Enter. Check the folder in PowerShell 7.

```powershell
Get-Location
Get-ChildItem -Name
wsl --list --verbose
wsl --distribution Ubuntu-24.04
```

Use the installed name from the list if it differs. Once Ubuntu opens, use Bash for the rest of the lab. On an Ubuntu computer, open the picture folder in the file manager, right-click the background and choose **Open in Terminal**.

## 3. Check your location and tools

```bash
pwd
ls -l record-layout.png c-release-grid.png
uname -m
```

Expect both files and `x86_64`. If WSL opened in your home directory, a Windows folder such as `C:\Lessons\PicturePractice` is normally available as `/mnt/c/Lessons/PicturePractice`. Use `cd "/mnt/c/Lessons/PicturePractice"` with your own path and try `ls` again.

In Ubuntu Bash, install any missing tools. The assembler and linker come together in the first package. QEMU runs the resulting Linux program. Nano lets you type and save the source.

```bash
sudo apt update
sudo apt install binutils-riscv64-linux-gnu qemu-user nano
riscv64-linux-gnu-as --version
riscv64-linux-gnu-ld --version
qemu-riscv64 --version
nano --version
```

Check for a version after each command. If a tool is missing, return to the installation message before continuing.

## 4. Make a separate practice copy

Run each command separately. If the new directory already exists, choose a fresh name and use it throughout. Stop if anything fails.

```bash
mkdir "$HOME/frame-lab"
cp -n record-layout.png c-release-grid.png "$HOME/frame-lab/"
cd "$HOME/frame-lab"
od -An -t x1 -j 16 -N 8 record-layout.png
od -An -t x1 -j 16 -N 8 c-release-grid.png
```

`od` displays the eight bytes after the first 16. Check them in order.

```text
00 00 05 00 00 00 02 d0
00 00 03 84 00 00 01 a7
```

If the bytes differ, [inspect the full prefix](inspect-a-png-header.md). Check for a renamed copy, a screenshot or a browser page saved in place of the picture.

## 5. Save the code

If you have the project, copy the six `.s` files named below from `labs/native/computer-to-c-riscv64`. Otherwise open the linked pages and type or paste the code into Nano.

1. Enter `nano read_width.s`. Copy the [first program](../start/computer-to-c/riscv64/10-trace-the-loop.md). Leave out the surrounding web page and command examples.
2. Press Ctrl+O, Enter and Ctrl+X to save and close. Use `head read_width.s` to check that the file contains Assembly.
3. Repeat for [check_dimensions.s](../start/computer-to-c/riscv64/11-call-the-reader.md) when you reach the next lesson.
4. For the final program use four files from [the source listing](../start/computer-to-c/riscv64/frame-checker-source.md). Their names are `place_picture.s`, `png_fields.s`, `prefix_io.s` and `pixel_text.s`.

The first two programs run independently. [Build the final four files together](build-the-frame-checker.md). When you reopen Ubuntu, use `cd "$HOME/frame-lab"` to return to your work.
