<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/898-mean-rebuild.md

PURPOSE:
Demonstrate the lesson on screen. Predict the effect of changing one caller and then a common header.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Will changing one line rebuild both programs?

**Episode 898** · Target 2:40 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Predict the effect of changing one caller and then a common header.

## 0:00–0:36 · Choose a change

*Adam points to the two output lines. Sammy opens main.c.*

**Adam.** Sammy, could we show another decimal place in the first program and leave the file reader as it is?

**Sammy.** Certainly. Where would you make that change?

**Adam.** I was going to say in the calculation. But that would affect both of them.

**Sammy.** Have a look at the line that prints the result. It’s got a two just before the letter f. Let’s change that to three.

## 0:36–1:24 · Read the diagram

*Show @image1. Follow main.c into average. Then trace both paths out of mean.o.*

![The common header feeds all three compilations. Both executables depend on mean.o.](../../../assets/illustrations/c-separate-build/mean-rebuild-step.svg)

**Sammy.** Before we build it, follow the top line with me. What do we get when we compile main dot c?

**Adam.** Main dot o. And the arrow from there goes to average.

**Sammy.** Does it go anywhere else?

**Adam.** No. It’s the middle one that goes to both programs.

**Sammy.** That’s the object with the calculation. We haven’t touched it. So how many commands would you expect to see?

**Adam.** One to compile the file I changed and another to link the program.

## 1:24–2:10 · Look before building

*Switch to the second screen for @image1. Stop at -n and ask which command would rebuild read_scores.*

![Only main.o and average.exe need new commands after the format change.](../../../assets/illustrations/c-separate-build/mean-rebuild-result.svg)

**Sammy.** I’ll add minus n to the Make command. With our Makefile that lets me see the commands before I run them.

**Adam.** There they are. Two lines. Can I run average now?

**Sammy.** You can, but you’ll still see two decimal places. We’ve only asked for a preview. Take that option out and build it.

*Switch to the terminal and run both programs after rebuilding.*

**Adam.** Now I’ve got three threes after the decimal point in average and only two in the reader.

## 2:10–2:40 · Trace the shared header

**Sammy.** Let’s put the original format back and rebuild. Now, if I add a comment to the header and save it, how many objects depend on that file?

**Adam.** All three. Even if it’s just a comment?

**Sammy.** Yes. Make checks the time the file changed. Try the preview again and count the compile commands.

[Work through the example](../../../start/visitor-revision-c/14-mean-rebuild.md) · [Previous episode](897-mean-make.md) · [Next episode](899-mean-cmake.md) · [Series](index.md)
