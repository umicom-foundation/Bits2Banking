<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/555-prepare-gtk.md

PURPOSE:
Demonstrate Prepare GTK 4 for a window with the same commands and screen details as the written steps.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does GCC find GTK 4?

**Episode 555** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · From terminal to window

**Islam** “Sammy, we’ve already got a compiler. Why do we need to install something else just to put a message in a window?”

**Sammy** “Think about what we’d like to put in that window. We need some text and a button. GTK provides both. We’re going to use the code it already supplies. First we need to tell GCC where to find it.”

## 0:25–1:15 · Compare the two paths

*Show [The two UCRT64 applications](../../../assets/illustrations/first-programs/tools-together.png) on @image1. Read the containing folders, then show the GTK version in PowerShell.*

**Islam** “I’ve installed the packages in UCRT64. When I come back to PowerShell, which one do I look for?”

**Sammy** “Look for gcc and a second program called pkg-config. I’ll cover up the filenames for a moment. What can you tell me about the rest of the two lines?”

~~~powershell
Get-Command gcc,pkg-config -CommandType Application | Format-List Source
~~~

## 1:15–2:20 · Check the libraries

*Show [Check the programs before the package](../../../assets/illustrations/first-programs/gtk-which-tool.png) on @image1. Follow each check down the screen, then type the GLib version check in the same window.*

**Islam** “They’re in the same bin folder under ucrt64. So if I can see those two names, I’m ready?”

**Sammy** “One more check. Ask pkg-config which version of GTK it can find. You want a version beginning with four. Now ask about GLib. We’re going to use an option that became available in version two point seventy-four.”

~~~powershell
pkg-config --modversion gtk4
pkg-config --modversion glib-2.0
~~~

**Islam** “Why does that second command end in two point zero if I need two point seventy-four?”

**Sammy** “That’s part of the name you ask for. Read the answer underneath for the installed version. Once you’ve checked both, ask for the compiler options. You’ll see the folders GCC needs when it reads the first line of our program.”

[Work through the example](../../../start/first-workspace/07-prepare-gtk.md) · [Previous episode](554-compiler-messages.md) · [Next episode](556-visitor-window.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If GCC already works, why do we need another tool?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
