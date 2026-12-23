<!--
Umicom Bits2Banking
File: content/start/first-workspace/04-save-hello.md

PURPOSE:
Read the saved C file from PowerShell and compare its contents with the open editor.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save your first C file

When you ask GCC to compile a file, it reads the copy you saved on the computer. Let’s give the file its own folder so you can see exactly what changes.

## 1. Make a practice folder

In the PowerShell window where `gcc --version` worked, go to your home folder. Create a folder called `Practice` if you do not have one. If you already use this name for other work, choose a fresh name and use it below.

```powershell
Set-Location $HOME
New-Item -ItemType Directory -Name Practice
Set-Location .\Practice
Get-Location
```

Check the last part of the path. It should say `Practice`. The drive and the folders before it may differ from the pictures.

## 2. Open a plain text editor

Choose one editor.

- **Notepad**. Type `notepad` in PowerShell, press **Enter** and choose **File → New**.
- **Visual Studio Code**. Type `code hello.c` in this folder. If PowerShell cannot find `code`, open the editor from Start. Choose **File → Open Folder**, select your practice folder and create `hello.c` there.

![Visual Studio Code with an empty file open and the cursor on line one.](../../assets/screenshots/c-average-empty-editor.png)

The screenshot comes from a different exercise. You will use the same empty editing area, with **hello.c** on your tab.

## 3. Type the program

```c
#include <stdio.h>

int main(void)
{
    puts("Hello, World!");
    return 0;
}
```

- The first line makes the declaration of `puts` available. This function writes a line of text.
- The program starts in `main`. The braces mark where its instructions begin and end.
- The double quotes mark the text you want to print. The semicolon ends the instruction.
- `return 0;` tells the system the program finished successfully.

## 4. Save it as plain text

In Notepad choose **File → Save As**. Open your home folder and then **Practice**. Set **Save as type** to **All files** and enter `hello.c`. Choose **UTF-8** and select **Save**. If a file with this name already exists, keep it and choose another practice folder.

In PowerShell, read back the saved copy.

```powershell
Get-ChildItem -Name
Get-Content .\hello.c
```

![PowerShell lists hello.c and shows the seven lines saved in the file.](../../assets/illustrations/first-programs/saved-source.png)

If the list shows `hello.c.txt`, go back to **Save As** and check **All files**. If the list is empty, compare the folder in **Save As** with the result of `Get-Location`.

## Compare the editor with the saved file

1. In the editor, change only the punctuation inside the quotes. Your line should now read `puts("Hello, World.");`. Leave the semicolon in place.
2. Before pressing **Save**, switch back to PowerShell. Press the up arrow to recall `Get-Content .\hello.c`. Press **Enter**. Which punctuation mark do you see?
3. Press **Ctrl+S** in the editor. Repeat the command in PowerShell. You should now see a full stop.

![With automatic saving off, the editor shows a full stop and the saved file still contains an exclamation mark.](../../assets/illustrations/first-programs/before-save.svg)

The mock-up uses `Get-Content .\hello.c | Select-String puts` to show just the line containing `puts`. The vertical bar passes the text to a second command that picks out matching lines.

**Already saw a full stop in step 2?** Your editor may save changes automatically. If you still see an exclamation mark after step 3, compare the folder on the editor tab with `Get-Location`.

Restore `Hello, World!` and save. Check the line once more before the first build.

## Can I see the file the compiler will open?

Imagine the editor tab says `hello.c` but GCC says the file is missing. In the folder where you saved it, type the following.

```powershell
Get-ChildItem -Name .\hello*
Test-Path -LiteralPath .\hello.c -PathType Leaf
```

The star asks for every name beginning with `hello`. The next command asks about just one file.

![PowerShell lists hello.c.txt and reports False for hello.c. After saving as hello.c the file check reports True.](../../assets/illustrations/first-programs/hello-extension.png)

1. If you see `hello.c.txt` and `False`, keep the current file open in the editor. Choose **Save As**.
2. Pick the same practice folder. If the editor offers **Save as type**, choose **All files**. Enter `hello.c`. If the editor says that name is already in use, cancel and inspect the existing file first.
3. Repeat the two commands. Expect `True` for the exact name. The older text file can stay in the folder.
4. Type `Get-Content -LiteralPath .\hello.c`. Find the line with `puts`. Compare the greeting with what you see in the editor.

