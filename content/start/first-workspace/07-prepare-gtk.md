<!--
Umicom Bits2Banking
File: content/start/first-workspace/07-prepare-gtk.md

PURPOSE:
Teach library discovery separately from finding the compiler.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare GTK 4 for a window

So far your greeting appears in the terminal. To put it in a window with a button, you can use a library called **GTK**. A library supplies code your program can use. GTK provides the window, the label that displays the message and the button.

## 1. Install the matching library

For the Windows x64 setup, open **MSYS2 UCRT64**. If you have not used MSYS2 before, [install the compiler and update MSYS2](03-install-gcc.md) first. In an existing installation finish the full update with `pacman -Syu` before adding packages. Then enter this in UCRT64.

```bash
pacman -S --needed mingw-w64-ucrt-x86_64-gtk4 mingw-w64-ucrt-x86_64-pkgconf
```

The second package provides the `pkg-config` command. It can tell GCC which folders and libraries your program needs.

## 2. Check both tools in PowerShell

In the PowerShell window where you will build, [check GCC](02-find-gcc.md#4-check-the-result). If you opened a fresh terminal, [set its Path](02-find-gcc.md#3-tell-this-window-where-to-look) first. Then run these lines.

```powershell
Get-Command gcc,pkg-config -CommandType Application | Format-List Source
pkg-config --modversion gtk4
```

![The paths to gcc.exe and pkg-config.exe both start with the UCRT64 bin directory, followed by a sample GTK 4 version.](../../assets/illustrations/first-programs/tools-together.png)

Read both paths. They should point into the same UCRT64 folder. The version on the last line should start with `4.`. Yours can differ from the illustration.

## 3. Find out what the library needs

```powershell
pkg-config --cflags gtk4
pkg-config --libs gtk4
```

The first command lists options such as `-I` followed by a folder where GCC can find headers. The second lists options for linking to the library. You will pass those lists to GCC in [the next lesson](08-visitor-window.md).

If `pkg-config` itself is missing, check the second package and the search path. If it runs but says it cannot find `gtk4`, check the first package and the two locations printed in step 2. Mixing tools from different installations can make a library appear to be missing.

## Ubuntu desktop alternative

Open a terminal in your practice folder and enter each line separately.

```bash
sudo apt update
sudo apt install build-essential pkg-config libgtk-4-dev
pkg-config --modversion gtk4
```

You need a graphical desktop to see the window. Use the Bash command in the next lesson.

## Which part of the GTK setup needs attention?

Your greeting worked in the terminal. The next program needs a window, so there's one more check to make. Run these commands separately in PowerShell.

```powershell
Get-Command gcc -CommandType Application
Get-Command pkg-config -CommandType Application
pkg-config --modversion gtk4
```

![First locate GCC. Next locate pkg-config. Finally ask pkg-config about the GTK 4 package.](../../assets/illustrations/first-programs/gtk-which-tool.png)

| Where you stop | What to check next |
| --- | --- |
| PowerShell cannot find `gcc` | [Check the compiler in this window](02-find-gcc.md). |
| GCC is available, but `pkg-config` is missing | Check the package for `pkgconf` in step 1 above and the folder on your search path. |
| Both commands exist, but the helper cannot find `gtk4` | Check that both programs came from UCRT64 and that the GTK 4 package was installed in that environment. |
| The last command prints a version beginning with 4 | Continue to [the welcome window](08-visitor-window.md). |

**Try a small comparison.** Read the two paths in step 2 above. Cover the last filename on each line. For this setup the two folder names should match. If they differ, correct the choice of tools before changing the C source.

[Previous](06-compiler-messages.md) · [Next](08-visitor-window.md) · [Course contents](index.md) · [Office conversation 555](../../videos/scripts/meet-umicom/555-prepare-gtk.md)
