<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/894-mean-objects.md

PURPOSE:
Demonstrate the lesson on screen. Compile each source file into a separate object file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where did the compiler put the calculation?

**Episode 894** · Target 2:40 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compile each source file into a separate object file.

## 0:00–0:36 · Compare the two files

*Sara opens mean.h. Sammy opens mean.c beside it.*

**Sara.** Sammy, these two lines look almost identical. Why have we written the name of the function twice?

**Sammy.** Look at the first line in the header that mentions mean. Follow it all the way to the right. What comes after the closing parenthesis?

**Sara.** A semicolon.

**Sammy.** Good. Now keep your finger there and look at the same place in the other file.

## 0:36–1:24 · Find the definition

*Show @image1. Move from the opening brace to the division below the loop.*

![In mean.c the function body adds three scores and divides the total by count.](../../../assets/illustrations/c-separate-build/mean-objects-step.svg)

**Sara.** There’s an opening brace, and we’ve got the loop underneath it.

**Sammy.** That’s where we tell the computer how to work out the average. Let’s go through it. What’s the value of the sum before we start?

**Sara.** Zero. Then we add seventy-two. Add seventy-three and we’re up to a hundred and forty-five.

**Sammy.** And the last value?

**Sara.** Thirty-three. That gives us a hundred and seventy-eight.

**Sammy.** Do you remember why we’ve put the division down here?

**Sara.** If we divided inside the loop, we’d be dividing before we finished adding.

## 1:24–2:10 · Follow each output name

*Switch to the second screen for @image1. Point to each source and then its output after -o.*

![GCC produces caller.o from main.c and calculation.o from mean.c.](../../../assets/illustrations/c-separate-build/mean-objects-result.svg)

**Sammy.** Now I’ll compile main dot c. Have a look at that little minus c in the command. I’m asking GCC to stop before linking.

**Sara.** And the name after minus o is caller dot o.

**Sammy.** Right. That’s an object file. I’ll compile the calculation separately. Which of the two files now contains the instructions for that loop?

**Sara.** Calculation dot o. So what’s inside the other one?

**Sammy.** The code for main, including the call. We’ll connect the two when we link the program.

## 2:10–2:40 · Count the outputs

**Sara.** Hang on. We started with three files. Shouldn’t there be three objects?

**Sammy.** Which two files did we ask GCC to compile?

**Sara.** The two that end in dot c.

**Sammy.** Exactly. Both include the header. Each compilation reads it, and each gives us one object file.

[Work through the example](../../../start/visitor-revision-c/10-mean-objects.md) · [Previous episode](893-mean-header.md) · [Next episode](895-mean-link.md) · [Series](index.md)
