<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/088/script.md

PURPOSE:
Record a practical demonstration of Command-line arguments in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 088 · Command-line arguments

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Command-line arguments](../../../../../lessons/learning-c/workshops/stream-functions.md)

**Before recording** · Prepare `lines.txt` with Read: pass on one line and Write: pass on the next. Run both commands from the folder containing `count_lines.exe`.

## 0:00–0:22 · The question

*At the office monitor, Islam points to the example. Use the left pane of @image1.*

**Islam.** I can see one filename after the command. Why does the program expect two arguments?

**Sammy.** In this PowerShell example, the program name takes the first position. The filename you typed takes the next one. Number the entries from zero and compare that with the count.

## 0:22–0:58 · argv[0]

*Bring the terminal forward. Type one command at a time and hold on the prompt after each. Allow about 15 seconds for the close-up.*

![Command-line arguments — worked example and result](screen.svg)

```powershell
.\count_lines.exe lines.txt
.\count_lines.exe
```

**Sammy.** Use the two-line file from the lesson. The program checks that argc equals two before opening argv at index one. Now leave the filename off. The count drops to one and the program displays its instructions.

## 0:58–1:40 · argv[1]

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![argv0 — program. argv1 — lines.txt. argc — 2](trace.svg)

**Sammy.** Which argument do you expect to find at index two in our successful call?

**Islam.** There isn’t a third argument. The entry there is the null pointer marking the end of the list.

*Islam turns back to the example.*

**Islam.** How do we pass a name with a space in it?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · argc

**Sammy.** Put the entire path inside one pair of quotes. Use an existing practice file and compare the count with an unquoted command. The quoted path stays one argument.

*Hold on the result while Islam checks it against the example.*

```text
First run: Lines: 2
Second: Give one file name
```

**Pause and practise** · Supply an input filename and check the argument count.

[Previous · 087](../087/script.md) · [C video guide](../index.md) · [Next · 089](../089/script.md)
