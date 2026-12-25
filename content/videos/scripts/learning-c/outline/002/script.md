<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/002/script.md

PURPOSE:
Record a practical demonstration of Compilers and interpreters in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 002 · Compilers and interpreters

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Compilers and interpreters](../../../../../lessons/learning-c/workshops/check-the-compiler.md)

**Before recording** · Save the linked version example as `standard.c` in an empty practice folder. Keep the editor open beside PowerShell so you can point to the source and executable separately.

## 0:00–0:22 · The question

*At the workstation, Sara pauses before the next step. Use the left pane of @image1.*

**Sara.** When I press Enter here, which program actually reads my C file?

**Sammy.** Read the first word. GCC is the program we’re starting. It reads the source text, translates it and links the pieces into an executable. Watch what happens when we run the second line.

## 0:22–0:58 · Source

*Bring the terminal forward. Type one command at a time and hold on the prompt after each. Allow about 15 seconds for the close-up.*

![Compilers and interpreters — worked example and result](screen.svg)

```powershell
gcc standard.c -o standard.exe
.\standard.exe
```

**Sammy.** An interpreter can accept source directly and carry out its instructions, sometimes after translating them internally. PowerShell itself is interpreting the command we typed. Our second command asks Windows to start the program we built.

## 0:58–1:40 · Build

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Source — standard.c. Build — gcc. Run — standard.exe](trace.svg)

**Sammy.** Which line would you give someone who already has the finished program in this folder?

**Sara.** The one starting with a dot and a backslash. They don’t need to rebuild it just to run it.

*Sara turns back to the example.*

**Sara.** If I change standard.c and run just the second line, which version runs?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Run

**Sammy.** The last one we built. Change the printed message, save, build again and run the new executable. Compare both messages.

*Hold on the result while Sara checks it against the example.*

```text
Compiler output file
standard.exe

Second line runs it
```

**Pause and practise** · Explain when source becomes instructions and what starts the program.

[Previous · 001](../001/script.md) · [C video guide](../index.md) · [Next · 003](../003/script.md)
