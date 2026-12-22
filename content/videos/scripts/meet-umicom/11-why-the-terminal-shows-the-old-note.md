<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/11-why-the-terminal-shows-the-old-note.md

PURPOSE:
Distinguish an editor, the operating system and the kernel when opening a file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can two programs read the same file?

**Episode 11** · Target 2:19 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish an editor, the operating system and the kernel when opening a file.

## 0:00–0:34 · Compare applications

*Sara (@image5) brings the editor alongside the terminal. Sammy (@image2) points to the two copies of the text.*

**Sara.** Sammy, we’ve opened the same file in the editor and read it from the terminal. Does every program have to know how my drive works?

**Sammy.** Fortunately, no. What did you give each program so it could find your text?

**Sara.** The folder and the filename.

**Sammy.** Exactly. You supplied a path. Now let’s follow the request.

## 0:34–1:14 · Read the result

*Show @image1. Sara points to the first line in each window.*

![The editor and terminal both show ABC from letters.txt.](../../../assets/illustrations/computer-basics/file-system-1.png)

**Sara.** Both windows say ABC.

**Sammy.** Yes. The programs do different jobs, but they can both ask the operating system to open and read the file. The operating system provides that service.

**Sara.** And where does the kernel fit in?

**Sammy.** It’s the part of the operating system that manages access to resources, including files and devices.

## 1:14–1:52 · Trace the read

*Switch @image1 to the request diagram and pause in the middle.*

![The application requests a file. The operating system checks access and supplies the bytes.](../../../assets/illustrations/computer-basics/file-system-2.png)

**Sara.** Does that mean we have to read the drive every time?

**Sammy.** The data might already be in memory. If the system needs to get it from the device, a driver helps it communicate with that device.

**Sara.** Then the application gets the data back and displays it as text.

**Sammy.** That’s right.

## 1:52–2:19 · Diagnose a missing file

*Sammy points back to the path.*

**Sara.** If the terminal tells me it can’t find my file, where should I look first?

**Sammy.** Check the folder and the spelling of the name. You can have a perfectly good file and still be asking for it in the wrong place.

[Work through the example](../../../lessons/00-getting-started/07-applications-os-and-kernel.md) · [Previous episode](10-read-the-note-in-a-terminal.md) · [Next episode](12-find-the-right-answer-in-the-handover.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage a short beginner lesson in the Umicom office.


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Why is the terminal showing the old note?

**Episode 11** · Target 2:51 · Umicom office  
**Cast** Sammy, Islam and Sara

## 0:00–0:38 · Two windows disagree

*Keep the terminal from the previous scene open. Islam (`@image2`) asks Sara (`@image4`) to add the collection location. Sammy (`@image1`) moves the editor next to the terminal so both fit in the shot.*

**Screen shot · Monitor**

Load [return-note-at-front-desk.png](../../../assets/illustrations/office-video/return-note-at-front-desk.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*Show `@image1` in the editor as Sara tells Sammy she has saved the change. `@image2` points at Location: front desk. Hold the completed file for a beat before showing the stale terminal output.*

**Islam.** Someone's coming to collect the laptop. Could you add “Location: front desk” to the return note?

**Sara.** Done. I've saved it. Wait. The terminal still says “Returned: complete” at the bottom. Which one should I believe?

**Sammy.** Let's see when each window got its text.

## 0:38–1:23 · Ask to read the file again

*Point to the saved editor tab first, then to the earlier terminal output. Keep the previous read on screen when the new output appears.*

![Two terminal reads with Location: front desk visible only after the command runs again](../../../assets/illustrations/office-video/terminal-reread-return.png)

**Screen shot · Full screen**

Load [terminal-reread-return.png](../../../assets/illustrations/office-video/terminal-reread-return.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*Use `@image1` as the cutaway when `@image2` asks Sara to run the read again. Start on First terminal read. Move to Next terminal read after Enter and hold on the new location line.*

**Sammy.** The old lines in the terminal are what it printed the last time you asked. Click there, tap the Up Arrow to bring back that read command, then press Enter.

**Sara.** There it is. It has printed the note again, and this time the new line's at the bottom.

**Islam.** And I can still see the old answer above it.

## 1:23–2:13 · Who helps both windows find the file?

*Show a small drawing under the two live windows. Keep it simple: editor saves; terminal reads; operating system handles both requests.*

**Sammy.** The editor asked the operating system to save the file. Now the shell has asked the operating system to read it again. Both requests named the same file. The kernel is the core part of the operating system. It helps manage things like memory and who can access a file.

**Sara.** So I can keep both windows open. I just need to ask again when I want fresh output.

## 2:13–2:51 · One last comparison

**Sammy.** Exactly. Check the saved name, run the read again and look for “Location: front desk”. That's the result we wanted. If it's still missing, see if you've saved the right file before changing anything else.

**Islam.** I'll go meet the person who's collecting it. Leave both notes open for me, would you?

*End with the terminal showing both reads and the newer one clearly labelled.*

**Continue reading** [Follow a file request through the operating system](../../../lessons/00-getting-started/07-applications-os-and-kernel.md)

[Previous episode](10-read-the-note-in-a-terminal.md) · [Opening series](index.md) · [Next episode](12-find-the-right-answer-in-the-handover.md)

-->