If the first command displays nothing, check `Get-Location` and the folder shown in the editor. Match the folders before you try to compile.

[Previous](03-install-gcc.md) · [Next](05-build-run.md) · [Course contents](index.md) · [Office conversation 552](../../videos/scripts/meet-umicom/552-save-hello.md)

<!-- The original description is retained with the earlier lesson below.

Show how the editor, filename extension and working folder determine what GCC reads.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save your first C file

When you ask GCC to compile a file, it reads the copy you saved on the computer. Let’s give the file its own folder so you can see exactly what changes.

## 1. Make a practice folder

In the PowerShell window where `gcc --version` worked, go to your home folder. Create a folder called `Practice` if you do not have one. If you already use this name for other work, choose a fresh name and use it below.

```powershell
Set-Location $HOME
New-Item -ItemType Directory -Name Practice
Set-Location .\Practice
Get-Location
```

Check the last part of the path. It should say `Practice`. The drive and the folders before it may differ from the pictures.

## 2. Open a plain text editor

Type `notepad` in PowerShell and press **Enter**. Choose **File → New**. If you prefer Visual Studio Code, choose **File → Open Folder**, select your practice folder and create a file named `hello.c` there.

![Visual Studio Code with an empty file open and the cursor on line one.](../../assets/screenshots/c-average-empty-editor.png)

The screenshot comes from a different exercise. You will use the same empty editing area, with **hello.c** on your tab.

## 3. Type the program

```c
#include <stdio.h>

int main(void)
{
    puts("Hello, World!");
    return 0;
}
```

- The first line makes the declaration of `puts` available. This function writes a line of text.
- The program starts in `main`. The braces mark where its instructions begin and end.
- The double quotes mark the text you want to print. The semicolon ends the instruction.
- `return 0;` tells the system the program finished successfully.

## 4. Save it as plain text

In Notepad choose **File → Save As**. Open your home folder and then **Practice**. Set **Save as type** to **All files** and enter `hello.c`. Choose **UTF-8** and select **Save**. If a file with this name already exists, keep it and choose another practice folder.

In PowerShell, read back the saved copy.

```powershell
Get-ChildItem -Name
Get-Content .\hello.c
```

![PowerShell lists hello.c and shows the seven lines saved in the file.](../../assets/illustrations/first-programs/saved-source.png)

If the list shows `hello.c.txt`, go back to **Save As** and check **All files**. If the list is empty, compare the folder in **Save As** with the result of `Get-Location`.

**Try it.** Change the greeting in the editor without saving. Repeat `Get-Content .\hello.c`. Which greeting appears? Save and repeat. You have just checked which copy GCC will see. Restore `Hello, World!` and save once more.

## Can I see the file the compiler will open?

Imagine the editor tab says `hello.c` but GCC says the file is missing. In the folder where you saved it, type the following.

```powershell
Get-ChildItem -Name .\hello*
Test-Path -LiteralPath .\hello.c -PathType Leaf
```

The star asks for every name beginning with `hello`. The next command asks about just one file.

![PowerShell lists hello.c.txt and reports False for hello.c. After saving as hello.c the file check reports True.](../../assets/illustrations/first-programs/hello-extension.png)

1. If you see `hello.c.txt` and `False`, keep the current file open in the editor. Choose **Save As**.
2. Pick the same practice folder. If the editor offers **Save as type**, choose **All files**. Enter `hello.c`. If the editor says that name is already in use, cancel and inspect the existing file first.
3. Repeat the two commands. Expect `True` for the exact name. The older text file can stay in the folder.
4. Type `Get-Content -LiteralPath .\hello.c`. Find the line with `puts`. Compare the greeting with what you see in the editor.

If the first command displays nothing, check `Get-Location` and the folder shown in the editor. Match the folders before you try to compile.

[Previous](03-install-gcc.md) · [Next](05-build-run.md) · [Course contents](index.md) · [Office conversation 552](../../videos/scripts/meet-umicom/552-save-hello.md)

-->
