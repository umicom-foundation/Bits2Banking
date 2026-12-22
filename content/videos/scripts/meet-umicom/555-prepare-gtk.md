<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/555-prepare-gtk.md

PURPOSE:
Stage the office conversation “If GCC already works, why do we need another tool?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# If GCC already works, why do we need another tool?

**Episode 555** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use pkg-config to identify GTK and the options a compiler needs.

## 0:00–0:28 · The welcome desk

*Sara (@image5) is setting up a computer in reception. Sammy (@image2) comes over with a keyboard.*

**Sara.** Hey Sammy, could we have a little window that says welcome? Otherwise everybody who walks in is going to see all the commands I typed this morning.

**Sammy.** We can. What would you like in the window?

**Sara.** Just the greeting and one button. Do I have to draw that myself?

## 0:28–1:13 · A different kind of output

*Show the terminal on @image1. Point to the one line produced by the program.*

![A terminal greeting produced by the first C program](../../../assets/illustrations/first-programs/compiled-hello.png)

**Sammy.** Here’s the greeting in the terminal. For your window we’ll use a library called GTK. It gives us pieces we can put together. There’s a label for your words and a button you can click.

**Sara.** Right. I’ve installed the two packages from the lesson. I recognise GTK in the first one. What’s the other one for?

**Sammy.** When we build the program, the compiler needs to know where the library keeps its files. We can ask a tool called package config to give us that information.

## 1:13–1:50 · Read the folders

*Switch @image1 to the two tool locations. Sara follows the paths from the drive letter to bin.*

![GCC and pkg-config share a UCRT64 folder](../../../assets/illustrations/first-programs/tools-together.png)

**Sara.** Both of those programs are in the same folder.

**Sammy.** Good. We’re using the matching tools. Now ask for the version of GTK four.

**Sara.** Four, then two more numbers. And when I ask for the options I get a whole paragraph. You’re not expecting me to type all that?

**Sammy.** No, we’ll keep the answer in a variable in PowerShell. Then we can pass the options straight to the compiler.

## 1:50–2:08 · Leave the terminal open

*Sara moves the keyboard to one side.*

**Sara.** Good. I can manage that. Can we put the button underneath the greeting?

**Sammy.** Yes. Draw me a quick sketch of where you’d like it and we’ll build that next.

[Work through the example](../../../start/first-workspace/07-prepare-gtk.md) · [Previous episode](554-compiler-messages.md) · [Next episode](556-visitor-window.md) · [Opening series](index.md)
