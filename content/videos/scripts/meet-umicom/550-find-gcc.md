<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/550-find-gcc.md

PURPOSE:
Stage the office conversation “I installed GCC yesterday. Where has it gone?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
