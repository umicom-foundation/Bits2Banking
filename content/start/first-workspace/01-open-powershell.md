<!--
Umicom Bits2Banking
File: content/start/first-workspace/01-open-powershell.md

PURPOSE:
Distinguish a prompt, a typed command and its output in PowerShell 7.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open PowerShell and read the prompt

PowerShell is a program that reads commands. You can ask it to find a file or start another program. The window that displays the conversation is called a **terminal**. You may already use one inside your editor.

## 1. Find PowerShell

On a Windows 10 or 11 PC, press the Windows key and type `PowerShell`. Open **PowerShell**. If you only see **Windows PowerShell**, open that for now. A normal window is enough.

![Windows Search lists Windows PowerShell and PowerShell separately.](../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Wait for the line that ends in `>`. That line is the **prompt**. It tells you that PowerShell is ready. The part just before `>` is the folder you are in. Your folder can be different from the one in the picture.

## 2. Read the version

Type the following line, including the dollar sign, and press **Enter**.

```powershell
$PSVersionTable.PSVersion
```

![PowerShell displays 7 under Major, 7 under Minor and 1 under Patch.](../../assets/screenshots/windows-powershell-version.png)

Read across the first three columns. The person in the screenshot is using PowerShell **7.7.1**. The word `(base)` is part of that person's prompt. Leave it out when you type.

- **Major is 7**. Keep this window open.
- **Major is 5**. You opened Windows PowerShell. Look for PowerShell 7 in Start. If it is missing, follow [Install PowerShell 7](../../simple-steps/powershell-setup.md). Open a new PowerShell 7 window and repeat the check.

## 3. Check which instructions fit your PC

```powershell
[System.Runtime.InteropServices.RuntimeInformation]::OSArchitecture
```

The Windows examples ahead use `X64`, which includes many Intel and AMD PCs. If you see `Arm64`, use the appropriate tools for your device. The x64 package names in the next steps are specific to that setup.

![A PowerShell window returns X64 and prints a line of text, then waits for the next command.](../../assets/illustrations/first-programs/read-prompt.png)

## 4. Try a command you can recognise

```powershell
Write-Output 'Hello, World!'
```

Press **Enter**. PowerShell prints `Hello, World!`. Look closely at the two lines. The quotation marks tell PowerShell where the text starts and ends. They disappear from the answer.

## Which part of the line do I type?

![PowerShell prints Hello, World! below Write-Output. Get-Location then reports the current folder.](../../assets/illustrations/first-programs/prompt-and-answer.svg)

1. Find the prompt ending in `>`. The terminal has already printed it for you.
2. Type `Get-Location` and press **Enter**. Under **Path**, read the name of the folder where you are working. Your folder may differ from the one shown.
3. At the new prompt, press the up arrow twice to recall the greeting. Move the cursor just before the closing quote. Replace the exclamation mark with a full stop and press **Enter**.

Which line changed? The full stop in `Hello, World.` now appears in the output. You are still in the same folder. Later you will make that same small change in a C program and see why it takes an extra step to change the output.

**If you see `>>`**, PowerShell is waiting for more input. Check for an unpaired quotation mark. Press **Ctrl+C** to cancel the unfinished command, then retype it with a straight single quote on each side.

[Previous](index.md) · [Next](02-find-gcc.md) · [Course contents](index.md) · [Office conversation 549](../../videos/scripts/meet-umicom/549-open-powershell.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish the terminal, shell, and compiler before typing a command.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Open PowerShell and read the prompt

PowerShell is a program that reads commands. You can ask it to find a file or start another program. The window that displays the conversation is called a **terminal**. You may already use one inside your editor.

## 1. Find PowerShell

On a Windows 10 or 11 PC, press the Windows key and type `PowerShell`. Open **PowerShell**. If you only see **Windows PowerShell**, open that for now. A normal window is enough.

![Windows Search lists Windows PowerShell and PowerShell separately.](../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Wait for the line that ends in `>`. That line is the **prompt**. It tells you that PowerShell is ready. The part just before `>` is the folder you are in. Your folder can be different from the one in the picture.

## 2. Read the version

Type the following line, including the dollar sign, and press **Enter**.

```powershell
$PSVersionTable.PSVersion
```

![PowerShell displays 7 under Major, 7 under Minor and 1 under Patch.](../../assets/screenshots/windows-powershell-version.png)

Read across the first three columns. The person in the screenshot is using PowerShell **7.7.1**. The word `(base)` is part of that person's prompt. Leave it out when you type.

- **Major is 7**. Keep this window open.
- **Major is 5**. You opened Windows PowerShell. Look for PowerShell 7 in Start. If it is missing, follow [Install PowerShell 7](../../simple-steps/powershell-setup.md). Open a new PowerShell 7 window and repeat the check.

## 3. Check which instructions fit your PC

```powershell
[System.Runtime.InteropServices.RuntimeInformation]::OSArchitecture
```

The Windows examples ahead use `X64`, which includes many Intel and AMD PCs. If you see `Arm64`, use the appropriate tools for your device. The x64 package names in the next steps are specific to that setup.

![A PowerShell window returns X64 and prints a line of text, then waits for the next command.](../../assets/illustrations/first-programs/read-prompt.png)

## 4. Try a command you can recognise

```powershell
Write-Output 'Hello, World!'
```

PowerShell prints `Hello, World!`. Now replace `World` with your name and press **Enter** again. When the prompt comes back, you can give another command. In the next lesson you will ask PowerShell to start the C compiler.

## Which part of the line do I type?

Look at the last line of your window. The short piece of text ending in `>` is the prompt. PowerShell supplies it. Place your hands on the keyboard and type just this line.

```powershell
Write-Output "Visitor desk"
```

1. Press Enter. Read the line immediately below the command. It should say `Visitor desk` without the quotation marks.
2. Wait until you see the prompt again. Enter `Get-Location` and look underneath `Path`.
3. Compare the folder with the one in the drawing. Yours may be your home folder. Leave it there for now.

![The prompt ends with a greater-than sign. The command appears after it. The next line is the answer.](../../assets/illustrations/first-programs/prompt-or-command.png)

If you see `>>` on a new line after typing the greeting, look for a missing closing quotation mark. Press Ctrl+C to cancel that unfinished line. Type the command again with a straight quotation mark on each side.

**Try it yourself.** Change the greeting to `Visitor list`. Which part of the screen changes? The answer changes, but the folder beside `PS` stays the same.

[Previous](index.md) · [Next](02-find-gcc.md) · [Course contents](index.md) · [Office conversation 549](../../videos/scripts/meet-umicom/549-open-powershell.md)

-->
