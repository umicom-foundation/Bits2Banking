<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/900-mean-shared.md

PURPOSE:
Demonstrate the lesson on screen. Compare the static and shared builds without changing either caller.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can we tell which program needs the library?

**Episode 900** · Target 2:40 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the static and shared builds without changing either caller.

## 0:00–0:36 · Compare identical results

*Sammy and Sara compare the two build directories. Keep the same source open.*

**Sara.** Sammy, I’ve just run both copies of average. They’re giving me exactly the same number. How can I tell which one is using the shared library?

**Sammy.** That’s a very good question. They ought to give you the same answer. We haven’t changed the calculation. Let’s start by looking at what we built.

## 0:36–1:24 · Read the endings

*Show @image1. Pause on the last extension of each filename. Distinguish .dll from .dll.a.*

![MinGW produces an archive in build-static and a DLL with its import library in build-shared.](../../../assets/illustrations/c-separate-build/mean-shared-step.svg)

**Sammy.** Read the name of the first file in the static build.

**Sara.** It ends in dot a. That’s the archive.

**Sammy.** Right. The linker took the code for the mean from that archive and put it into each program. Now look in the shared build.

**Sara.** There are two names with DLL in them.

**Sammy.** Follow the names right to the end. The one ending in DLL contains the function. The one ending in dot a helps the linker when it builds the program.

**Sara.** So just seeing those letters somewhere in the name isn’t enough.

## 1:24–2:10 · Ask the executable

*Switch to the second screen for @image1. Point to the two directory names and hold on the matching NEEDED entry.*

![On Linux only the shared build lists libmean.so in its required libraries.](../../../assets/illustrations/c-separate-build/mean-shared-result.svg)

**Sammy.** Exactly. Let’s see what the executable itself asks for. I’ve got the same two builds on Linux. Here the shared library ends in dot so. We’ll show only the entries that mention our library.

**Sara.** The first command went straight back to the prompt.

**Sammy.** Now read the second result.

**Sara.** It says needed, and there’s the name of the library.

**Sammy.** That tells us the second program needs the system to find that library when it runs. The first one already contains the calculation.

## 2:10–2:40 · Separate two failures

**Sara.** And if I see our message saying it can’t open the scores file, could that mean the library is missing?

**Sammy.** Think about who printed the message.

**Sara.** Our program did. It’s already started.

**Sammy.** Exactly. Check where you launched it. The scores file and the shared library serve two quite different purposes.

[Work through the example](../../../start/visitor-revision-c/16-mean-shared.md) · [Previous episode](899-mean-cmake.md) · [Next episode](901-score-types.md) · [Series](index.md)
