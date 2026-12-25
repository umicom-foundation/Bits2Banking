<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/018/script.md

PURPOSE:
Record a practical demonstration of Compile and run a program in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 018 · Compile and run a program

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Compile and run a program](../../../../../lessons/learning-c/02-build-and-run-one-step.md)

## 0:00–0:22 · The question

*At the workstation, Islam pauses before the next step. Use the left pane of @image1.*

**Islam.** I’ve saved the file. Why doesn’t the greeting appear?

**Sammy.** Saving writes your source text to disk. Open PowerShell in your practice folder and list every filename beginning with hello. Check that the editor saved hello.c and didn’t add a second extension.

## 0:22–0:58 · Editor

*Bring the terminal forward. Type one command at a time and hold on the prompt after each. Allow about 15 seconds for the close-up.*

![Compile and run a program — worked example and result](screen.svg)

```powershell
Get-ChildItem -Name hello*
gcc -std=c17 -Wall -Wextra hello.c -o hello.exe
.\hello.exe
```

**Sammy.** Run the middle line. If the compiler reports an error, fix the first diagnostic before moving on. A quiet return to the prompt is normal. List the files again and find the executable. Now start it from this folder.

## 0:58–1:40 · Compiler

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Editor — save hello.c. Compiler — make hello.exe. PowerShell — .\hello.exe](trace.svg)

**Sammy.** If you found hello.c.txt in that listing, where would you go back to?

**Islam.** The editor’s Save As window. I’d check the full filename again before starting GCC.

*Islam turns back to the example.*

**Islam.** Why do you type a dot and a backslash?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · PowerShell

**Sammy.** They tell PowerShell to look in this directory. Change the greeting, save and repeat both commands. You should see the revised text on the next run.

*Hold on the result while Islam checks it against the example.*

```text
hello.c
Hello from Bits2Banking.
```

**Pause and practise** · Save a source file, build it and start the local executable.

[Previous · 017](../017/script.md) · [C video guide](../index.md) · [Next · 019](../019/script.md)
