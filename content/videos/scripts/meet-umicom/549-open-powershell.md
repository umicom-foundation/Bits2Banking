<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/549-open-powershell.md

PURPOSE:
Demonstrate Open PowerShell and read the prompt with the same commands and screen details as the written steps.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which PowerShell do I open?

**Episode 549** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Windows Search

**Islam** “Sammy, I’ve typed PowerShell in the search box. They both say PowerShell. Have I installed it twice?”

**Sammy** “Have a look at the first word on each line. One says Windows PowerShell. The other just says PowerShell. Windows can have both. I’ll show you how to tell which one you’ve opened.”

## 0:25–1:15 · Find PowerShell

*Show [The two PowerShell entries](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg) on @image1. Point to the two names in Windows Search. Open PowerShell and wait for the prompt.*

**Islam** “I’ve clicked PowerShell. Mine says PS, then a folder and a little arrow. Am I supposed to type that as well?”

**Sammy** “No, that’s the prompt. When you see it, you can start typing. Let me put the command on the screen. Start with the dollar sign. Type PSVersionTable, a full stop and PSVersion. Press Enter once.”

~~~powershell
$PSVersionTable.PSVersion
~~~

## 1:15–2:20 · Read across the row

*Show [The version table](../../../assets/screenshots/windows-powershell-version.png) on @image1. Read Major, Minor and Patch across one row. Switch to the live terminal for the last command.*

**Islam** “I’ve got seven, seven and one. Is that the same thing as version seven?”

**Sammy** “Yes. The first number tells us we’re using PowerShell seven. The next two tell us which release. If yours starts with five, go back to Start and look for the other entry. The written lesson shows how to install seven if it’s missing.”

**Islam** “The folder on my screen is different. Will that change the answer?”

**Sammy** “Try it. Type Get-Location and press Enter. That tells us where we’re working. Now press the up arrow twice to bring back the version command. Press Enter again. Same version. We’ll use that folder information when we look for your C file.”

[Work through the example](../../../start/first-workspace/01-open-powershell.md) · [Previous episode](548-locate-gap.md) · [Next episode](550-find-gcc.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which PowerShell do I open?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which PowerShell do I open?

**Episode 549** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Recognise the prompt and check the version before following a terminal example.

## 0:00–0:26 · Two names in Start

*In the Umicom office, Islam (@image3) moves her chair across to Sammy (@image2).*

**Islam.** Hey Sammy, have you got a minute? I’ve just sat down to record the first command and I’ve already come to a stop.

**Sammy.** What did you type?

**Islam.** Nothing. You said open PowerShell. There are two of them. Which one do you want me to open?

## 0:26–1:05 · Read the names aloud

*Zoom to @image1. Islam points out the word Windows in the first result.*

![Windows Search showing two PowerShell choices](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

**Sammy.** Ah, I see what you mean. One says Windows PowerShell. The other one just says PowerShell. Go ahead and open that second one.

**Islam.** I’ve got a black window. There’s a folder name with a little arrow at the end. Your folder is different from mine.

**Sammy.** Yours should be. That’s where you’re working on your computer. Now, just after that arrow, type a dollar sign, PSVersionTable, a dot, then PSVersion. All together. Press Enter.

## 1:05–1:52 · Three numbers

*Sammy changes @image1 to the version screenshot. Hold on the first three columns.*

![PowerShell displays the version columns](../../../assets/screenshots/windows-powershell-version.png)

**Islam.** Seven, seven, one. Have I got three different versions?

**Sammy.** Read the headings straight across. Major, minor, patch. We put a dot between each of those numbers. What have you got now?

**Islam.** Seven point seven point one.

**Sammy.** That’s it. For this lesson look at the first seven. You can follow along even if the other two numbers are different.

**Islam.** And if I see a five there?

**Sammy.** You’ve probably opened Windows PowerShell. Look in Start for PowerShell seven. If it’s missing, we’ve got the installation steps in the lesson.

## 1:52–2:11 · The first line of the recording

*Islam turns her microphone back on.*

**Islam.** Right. Do you mind if I leave my question in the recording?

**Sammy.** Please do. Otherwise the first thing everybody sees is the one bit you’ve just spent five minutes trying to find.

[Work through the example](../../../start/first-workspace/01-open-powershell.md) · [Previous episode](548-locate-gap.md) · [Next episode](550-find-gcc.md) · [Opening series](index.md)

-->
