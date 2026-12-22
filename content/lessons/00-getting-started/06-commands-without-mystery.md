---
hide:
  - footer
---

# Read a file in a terminal

Introduction to Computers · Lesson 6 of 8

A terminal gives you a place to type commands and see the results. The **shell** is the program that reads those commands. We’ll ask it to open the folder you created and display one saved file.

## 1. Open a terminal

On Windows open Start, type `PowerShell` and open it. On Ubuntu open Terminal. On a Mac use Spotlight to find Terminal. Look for the **prompt**, where the shell is waiting for a command. The prompt may show your username or current folder. You don’t type that part.

## 2. Open the Letters folder

Enter one line at a time for your system. Stop if a command reports an error. If you chose a different folder in lesson 3, use its actual name here.

**PowerShell**

```powershell
Set-Location -LiteralPath "$HOME\Letters"
Get-Location
Get-ChildItem -Name
Get-Content -LiteralPath .\letters.txt
```

**Bash or zsh**

```bash
cd "$HOME/Letters"
pwd
ls
cat letters.txt
```

![The shell lists two files called letter.txt and letters.txt.](../../assets/illustrations/computer-basics/file-terminal-1.png)

*Only the commands and file list matter here. Your own prompt will show your working folder.*

The first command changes the current folder. The second shows its path. The third lists the names there. The last reads the contents of the file. The order of the filenames can differ.

![PowerShell displays ABC from letters.txt and A from letter.txt.](../../assets/illustrations/computer-basics/file-terminal-2.png)

*A small difference in the filename selects a different file.*

## 3. Identify the argument

