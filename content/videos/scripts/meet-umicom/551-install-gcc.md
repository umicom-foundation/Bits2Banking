<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/551-install-gcc.md

PURPOSE:
Demonstrate Install GCC with MSYS2 on Windows with the same commands and screen details as the written steps.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where do I install GCC?

**Episode 551** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check the folder

**Sara** “Sammy, one line says False and the next one says True. I’ve only changed the end of the command.”

**Sammy** “Read the two paths. The first one goes all the way to the compiler. The second stops at the MSYS2 folder. That folder can be there even if the compiler hasn’t been installed.”

## 0:25–1:15 · Check the environment

*Show [A folder can exist without gcc.exe](../../../assets/illustrations/first-programs/missing-compiler.png) on @image1. Compare the file check with the folder check. Open MSYS2 UCRT64 from Start.*

**Sara** “I’ve found MSYS2. There are several entries. Which one do I use?”

**Sammy** “For this Windows x64 setup, choose UCRT64. You’re now in Bash. Type the first line on the screen. When you see UCRT64 in the answer, run the update on the second line. If it asks you to close the terminal, let it finish, open UCRT64 again and repeat the update.”

~~~bash
echo "$MSYSTEM"
pacman -Syu
~~~

## 1:15–2:20 · Confirm which program starts

*Show [Bash and PowerShell side by side](../../../assets/illustrations/first-programs/two-shells.png) on @image1. Hold on the UCRT64 prompt during installation. Switch back to PowerShell for the file check.*

**Sara** “That’s finished. Does updating give me the compiler as well?”

**Sammy** “The update brings your existing packages up to date. Let’s ask for GCC by its package name. Wait for the installation to finish. Then ask Bash where it found gcc.”

~~~bash
pacman -S --needed mingw-w64-ucrt-x86_64-gcc
command -v gcc
~~~

**Sara** “I can see ucrt64, then bin, then gcc. Will I get the same answer in PowerShell?”

**Sammy** “Go back and repeat the file check. You should now see True. Follow the Path step in the last lesson. Check the Source column and ask GCC for its version in this window. That’s the window we’ll use to compile.”

[Work through the example](../../../start/first-workspace/03-install-gcc.md) · [Previous episode](550-find-gcc.md) · [Next episode](552-save-hello.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why does the command work in only one window?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does the command work in only one window?

**Episode 551** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Install the matching UCRT64 package and verify it from the other terminal.

## 0:00–0:31 · Another computer

*Sara (@image5) is at a different desk. Islam (@image3) is holding her notes. Sammy (@image2) joins them.*

**Sara.** Sammy, my check came back False. I’ve looked in the folder we chose yesterday. There’s a bin folder but there’s no compiler in it.

**Sammy.** Let me see your notes. You installed MSYS2. Did we get as far as installing GCC on this machine?

**Islam.** No. The update asked us to close the window and we went to lunch.

## 0:31–1:20 · Finish the update

*Show the two columns on @image1. Sara traces the left column first.*

![Separate jobs for UCRT64 and PowerShell](../../../assets/illustrations/first-programs/two-shells.png)

**Sammy.** That explains where we got to. Open MSYS2 UCRT64 again. Can you see those letters at the prompt? Run the update command again. Sometimes it needs that second visit to finish the job.

**Sara.** Now it says there’s nothing to do.

**Sammy.** Good. Copy the package command from step three. Look at the end of that long name. See GCC? That’s the compiler we’re adding. Read what it’s going to install before you confirm.

**Islam.** This is where we wait for the prompt to come back.

**Sara.** There it is. And now I can see a version.

## 1:20–1:50 · Confirm the file

*Change @image1 to the PowerShell mock-up. Point at the full filename and hold on True.*

![A PowerShell check for the exact compiler file](../../../assets/illustrations/first-programs/check-gcc-file.png)

**Sara.** In PowerShell it still says it doesn’t recognise GCC. I’ve literally just seen it working.

**Sammy.** Which window did you use when you saw the version?

**Sara.** The other one. Oh, let me check the file again. True this time!

**Sammy.** Now add the folder to the search path in PowerShell and ask for the version again.

## 1:50–2:06 · One installation

*Sara places the windows next to each other.*

**Islam.** Two version numbers. Same number in both.

**Sara.** So we only installed it once.

**Sammy.** Exactly. We gave each window a way to find the same program.

[Work through the example](../../../start/first-workspace/03-install-gcc.md) · [Previous episode](550-find-gcc.md) · [Next episode](552-save-hello.md) · [Opening series](index.md)

-->
