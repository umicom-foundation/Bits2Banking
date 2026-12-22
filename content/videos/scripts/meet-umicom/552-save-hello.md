<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/552-save-hello.md

PURPOSE:
Stage the office conversation “Why can’t the compiler see what I just typed?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why can’t the compiler see what I just typed?

**Episode 552** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare an unsaved edit with the file on the computer.

## 0:00–0:27 · The visitor sign

*Sammy (@image2) is preparing the welcome desk. Islam (@image3) has changed the wording on her computer.*

**Islam.** Sammy, you asked me to change the greeting for the visitors. Can you read that for me?

**Sammy.** Welcome to the visitor desk.

**Islam.** Right. Now watch what happens when I read the file back. It still says Hello, World. How can I have two different messages in one file?

## 0:27–1:05 · The editor

*Use @image1 to point to the file tab in the earlier editor example, then return to Islam’s hello.c tab.*

![The empty editing area in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

**Sammy.** Let’s go back a step. Where do you look to see which file you’re working on?

**Islam.** Up here, on the tab. That one in the picture is from our averages example. Mine says hello dot c.

**Sammy.** And where did you put it?

**Islam.** In Practice. I made a separate folder for it so I wouldn’t mix it up with yesterday’s work.

**Sammy.** Good. Leave the editor open. Don’t press Save yet.

## 1:05–1:54 · Read the file aloud

*Show the saved source on @image1. Hold on the line containing puts.*

![Get-Content displays the saved greeting](../../../assets/illustrations/first-programs/saved-source.png)

**Sammy.** Down here in PowerShell you’ve asked for the contents of hello dot c. What’s between the quotation marks?

**Islam.** Hello, World. Wait a minute. I typed the new greeting and came straight down here.

**Sammy.** Press Control S. Now go back to PowerShell. Press the up arrow to bring back the command and press Enter.

**Islam.** There it is. Welcome to the visitor desk.

**Sammy.** Which copy do you think GCC reads when we ask it to compile?

**Islam.** The one I’ve just saved. It can’t see the change while I’m still typing it in the editor.

## 1:54–2:09 · One more copy

*Islam points to the program icon beside the source file.*

**Islam.** So if I double-click that now, will I see the new greeting?

**Sammy.** Let’s try it. There’s one more copy we need to talk about.

[Work through the example](../../../start/first-workspace/04-save-hello.md) · [Previous episode](551-install-gcc.md) · [Next episode](553-build-run.md) · [Opening series](index.md)