In `cat letters.txt`, `cat` is the command and `letters.txt` is an argument that tells it which file to read. In PowerShell, `-LiteralPath` tells `Get-Content` to use the filename exactly as written. The prefix `.\` means the current folder.

## Check your understanding

Which line came from the file? `ABC`. If you see A by itself, check whether you opened `letter.txt`. If the file isn’t listed at all, compare the current folder with the one in the editor’s Open window.

[Course contents](index.md) · [Previous · Follow instructions and check the result](05-instructions-and-checking.md) · [Next · Follow a file request through the operating system](07-applications-os-and-kernel.md) · [Video script 10](../../videos/scripts/meet-umicom/10-read-the-note-in-a-terminal.md)

[Original reading and activities](../../courses/computing-from-the-beginning/lessons/06-commands-without-mystery.html) · [Words explained](../../courses/learning-computer-architecture/glossary.html)

<span id="another-way-to-give-an-instruction"></span><span id="read-the-parts-separately"></span><span id="an-optional-read-only-practice"></span><span id="commands-have-consequences"></span><span id="try-it-step-by-step"></span><span id="check-your-understanding"></span><span id="before-you-continue"></span>

<!-- Use the same three characters in the editor, saved file and character table. Keep the previous exercise for source review.
# Read the saved note from a terminal

Introduction to Computers · Lesson 6 of 8

You have been opening the note by double-clicking. Now read the same saved file by typing a command. A terminal is the window where you type. A shell such as PowerShell or Bash reads what you type.

## Read the file from a terminal

1. Open the `Equipment notes` folder in your file manager. On Windows, click the address bar in File Explorer, type `powershell` and press **Enter**. On Ubuntu, right-click inside the folder and choose **Open in Terminal**. On a Mac, select the folder in Finder and choose **Services → New Terminal at Folder** from its context menu if available.
2. Type the first command for your system below and press **Enter**. It prints the folder in which the shell is working. The final part should be `Equipment notes` (or your own practice folder name).
3. Type the second command to list the files. When you see `return.txt`, enter the third command. It displays the file’s contents. Type only the commands, without any prompt characters.

### Windows PowerShell

```powershell
Get-Location
Get-ChildItem -Name
Get-Content -LiteralPath 'return.txt'
```

### Ubuntu or macOS

```sh
pwd
ls
cat 'return.txt'
```

## What you should see

```text
Equipment handover
Item: laptop
Accessory: charger
Returned: complete
```

The last line printed by the third command matches the saved return note. These commands read the current folder and file.

**If you get a different result.** If the shell cannot find return.txt, use the second command to see the names in this folder. Check the spelling and the folder printed by the first command. On a Mac with no folder service, open Terminal, type `cd`, press Space, drag the practice folder into the window, then press Return.

[Previous · Apply a decision](05-instructions-and-checking.md) · [Course contents](index.md) · [Next · See how two applications read one file](07-applications-os-and-kernel.md)


-->
<!-- Bookmarks to earlier sections land beside the link to the original reading. -->


<!-- markdownlint-disable-next-line MD033 -->
<!-- Use the same three characters in the editor, saved file and character table. Keep the previous exercise for source review.

<span id="another-way-to-give-an-instruction"></span><span id="read-the-parts-separately"></span><span id="an-optional-read-only-practice"></span><span id="commands-have-consequences"></span><span id="try-it-step-by-step"></span><span id="check-your-understanding"></span><span id="before-you-continue"></span>

[Original reading and activities](../../courses/computing-from-the-beginning/lessons/06-commands-without-mystery.html) · [Words explained](../../courses/learning-computer-architecture/glossary.html)


-->
<!-- Earlier wording retained for comparison. The equipment handover sequence above replaces these directions.
# Read a command before running it

Recognise a command name, an argument, a prompt and a working folder.

**Before you begin:** read [Give instructions and check what happens](05-instructions-and-checking.md), or use it for a refresher.

## Another way to give an instruction

A graphical interface lets you choose visible controls such as buttons. A command-line interface accepts typed instructions. Neither is automatically more intelligent or more correct. A terminal is a window or device for text interaction. A shell is the program interpreting commands in that interaction. PowerShell and Bash are different shells, with different rules.

A prompt is text indicating that the shell is ready for input. A Windows example is PS C:\Learning>. Do not type the example prompt as part of the command. The location displayed often indicates the working directory: the folder from which relative paths are interpreted.

## Read the parts separately

In PowerShell, Get-Location asks for the current working location. The command name is Get-Location. Pressing Enter asks the shell to carry it out. Output is the response; afterwards a new prompt generally indicates that the shell is ready again. The displayed location depends on your session.

An argument is information supplied to a command. A parameter identifies an option the command understands. For example, Get-ChildItem -LiteralPath . asks PowerShell to list items at the exact path supplied. Here the dot means the current location; -LiteralPath identifies the parameter and the dot is its value. Listing a folder is different from changing or deleting its contents.

## An optional read-only practice

On a Windows computer where you have permission, open PowerShell normally. Do not choose Run as administrator for this activity. Type only Get-Location and press Enter. Read the displayed location. Then type Get-ChildItem -LiteralPath . and press Enter. You may see names, dates and sizes. An empty folder can produce no item rows; that is not necessarily an error.

These are PowerShell examples, not instructions for every shell. If you use a different device or cannot open a terminal, practise reading the example on paper. Do not install tools merely to finish this lesson. If a command reports an error, keep its exact text and the command you typed. Do not repeat unfamiliar commands from search results to make the message disappear.

## Commands have consequences

Some commands read information; others write, install, remove or publish it. Before running a new command, ask which program receives it, what its arguments mean, which location it uses and what it can change. Quotation marks often keep a path with spaces together; the exact rules depend on the shell.

Later you will see cmake, a tool that prepares build instructions, and a compiler, a tool that translates source code. Being able to read a command comes before needing those tools. A lesson should explain the command's purpose, its expected result and what to check if it fails. You should not need to guess which computer or folder it applies to.

## Try it step by step

1. On paper label PS C:\Learning> as the prompt and Get-Location as the command.
2. Explain why the example prompt should not be copied into the command.
3. Predict whether listing a folder saves a new file. Explain your reasoning.
4. If you try the optional activity, record the actual location without posting private folder names publicly.

## Check your understanding

If a command works in PowerShell, must the same text work in Bash?

**Explanation:** No. They are different programs with different syntax and built-in commands. Use the instructions for the named shell and environment.

## Before you continue

Continue when you can separate the prompt from the command and explain what a working folder is.

[Course contents](index.md) · [Words explained](../../courses/learning-computer-architecture/glossary.html) · [Connected learning routes](../../start/systems-learning.md)

**Previous:** [Give instructions and check what happens](05-instructions-and-checking.md).

**Next:** [How applications, an OS and a kernel fit together](07-applications-os-and-kernel.md).

Sammy Hegab · Umicom Foundation · MIT. Original learning material.
-->
