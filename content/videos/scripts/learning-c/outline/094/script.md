<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/094/script.md

PURPOSE:
Record a practical demonstration of Multiple source files, headers and Makefiles in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 094 · Multiple source files, headers and Makefiles

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Multiple source files, headers and Makefiles](../../../../../lessons/learning-c/15-headers-objects-and-linking.md) · [Build a C program with Make](../../../../../lessons/learning-c/build-a-c-program-with-make.md)

**Before recording** · Save `show.c`, `left.c` and `left.h` beside Makefile. For the Windows exercise run `mingw32-make` and then `.\show.exe`. Use actual tabs before the recipes.

## 0:00–0:22 · The question

*At the workstation, Adam pauses before the next step. Use the left pane of @image1.*

**Adam.** How does Make know which source file needs compiling again?

**Sammy.** Read the line with the colon. The target is on the left and its prerequisites are on the right. Here show.c calls left, and left.c contains the function body. Both include left.h.

## 0:22–0:58 · Declaration

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Multiple source files, headers and Makefiles — worked example and result](screen.svg)

```makefile
show.exe: show.o left.o
	gcc show.o left.o -o show.exe
show.o: show.c left.h
	gcc -c show.c
left.o: left.c left.h
	gcc -c left.c
```

**Sammy.** Save these rules as Makefile with a real tab before each GCC command. Build once. Change only the calculation file, save and build again. Watch which object file Make recompiles before linking.

## 0:58–1:40 · Definition

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Declaration — left.h. Definition — left.c. Caller — show.c](trace.svg)

**Sammy.** If left.o exists but show.o is missing, which rule will we need before linking?

**Adam.** The one for show.o. It compiles show.c using the declarations in left.h.

*Adam turns back to the example.*

**Adam.** What should happen if we change the header?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Caller

**Sammy.** Both object rules name the header. Make should rebuild both when that file is newer. Run the program and compare five minus two with the printed result.

*Hold on the result while Adam checks it against the example.*

```text
Edit left.c
Rebuild left.o
Relink show.exe
Remaining: 3
```

**Pause and practise** · Compile modules separately and record their dependencies.

[Previous · 093](../093/script.md) · [C video guide](../index.md) · [Next · 095](../095/script.md)
