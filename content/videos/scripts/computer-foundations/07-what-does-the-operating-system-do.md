<!--
Umicom Bits2Banking
File: content/videos/scripts/computer-foundations/07-what-does-the-operating-system-do.md

PURPOSE:
Provide a short spoken lesson with a staged office demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do two applications read the same saved file?

**Clip 07** · About 2:49 · Umicom office  
**Cast** Sammy, Islam, Adam, Sara  
**Written lesson** [Follow a file request through the operating system](../../../lessons/00-getting-started/07-applications-os-and-kernel.md)

## 0:00–0:32

*On screen.* Split-screen view of the editor and terminal at the Umicom office. The terminal shows the earlier read of return.txt.

**Sara:** My editor is open here. The terminal is next to it. Are they using different copies of my note?

**Sammy:** Right now the terminal shows the last result it printed. Let's change one line in the editor and ask the terminal to read the saved file again. Then we can tell where each view gets its text.

## 0:32–1:17

*On screen.* Show Sara entering Location: front desk in the editor. She saves, then the terminal runs the same read command as the previous clip.

**Sara:** I added “Location: front desk” and saved. The old terminal output stayed where it was.

**Sammy:** Ask it to read “return dot T X T” again. Use the same command from the last clip.

**Sara:** This time it printed the new line. Both views can get to the same file.

**Adam:** I've still got the first output above it. I can see both reads.

## 1:17–2:10

*On screen.* Add a diagram: Editor → Operating system → saved file ← Operating system ← terminal command. The two requests appear in turn.

**Sammy:** The editor asked the operating system to save text. When you ran the command, it asked the operating system to read it back. The file system keeps track of the file and its saved contents.

**Islam:** I'll put the folder name beside both windows.

**Sara:** So running the command again was like asking for the latest copy?

**Sammy:** Yes, the latest saved version of that same file.

## 2:10–2:49

*On screen.* Close on the new location line and then a single labelled OS box in the diagram.

**Sammy:** The kernel is the core part of the operating system. It helps handle requests like these. For now, check the path and save before you reread. That keeps the experiment about one file even when two programs are open.

[Previous script](06-read-a-file-in-a-terminal.md) · [Series contents](index.md) · [Next script](08-check-a-handover-record.md)
