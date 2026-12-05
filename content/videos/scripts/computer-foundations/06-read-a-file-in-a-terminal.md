<!--
Umicom Bits2Banking
File: content/videos/scripts/computer-foundations/06-read-a-file-in-a-terminal.md

PURPOSE:
Provide a short spoken lesson with a staged office demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do you read a file in a terminal?

**Clip 06** · About 2:53 · Umicom office  
**Cast** Sammy, Islam, Adam, Sara  
**Written lesson** [Read the saved note from a terminal](../../../lessons/00-getting-started/06-commands-without-mystery.md)

## 0:00–0:34

*On screen.* At the office terminal, start in the Equipment notes folder. Keep a mock-up of the folder and its terminal window beside the display.

**Adam:** I can open the note with a double-click. Why would I read it here?

**Sammy:** A terminal lets you type an instruction and see the result. Today our instruction will read the same saved note. First make sure the terminal is open in the folder that holds it.

**Islam:** I opened this one from Equipment notes, where the saved copy lives.

## 0:34–1:18

*On screen.* Show the exact PowerShell and Bash commands on separate labelled cards. Demonstrate one platform. Hold the file listing long enough to spot return.txt.

**PowerShell:**

~~~powershell
Get-Location
Get-ChildItem
Get-Content -LiteralPath 'return.txt'
~~~

**Bash:**

~~~bash
pwd
ls
cat 'return.txt'
~~~

**Sammy:** In PowerShell type “Get-Location” and then “Get-ChildItem”. In Bash use “pwd” and then “ls”. The first command tells you where you are. The second lists what is there.

**Adam:** I see “return dot T X T” in the list. Is that what I type next?

## 1:18–2:15

*On screen.* Use the command cards: Get-Content -LiteralPath 'return.txt' and cat 'return.txt'. Show the command and resulting note separately, with the prompt unhighlighted.

**Sammy:** Give the command the file's name. In PowerShell use the Get-Content line on screen. In Bash use the cat line. Type only the command and the file name shown on your card, including the quotes. Then press Enter.

**Adam:** It displayed “Returned: complete”. The file is still there, right?

**Sammy:** Yes. This command reads the text.

**Sara:** I'll match the last line with the one I saved in the editor.

## 2:15–2:53

*On screen.* Show the folder location and filename again, beside a small mock-up of a missing-file message.

**Sammy:** If your command can't find the file, look at the folder and the spelling before trying again. The written lesson shows how to open the terminal in the right folder. Once the line appears, compare it with the one in your editor.

[Previous script](05-what-is-a-condition.md) · [Series contents](index.md) · [Next script](07-what-does-the-operating-system-do.md)
