<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/550-find-gcc.md

PURPOSE:
Demonstrate PowerShell cannot find GCC with the same commands and screen details as the written steps.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does this message mean GCC is missing?

**Episode 550** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Read the error

**Adam** “Sammy, I’ve got all this red writing. Do I have to install the compiler again?”

**Sammy** “Let’s read the first line together. It says PowerShell doesn’t recognise the word gcc. There are two things I’d like you to check before you install anything.”

## 0:25–1:15 · Look for the file

*Show [PowerShell cannot find gcc](../../../assets/screenshots/windows-gcc-not-found.png) on @image1. Underline the first red line. Type the file check in the same window and pause for the result.*

**Adam** “I can see a list at the bottom. Is one of those the command I need?”

**Sammy** “Those are suggestions for other commands. We’re looking for a file called gcc dot exe. If you used the standard MSYS2 folder, enter this line. If you installed it somewhere else, use that folder instead.”

~~~powershell
Test-Path -LiteralPath 'C:\msys64\ucrt64\bin\gcc.exe' -PathType Leaf
~~~

## 1:15–2:20 · Find it by name

*Show [The UCRT64 compiler and its version](../../../assets/screenshots/windows-gcc-found.png) on @image1. Trace the folder in Path to the Source column and then to GCC’s own version line.*

**Adam** “It says True. So why couldn’t I start it?”

**Sammy** “You gave that last command the whole address. When you type just gcc, PowerShell needs to find the program by name. Add the folder containing it to the front of the list in this window. Now use Get-Command. Read the path under Source.”

~~~powershell
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
Get-Command gcc -CommandType Application
gcc --version
~~~

**Adam** “That’s our file. But the version says zero, zero, zero, zero!”

**Sammy** “That’s the information Windows shows for the file. Ask the compiler itself. Type gcc, a space, two hyphens and version. There’s the version on the first line. If your file check came back False, check the folder first. We’ll cover installation next.”

[Work through the example](../../../start/first-workspace/02-find-gcc.md) · [Previous episode](549-open-powershell.md) · [Next episode](551-install-gcc.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “I installed GCC yesterday. Where has it gone?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# I installed GCC yesterday. Where has it gone?

**Episode 550** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the full filename to distinguish a search problem from a missing installation.

## 0:00–0:25 · Yesterday it worked

*Adam (@image4) has the installer ready. Sammy (@image2) pulls up a chair.*

**Adam.** Hey Sammy, I promise you I installed this yesterday. We even printed a greeting. Today I open PowerShell, ask for the version and look what I get.

**Sammy.** Before you install it all over again, would you mind reading me the first line in red?

## 0:25–1:15 · What does the error actually say?

*Put the error screenshot on @image1. Point to gcc, then pause on the first line.*

![PowerShell cannot recognise gcc](../../../assets/screenshots/windows-gcc-not-found.png)

**Adam.** The term gcc is not recognised. Does that mean somebody’s taken it off the computer?

**Sammy.** Possibly. Or we’ve asked PowerShell to find it without telling it where to look. Let’s give it the whole address. In the lesson there’s a line starting with Test-Path. Can you try that in the same window?

**Adam.** It says True.

**Sammy.** Good. That tells us there’s a file at that address. If it had said False, we’d check where you installed MSYS2 before doing anything else.

**Adam.** Can I give PowerShell that address and just leave the file where it is?

## 1:15–1:51 · One change, two checks

*Replace @image1 with the successful screenshot. Sammy follows the first command with his finger, then points to Source.*

![PowerShell finds UCRT64 GCC and prints the compiler version](../../../assets/screenshots/windows-gcc-found.png)

**Sammy.** Exactly. Here we’ve put the folder containing the compiler at the front of the list PowerShell searches. That little semicolon separates it from the folders you already had.

**Adam.** Get-Command found it. Hang on. Version zero point zero?

**Sammy.** Look one line below the second command. What does the compiler itself tell you?

**Adam.** Sixteen point two. Ah, I was reading the information Windows had about the file.

## 1:51–2:13 · A new window

*Adam closes the installer without running it.*

**Adam.** So will it work tomorrow?

**Sammy.** That change was for this window. If you open another one tomorrow, check the path in that window too.

**Adam.** Right. I’ll save the command in my notes. We can leave the installer alone.

[Work through the example](../../../start/first-workspace/02-find-gcc.md) · [Previous episode](549-open-powershell.md) · [Next episode](551-install-gcc.md) · [Opening series](index.md)

-->
