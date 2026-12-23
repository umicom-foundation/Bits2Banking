<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/899-mean-cmake.md

PURPOSE:
Demonstrate the lesson on screen. Build two executable targets with one static library in a separate directory.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does CMake do before the compiler starts?

**Episode 899** · Target 2:40 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Build two executable targets with one static library in a separate directory.

## 0:00–0:36 · Identify the tools

*Islam and Sammy open the project folder. Leave the Makefile beside CMakeLists.txt.*

**Islam.** Sammy, we’ve installed CMake and Ninja. Have we changed our compiler as well?

**Sammy.** Let’s check. Type GCC followed by two dashes and version. What do you recognise?

**Islam.** It’s the compiler we’ve been using all along.

**Sammy.** Good. Now we’re going to describe the two programs we want. CMake will write the instructions for Ninja, and Ninja will run the commands that use that compiler.

## 0:36–1:24 · Read the targets

*Show @image1. Highlight mean in the first line and in both target_link_libraries calls.*

![CMake gives the mean library to the average and read_scores targets.](../../../assets/illustrations/c-separate-build/mean-cmake-step.svg)

**Sammy.** Have a look at the first line here. Which file holds the calculation?

**Islam.** Mean dot c.

**Sammy.** We’ll use that file to build a library called mean. Now go down to the last two lines. What’s the name of the program?

**Islam.** Read scores. But the source file is called from file.

**Sammy.** Exactly. The program and its source file can have different names. What have we asked to link with that program?

**Islam.** The mean library. And I can see the same name next to average.

## 1:24–2:10 · Find the right program

*Switch to the second screen for @image1. Trace the build-static prefix on each command and compare the results.*

![The static build directory holds libmean.a and both program files.](../../../assets/illustrations/c-separate-build/mean-cmake-result.svg)

**Sammy.** I’ve asked CMake to put the build in a new folder. Let’s configure it, then build it. Look for the filename that ends in dot a.

**Islam.** Is that the library?

**Sammy.** Yes. It’s an archive. The linker takes the code we need from it when it builds each program.

**Islam.** So now I can run average from here?

**Sammy.** Check the path. Remember the copy we built earlier with Make? That’s still here. Put the new folder name in front so we run the one we’ve just built.

## 2:10–2:40 · Keep the input in sight

**Islam.** And the reader still found the file. I didn’t copy it into the new folder.

**Sammy.** Where’s your terminal?

**Islam.** Still in the folder with the scores.

**Sammy.** That’s why. We told the shell where to find the program. We haven’t changed the folder the program starts in.

[Work through the example](../../../start/visitor-revision-c/15-mean-cmake.md) · [Previous episode](898-mean-rebuild.md) · [Next episode](900-mean-shared.md) · [Series](index.md)
