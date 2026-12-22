<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/10-read-the-note-in-a-terminal.md

PURPOSE:
Distinguish a prompt, a command, a filename argument and the output from a saved file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which part of a terminal line do I type?

**Episode 10** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a prompt, a command, a filename argument and the output from a saved file.

## 0:00–0:37 · Recognise the prompt

*Islam (@image3) opens PowerShell alongside Sammy (@image2).*

**Islam.** Sammy, I’m looking at your screen. Do I have to type everything on that first line, including the letters on the left?

**Sammy.** No. Open PowerShell on your computer. What can you see before you’ve typed anything?

**Islam.** There’s already a line there, and the cursor is flashing at the end.

**Sammy.** That’s the prompt. The shell is ready for your command.

## 0:37–1:18 · Find the folder

*Show @image1 after opening the Letters folder using the lesson instructions.*

![The shell lists two files called letter.txt and letters.txt.](../../../assets/illustrations/computer-basics/file-terminal-1.png)

**Sammy.** Follow the first command in the lesson to open our Letters folder. Check the location. Now type the command you see here to list the names.

**Islam.** There they are. Letter and letters. What if my prompt doesn’t look like yours?

**Sammy.** That’s quite normal. Check the folder and the filenames. Those are the parts we need.

## 1:18–1:51 · Read a saved file

*Switch @image1 to the two read commands. Underline the filenames separately.*

![PowerShell displays ABC from letters.txt and A from letter.txt.](../../../assets/illustrations/computer-basics/file-terminal-2.png)

**Sammy.** Now type Get-Content, followed by the path as shown. Press Enter.

**Islam.** There’s ABC. And now I’ve got another prompt.

**Sammy.** Exactly. That line in between came from your file. Change the filename to the shorter one.

**Islam.** This time I’ve just got A.

## 1:51–2:14 · Read the command aloud

*Islam points to the command and then its argument.*

**Sammy.** We’ve asked for the same operation twice. Which part changed?

**Islam.** The filename. That’s how I told it which one I wanted.

**Sammy.** Right. That information you supply to the command is called an argument.

[Work through the example](../../../lessons/00-getting-started/06-commands-without-mystery.md) · [Previous episode](09-a-rule-for-the-equipment-return.md) · [Next episode](11-why-the-terminal-shows-the-old-note.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage a short beginner lesson in the Umicom office.


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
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

**Screen shot · Monitor · PowerShell**

Load [powershell-read-return.png](../../../assets/illustrations/office-video/powershell-read-return.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*For the Windows take, show `@image1` on a desk monitor. `@image2` points at Get-Content after the folder and filename checks. Zoom in on that command and keep the prompt distinct from the words to type.*

**Screen shot · Monitor · Bash alternative**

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

-->
