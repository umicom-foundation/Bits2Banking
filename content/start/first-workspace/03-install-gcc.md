<!--
Umicom Bits2Banking
File: content/start/first-workspace/03-install-gcc.md

PURPOSE:
Identify the MSYS2 environment before installing GCC and verify the same compiler in PowerShell.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Install GCC with MSYS2 on Windows

Use these steps when the compiler is missing from your MSYS2 installation, or when you have yet to install MSYS2. If the [file check](02-find-gcc.md#2-look-for-the-compiler-on-the-computer) returned `True`, skip this page.

If you used the default installation folder, try the following line in PowerShell. It checks for the **folder** itself.

```powershell
Test-Path -LiteralPath 'C:\msys64' -PathType Container
```

![In this example the compiler file check returns False and the folder check returns True.](../../assets/illustrations/first-programs/missing-compiler.png)

In the example the folder exists, but the compiler file is missing from the expected location. If both checks say `False`, MSYS2 may be in another folder or it may still need to be installed.

## 1. Look in Start first

Press the Windows key and type `MSYS2 UCRT64`. If you find it, open it and go to step 2. MSYS2 provides several terminals. Choose the one labelled **UCRT64** for an x64 Windows PC.

If MSYS2 is missing, open PowerShell and use the Windows Package Manager, called WinGet. First check that it can find the package.

```powershell
winget show --id MSYS2.MSYS2 --exact --source winget
```

Check the name and publisher. If the entry is MSYS2, run the installation command, read each prompt and use the default folder `C:\msys64`.

```powershell
winget install --id MSYS2.MSYS2 --exact --source winget
```

If Windows cannot find `winget`, check that **App Installer** is available and up to date in Microsoft Store. On a managed PC, ask the administrator for the approved installation. Once MSYS2 is installed, open **MSYS2 UCRT64** from Start.

## 2. Update MSYS2

You are about to run commands in Bash, the shell in this MSYS2 window. First ask it which environment you opened.

```bash
echo "$MSYSTEM"
```

The response should be `UCRT64`. If you see `MSYS` or `MINGW64`, go back to Start and open **MSYS2 UCRT64**. If the response is empty, check that you have switched from PowerShell to the MSYS2 window.

The package manager, `pacman`, updates the installed tools. In that same UCRT64 window run the following command.

```bash
pacman -Syu
```

Read the prompt. If the update asks to close the terminal, allow it to finish, reopen **MSYS2 UCRT64** and run the same command again to finish updating.

## 3. Install the compiler

```bash
pacman -S --needed mingw-w64-ucrt-x86_64-gcc
gcc --version
```

Wait for the installation to finish before you type the second line. The package name selects GCC for this environment. The option `--needed` skips a package that is already up to date. You should now see GCC's version in the **UCRT64** window.

Check which program Bash found.

```bash
command -v gcc
```

Look for `/ucrt64/bin/gcc`. Bash may show the `.exe` suffix. In the next step you will look for the same file using its Windows path. If the result points to another installation, recheck `echo "$MSYSTEM"` and the package name before continuing.

![MSYS2 UCRT64 installs the compiler. PowerShell checks the file and looks up its name separately.](../../assets/illustrations/first-programs/two-shells.png)

## 4. Return to PowerShell

Switch back to PowerShell. Repeat the file check.

```powershell
Test-Path -LiteralPath 'C:\msys64\ucrt64\bin\gcc.exe' -PathType Leaf
```

- `True`. [Add the folder and check the result](02-find-gcc.md#3-tell-this-window-where-to-look) before you write any code.
- `False`. In UCRT64, enter `cygpath -w /ucrt64/bin/gcc.exe`. Compare the Windows path it prints with the one above. This command translates the path. Use `Test-Path` to confirm the file exists at that address. If installation failed, read the first error from `pacman` before trying to compile.

**Why can GCC work in one window and fail in the other?** Each window has its own list of folders to search. Opening UCRT64 sets up that list for Bash. The PowerShell window you opened earlier still has its own list.


## Check which system the compiler builds for

You may have more than one C compiler. Check the one you'll use for the next example. Stay in the PowerShell window where `gcc --version` worked.

```powershell
(Get-Command gcc -CommandType Application).Source
gcc -dumpmachine
```

1. Look at the first answer. With the standard installation for this course you should see `ucrt64\bin\gcc.exe` at the end of the path.
2. Look at the start of the second answer. `x86_64` refers to the 64-bit x86 target used in this Windows exercise. It applies to both AMD and Intel computers of this type.
3. Read the whole answer. The familiar Windows target name `x86_64-w64-mingw32` ends in `32` even when the target is 64-bit.

![The example compiler is in the UCRT64 bin directory and reports x86_64-w64-mingw32 as its target.](../../assets/illustrations/first-programs/gcc-target.png)

The target alone won't tell you which MSYS2 folder supplied GCC. If the first line points to a different toolchain, return to [the check for the UCRT64 compiler](02-find-gcc.md) before adding the GTK libraries. You don't need to uninstall another compiler.

[Previous](02-find-gcc.md) · [Return to PowerShell · Verify GCC](02-find-gcc.md#3-tell-this-window-where-to-look) · [After verification · Save hello.c](04-save-hello.md) · [Course contents](index.md) · [Office conversation 551](../../videos/scripts/meet-umicom/551-install-gcc.md)

<!-- The original description is retained with the earlier lesson below.

Guide users through the absent compiler branch and a return to the original shell.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Install GCC with MSYS2 on Windows

Use these steps when the compiler is missing from your MSYS2 installation, or when you have yet to install MSYS2. If the [file check](02-find-gcc.md#2-look-for-the-compiler-on-the-computer) returned `True`, skip this page.

If you used the default installation folder, try the following line in PowerShell. It checks for the **folder** itself.

```powershell
Test-Path -LiteralPath 'C:\msys64' -PathType Container
```

![In this example the compiler file check returns False and the folder check returns True.](../../assets/illustrations/first-programs/missing-compiler.png)

In the example the folder exists, but the compiler file is missing from the expected location. If both checks say `False`, MSYS2 may be in another folder or it may still need to be installed.

## 1. Look in Start first

Press the Windows key and type `MSYS2 UCRT64`. If you find it, open it and go to step 2. MSYS2 provides several terminals. Choose the one labelled **UCRT64** for an x64 Windows PC.

If MSYS2 is missing, open PowerShell and use the Windows Package Manager, called WinGet. First check that it can find the package.

```powershell
winget show --id MSYS2.MSYS2 --exact --source winget
```

Check the name and publisher. If the entry is MSYS2, run the installation command, read each prompt and use the default folder `C:\msys64`.

```powershell
winget install --id MSYS2.MSYS2 --exact --source winget
```

If Windows cannot find `winget`, check that **App Installer** is available and up to date in Microsoft Store. On a managed PC, ask the administrator for the approved installation. Once MSYS2 is installed, open **MSYS2 UCRT64** from Start.

## 2. Update MSYS2

Look for `UCRT64` in the terminal. This window runs Bash. The following commands belong here. The `pacman` program installs and updates packages.

```bash
pacman -Syu
```

Read the prompt. If the update asks to close the terminal, allow it to finish, reopen **MSYS2 UCRT64** and run the same command again to finish updating.

## 3. Install the compiler

```bash
pacman -S --needed mingw-w64-ucrt-x86_64-gcc
gcc --version
```

Wait for the installation to finish before you type the second line. The package name selects GCC for this environment. The option `--needed` skips a package that is already up to date. You should now see GCC's version in the **UCRT64** window.

![MSYS2 UCRT64 installs the compiler. PowerShell checks the file and looks up its name separately.](../../assets/illustrations/first-programs/two-shells.png)

## 4. Return to PowerShell

Switch back to PowerShell. Repeat the file check.

```powershell
Test-Path -LiteralPath 'C:\msys64\ucrt64\bin\gcc.exe' -PathType Leaf
```

- `True`. [Add the folder and check the result](02-find-gcc.md#3-tell-this-window-where-to-look) before you write any code.
- `False`. In UCRT64, enter `cygpath -w /ucrt64/bin/gcc.exe`. Compare the Windows path it prints with the one above. This command translates the path. Use `Test-Path` to confirm the file exists at that address. If installation failed, read the first error from `pacman` before trying to compile.

**Why can GCC work in one window and fail in the other?** Each window has its own list of folders to search. Opening UCRT64 sets up that list for Bash. The PowerShell window you opened earlier still has its own list.


-->
<!-- The straight sequence remains here for reviewing the change to separate installation from verification.
[Previous](02-find-gcc.md) · [Next](04-save-hello.md) · [Course contents](index.md) · [Office conversation 551](../../videos/scripts/meet-umicom/551-install-gcc.md)
-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.

## Check which system the compiler builds for

You may have more than one C compiler. Check the one you'll use for the next example. Stay in the PowerShell window where `gcc --version` worked.

```powershell
(Get-Command gcc -CommandType Application).Source
gcc -dumpmachine
```

1. Look at the first answer. With the standard installation for this course you should see `ucrt64\bin\gcc.exe` at the end of the path.
2. Look at the start of the second answer. `x86_64` refers to the 64-bit x86 target used in this Windows exercise. It applies to both AMD and Intel computers of this type.
3. Read the whole answer. The familiar Windows target name `x86_64-w64-mingw32` ends in `32` even when the target is 64-bit.

![The example compiler is in the UCRT64 bin directory and reports x86_64-w64-mingw32 as its target.](../../assets/illustrations/first-programs/gcc-target.png)

The target alone won't tell you which MSYS2 folder supplied GCC. If the first line points to a different toolchain, return to [the check for the UCRT64 compiler](02-find-gcc.md) before adding the GTK libraries. You don't need to uninstall another compiler.

[Previous](02-find-gcc.md) · [Return to PowerShell · Verify GCC](02-find-gcc.md#3-tell-this-window-where-to-look) · [After verification · Save hello.c](04-save-hello.md) · [Course contents](index.md) · [Office conversation 551](../../videos/scripts/meet-umicom/551-install-gcc.md)

-->
