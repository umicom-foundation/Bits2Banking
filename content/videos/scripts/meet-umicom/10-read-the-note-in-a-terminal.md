<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/10-read-the-note-in-a-terminal.md

PURPOSE:
Stage a short beginner lesson in the Umicom office.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can you read the note without opening the editor?

**Episode 10** · Target 3:16 · Umicom office  
**Cast** Sammy, Islam and Adam

## 0:00–0:40 · Islam catches Adam reaching for the mouse

*At the office computer, Adam (`@image3`) closes the editor after saving. Islam (`@image2`) turns the keyboard towards him. Sammy (`@image1`) stands where he can see both the computer and Adam.*

**Islam.** You've left the note in the right folder. Could you read it without opening it in the editor?

**Adam.** With what? The calculator?

**Sammy.** I think we've given the calculator enough work. Try a terminal this time. That's the window where we'll type an instruction and see what the computer gives back.

## 0:40–1:30 · Open in the right place

*In File Explorer, open the Equipment notes practice folder. For the Windows take, click the address bar, type `powershell` and press Enter. Show the written lesson if filming on Ubuntu or macOS. Crop out account details.*

**Screenshot reference.** Use this for the Windows Start search route. The recording can then show how to open PowerShell in the practice folder.

![Existing Windows Start search screenshot with Windows PowerShell and PowerShell choices](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

**Sammy.** Start with the folder, then open the terminal there. A shell, such as PowerShell or Bash, reads what you type. Before we ask it to read a file, let's check where it's looking. In PowerShell type Get-Location. In Bash type P W D.

**Adam.** There's Equipment notes at the end. I'm in the right place.

**Islam.** Ask it what it can see in that folder.

## 1:30–2:27 · Find the file and read it

*Record one shell. Use the other command set on a separate card for the viewer. Highlight only what the learner types.*

**Choose the mock-up for the shell you are filming.** Keep the command cards below for the exact text to type.

![PowerShell mock-up showing Get-Location, Get-ChildItem -Name, and Get-Content reading return.txt](../../../assets/illustrations/office-video/powershell-read-return.png)

![Bash terminal mock-up showing pwd, ls, and cat reading return.txt](../../../assets/illustrations/office-video/bash-read-return.png)

~~~powershell
Get-Location
Get-ChildItem -Name
Get-Content -LiteralPath 'return.txt'
~~~

~~~bash
pwd
ls
cat 'return.txt'
~~~

**Screen shot · Monitor · PowerShell:**

Load [powershell-read-return.png](../../../assets/illustrations/office-video/powershell-read-return.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*For the Windows take, show `@image1` on a desk monitor. `@image2` points at Get-Content after the folder and filename checks. Zoom in on that command and keep the prompt distinct from the words to type.*

**Screen shot · Monitor · Bash alternative:**

Load [bash-read-return.png](../../../assets/illustrations/office-video/bash-read-return.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*For the Bash take, show `@image1` on the desk monitor. `@image2` points at cat after the folder and filename checks. Zoom in on the command and let the four lines of the saved file stay visible.*

**Sammy.** The first command checks the folder. The second lists the names. Once you see return dot T X T, type the last command from your card exactly as shown, and press Enter. Leave out the prompt, the part the terminal already printed for you.

**Adam.** I can read the whole note here, and it ends “Returned: complete”.

## 2:27–3:16 · Recognise the file you already know

*Put the terminal output beside a still of the saved note. Hold on the same final line in each.*

**Islam.** Could I change that last line here by clicking on it?

**Sammy.** This command just reads the saved file. The text it prints is a result. To change the note, open it in the editor and save your edit there. If your read command can't find the file, go back to the folder check and the list of names.

**Adam.** I like it when I can tell what went wrong before I type the whole thing again.

*End with the previously printed note in view. Leave that terminal window open for the next scene.*

**Continue reading** [Read the saved note from a terminal](../../../lessons/00-getting-started/06-commands-without-mystery.md)

[Previous episode](09-a-rule-for-the-equipment-return.md) · [Opening series](index.md) · [Next episode](11-why-the-terminal-shows-the-old-note.md)
