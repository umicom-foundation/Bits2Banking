<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/001/script.md

PURPOSE:
Record a practical demonstration of Set up the development environment in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 001 · Set up the development environment

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Set up the development environment](../../../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md)

**Before recording** · Open PowerShell from Windows Search. In Bash, use `gcc --version` or `clang --version` to check the host compiler. Follow the setup page for the operating system and target you use.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Islam reads it aloud. Use the left pane of @image1.*

**Islam.** If PowerShell can tell me its version, why does it say it can’t find GCC?

**Sammy.** They’re separate programs. Open PowerShell and check the first line. That number belongs to the shell. Now ask Windows whether the compiler file is actually there.

## 0:22–0:58 · Shell

*Bring the terminal forward. Type one command at a time and hold on the prompt after each. Allow about 15 seconds for the close-up.*

![Set up the development environment — worked example and result](screen.svg)

```powershell
$PSVersionTable.PSVersion
gcc --version
Test-Path 'C:\msys64\ucrt64\bin\gcc.exe'
```

### PowerShell close-ups

![PowerShell version followed by the missing GCC error](../../../../../assets/screenshots/windows-gcc-not-found.png)

*Only if the file check returned True for the trusted installation in this example, run these lines in that same PowerShell window. The change lasts for this session.*

```powershell
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
Get-Command gcc -CommandType Application
gcc --version
```

![PowerShell locates gcc.exe and displays its version](../../../../../assets/screenshots/windows-gcc-found.png)

**Sammy.** On this Windows installation the file exists. Use the session command on screen, then ask again. On Linux, Raspberry Pi OS or macOS check the host compiler first. For Umicom OS or Kernel, check the target in the setup guide before copying any command.

## 0:58–1:58 · Compiler file

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Shell — 7.7.1. Compiler file — True. Search path — Check bin](trace.svg)

**Sammy.** If you open a new window tomorrow and GCC disappears again, what will you check first?

**Islam.** I’ll check the file and the search path in that window. We only changed the session we had open.

*Islam turns back to the example.*

**Islam.** What if the file check says False?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Search path

**Sammy.** Stop there. Check where MSYS2 was installed and follow the UCRT64 installation steps. Changing the search path cannot install a compiler.

*Hold on the result while Islam checks it against the example.*

```text
7.7.1
gcc not recognised
True
```

**Pause and practise** · Choose Windows, Linux, macOS, Raspberry Pi, Umicom OS or Kernel. Check which tools run on the host.

[C video guide](../index.md) · [Next · 002](../002/script.md)
