<!--
Umicom Bits2Banking
File: content/start/first-workspace/02-find-gcc.md

PURPOSE:
Determine whether the UCRT64 compiler is present and which command PowerShell will use.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# PowerShell cannot find GCC

You type `gcc --version` and a red message fills the window. Do you need to install GCC? First check whether the compiler is already on your computer.

GCC is a collection of compilers. In this lesson you will use its `gcc` command to translate a C program. These steps are for **Windows x64** with the **MSYS2 UCRT64** tools. Keep the same PowerShell window open throughout.

## 1. See what PowerShell can find

```powershell
gcc --version
```

![Before the fix, PowerShell reports that the term gcc is not recognised and lists similar commands.](../../assets/screenshots/windows-gcc-not-found.png)

The first red line says **The term 'gcc' is not recognized**. PowerShell could not find a command with that name. The suggestions at the bottom are other commands. None of them compiles C.

If you already see a GCC version, skip to [Check the result](#4-check-the-result) to identify the copy you are using.

## 2. Look for the compiler on the computer

MSYS2 normally puts the UCRT64 compiler in the folder below. If you chose a different installation folder, replace `C:\msys64` throughout these steps.

```powershell
Test-Path -LiteralPath 'C:\msys64\ucrt64\bin\gcc.exe' -PathType Leaf
```

![PowerShell returns True for the full path to gcc.exe, even though gcc by itself failed.](../../assets/illustrations/first-programs/check-gcc-file.png)

| Your answer | What to do |
| --- | --- |
| `True` | The file is there. Go to step 3. |
| `False` | There is no file at that exact location. Check the installation folder. If you still need the compiler, [install the UCRT64 tools](03-install-gcc.md), then return here. |

## 3. Tell this window where to look

To find an external program by name, PowerShell searches the folders listed in **Path**. Add the folder containing `gcc.exe` to the **front** of that list. Do this once, in the window where you intend to compile.

```powershell
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
```

The semicolon inside the quotes separates the new folder from the old list. The part after `+` keeps all the folders you had before. You will usually see a new prompt without a message.

## 4. Check the result

Ask PowerShell two questions. Which application can it find on the search path? Which command would it actually run if you typed `gcc`?

```powershell
Get-Command gcc -CommandType Application
Get-Command gcc | Format-List CommandType,Source
```

Compare the two results. For this setup, the second should say **Application** and show the same UCRT64 file as the first. An alias or a function can also be named `gcc`. If the results disagree, go to [What if it still fails?](#what-if-it-still-fails) and check the full path.

Once the path matches, ask that compiler for its version.

```powershell
gcc --version
```

In the screenshot, compare the application lookup with the line GCC prints below it.

![After adding the UCRT64 bin folder, Get-Command lists gcc.exe and gcc --version reports GCC 16.2.0.](../../assets/screenshots/windows-gcc-found.png)

Read two parts of the screenshot.

1. Under **Source**, the path ends in `\ucrt64\bin\gcc.exe`. That tells you which program PowerShell found.
2. The first line under `gcc --version` ends in **16.2.0**. This is the compiler version in the example. Yours may differ. The `0.0.0.0` in the table above it is Windows file information. Use the version printed by GCC.

If you see the expected path and a version, [save your first C file](04-save-hello.md). You can skip installation.

## What if it still fails?

- **It worked yesterday.** A new terminal starts with its own copy of Path. Repeat step 3 in the terminal you are using, including a new terminal in an editor.
- **The path is different.** Type `Get-Command gcc -All`. If several entries appear, compare their locations. A function or alias can also take precedence. Try the full path below to open the intended compiler directly.
- **The file exists but will not start.** Read the exact error. A missing DLL is a different problem. Check that you updated MSYS2 and installed the matching UCRT64 packages in [the installation lesson](03-install-gcc.md).

```powershell
& 'C:\msys64\ucrt64\bin\gcc.exe' --version
```

The `&` tells PowerShell to run the program at the quoted path. If that works but the short command still fails, check the spelling of the folder in step 3 and make sure both commands ran in the same window.


## Why does GCC work in only one window?

Suppose you have just seen the successful screen above. You close PowerShell, come back later and see the red message again. Before installing anything, check the following.

**Step 1**
In the window you plan to use for the lesson, ask whether the compiler file is still there.

```powershell
Test-Path -LiteralPath 'C:\msys64\ucrt64\bin\gcc.exe' -PathType Leaf
```

**Step 2**
If you see `True`, ask which application this session would find by name.

```powershell
Get-Command gcc -CommandType Application -ErrorAction SilentlyContinue
```

**Step 3**
If no row appears and you recognise that MSYS2 installation, repeat the temporary change in step 3 above in this window. Run `gcc --version` here, too. Keep this window open for the next lesson.

![The window where you added the UCRT64 folder finds the compiler. An independently opened session may still need the same temporary change.](../../assets/illustrations/first-programs/two-terminals.png)

`Test-Path` is checking one known address. `Get-Command` is asking PowerShell to find the program by name. It's possible for the first check to succeed while the second shows nothing. A session started independently from the Start menu might have a different search path.

If the first answer was `False`, find your actual installation folder or [follow the installation steps](03-install-gcc.md). A search path can't supply a missing file.

[Previous](01-open-powershell.md) · [GCC works · Save hello.c](04-save-hello.md) · [GCC is missing · Install it](03-install-gcc.md) · [Course contents](index.md) · [Office conversation 550](../../videos/scripts/meet-umicom/550-find-gcc.md)

<!-- The original description is retained with the earlier lesson below.

Diagnose a missing command before installing software and verify the selected GCC executable.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# PowerShell cannot find GCC

You type `gcc --version` and a red message fills the window. Do you need to install GCC? You can find out with one more command.

GCC is a collection of compilers. In this lesson you will use its `gcc` command to translate a C program. These steps are for **Windows x64** with the **MSYS2 UCRT64** tools. Keep the same PowerShell window open throughout.

## 1. See what PowerShell can find

```powershell
gcc --version
```

![Before the fix, PowerShell reports that the term gcc is not recognised and lists similar commands.](../../assets/screenshots/windows-gcc-not-found.png)

The first red line says **The term 'gcc' is not recognized**. PowerShell could not find a command with that name. The suggestions at the bottom are other commands. None of them compiles C.

If you already see a GCC version, skip to [Check the result](#4-check-the-result) to identify the copy you are using.

## 2. Look for the compiler on the computer

MSYS2 normally puts the UCRT64 compiler in the folder below. If you chose a different installation folder, replace `C:\msys64` throughout these steps.

```powershell
Test-Path -LiteralPath 'C:\msys64\ucrt64\bin\gcc.exe' -PathType Leaf
```

![PowerShell returns True for the full path to gcc.exe, even though gcc by itself failed.](../../assets/illustrations/first-programs/check-gcc-file.png)

| Your answer | What to do |
| --- | --- |
| `True` | The file is there. Go to step 3. |
| `False` | There is no file at that exact location. Check the installation folder. If you still need the compiler, [install the UCRT64 tools](03-install-gcc.md), then return here. |

## 3. Tell this window where to look

When you type a program's name, PowerShell checks a list of folders called **Path**. Add the folder containing `gcc.exe` to the **front** of that list. Do this once, in the window where you intend to compile.

```powershell
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
```

The semicolon inside the quotes separates the new folder from the old list. The part after `+` keeps all the folders you had before. You will usually see a new prompt without a message.

## 4. Check the result

Run each line separately.

```powershell
Get-Command gcc -CommandType Application
gcc --version
```

![After adding the UCRT64 bin folder, Get-Command lists gcc.exe and gcc --version reports GCC 16.2.0.](../../assets/screenshots/windows-gcc-found.png)

Read two parts of the screenshot.

1. Under **Source**, the path ends in `\ucrt64\bin\gcc.exe`. That tells you which program PowerShell found.
2. The first line under `gcc --version` ends in **16.2.0**. This is the compiler version in the example. Yours may differ. The `0.0.0.0` in the table above it is Windows file information. Use the version printed by GCC.

If you see the expected path and a version, [save your first C file](04-save-hello.md). You can skip installation.

## What if it still fails?

- **It worked yesterday.** A new terminal starts with its own copy of Path. Repeat step 3 in the terminal you are using, including a new terminal in an editor.
- **The path is different.** Type `Get-Command gcc -All`. If several entries appear, compare their locations. A function or alias can also take precedence. Try the full path below to open the intended compiler directly.
- **The file exists but will not start.** Read the exact error. A missing DLL is a different problem. Check that you updated MSYS2 and installed the matching UCRT64 packages in [the installation lesson](03-install-gcc.md).

```powershell
& 'C:\msys64\ucrt64\bin\gcc.exe' --version
```

The `&` tells PowerShell to run the program at the quoted path. If that works but the short command still fails, check the spelling of the folder in step 3 and make sure both commands ran in the same window.


-->
<!-- The straight sequence remains here for reviewing the change to separate installation from verification.
[Previous](01-open-powershell.md) · [Next](03-install-gcc.md) · [Course contents](index.md) · [Office conversation 550](../../videos/scripts/meet-umicom/550-find-gcc.md)
-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.

## Why does GCC work in only one window?

Suppose you have just seen the successful screen above. You close PowerShell, come back later and see the red message again. Before installing anything, check the following.

**Step 1**
In the window you plan to use for the lesson, ask whether the compiler file is still there.

```powershell
Test-Path -LiteralPath 'C:\msys64\ucrt64\bin\gcc.exe' -PathType Leaf
```

**Step 2**
If you see `True`, ask which application this session would find by name.

```powershell
Get-Command gcc -CommandType Application -ErrorAction SilentlyContinue
```

**Step 3**
If no row appears and you recognise that MSYS2 installation, repeat the temporary change in step 3 above in this window. Run `gcc --version` here, too. Keep this window open for the next lesson.

![The window where you added the UCRT64 folder finds the compiler. An independently opened session may still need the same temporary change.](../../assets/illustrations/first-programs/two-terminals.png)

`Test-Path` is checking one known address. `Get-Command` is asking PowerShell to find the program by name. It's possible for the first check to succeed while the second shows nothing. A session started independently from the Start menu might have a different search path.

If the first answer was `False`, find your actual installation folder or [follow the installation steps](03-install-gcc.md). A search path can't supply a missing file.

[Previous](01-open-powershell.md) · [GCC works · Save hello.c](04-save-hello.md) · [GCC is missing · Install it](03-install-gcc.md) · [Course contents](index.md) · [Office conversation 550](../../videos/scripts/meet-umicom/550-find-gcc.md)

-->
