<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/897-mean-make.md

PURPOSE:
Demonstrate the lesson on screen. Follow the prerequisites of one program and reuse the calculation in another.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does Make know what to build?

**Episode 897** · Target 2:40 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Follow the prerequisites of one program and reuse the calculation in another.

## 0:00–0:36 · Count the commands

*Sammy has the two link commands on the monitor. Sara points to the common filename.*

**Sara.** Sammy, each time we change something, do we have to go through the terminal looking for those commands again?

**Sammy.** Let’s write them down once. In fact, if we tell Make which files each command needs, it can decide when to run it.

**Sara.** Where do we write that?

**Sammy.** In a plain text file called Makefile. Let’s start with one rule.

## 0:36–1:24 · Read across the colon

*Show @image1. Read the target first. Point at each prerequisite before the recipe.*

![The rule for main.o names main.c and mean.h as prerequisites.](../../../assets/illustrations/c-separate-build/mean-make-step.svg)

**Sammy.** Cover the indented line for a moment. What’s on the left of the colon?

**Sara.** Main dot o.

**Sammy.** That’s what we want to make. On the other side we’ve got the files it depends on.

**Sara.** I can see main dot c. Why have you put the header there as well?

**Sammy.** Imagine I change the declaration in that header. Would you want the compiler to check the call again?

**Sara.** Yes, because I might be passing the wrong arguments.

**Sammy.** Precisely. Now look underneath. That’s the command to run. The indentation starts with a tab.

## 1:24–2:10 · Follow the first build

*Switch to the second screen for @image1. Count the three lines with -c. Point to mean.o in each link.*

![Make compiles mean.c once and uses mean.o in two link commands.](../../../assets/illustrations/c-separate-build/mean-make-result.svg)

**Sammy.** We’ve added rules for the other objects and the two programs. I’ll ask Make for both. Find the line that compiles mean dot c.

**Sara.** Here it is. There’s the object file at the end.

**Sammy.** Now follow that object down the screen. How many times does it appear in a link command?

**Sara.** Twice. Once for average and once for the reader. But I only saw it get compiled once.

**Sammy.** Both programs need the same object. It’s already up to date by the time we come to the second link.

## 2:10–2:40 · Predict the next build

**Sara.** So if I run Make again straight away, what’s it going to do?

**Sammy.** Try it. Keep an eye out for any line starting with GCC.

*Pause for the second invocation.*

**Sara.** There aren’t any.

**Sammy.** Right. Now let’s make one small change and see which commands come back.

[Work through the example](../../../start/visitor-revision-c/13-mean-make.md) · [Previous episode](896-mean-reader.md) · [Next episode](898-mean-rebuild.md) · [Series](index.md)
