<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/893-mean-header.md

PURPOSE:
Demonstrate the lesson on screen. Use a header to check a call before linking the program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What can GCC check before we write the function?

**Episode 893** · Target 2:40 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a header to check a call before linking the program.

## 0:00–0:36 · Start with the call

*Sammy has the array example and the reader open side by side. Islam points at the two divisions.*

**Islam.** Sammy, we’ve worked out the average twice now. If I want to use your function in the program that reads the file, do I have to copy the whole thing?

**Sammy.** Let me show you what you can do. Open a new folder. I’m going to type the line that calls the function, and I’ll leave the calculation out for a minute.

**Islam.** How’s the compiler going to know what I’m calling?

## 0:36–1:24 · Read the declaration

*Show @image1. Trace the two parameters with the pointer. Pause at the semicolon.*

![The prototype in mean.h declares two parameters and a double result.](../../../assets/illustrations/c-separate-build/mean-header-step.svg)

**Sammy.** Have a look at this file. It’s called mean dot h. Can you see the line that starts with double?

**Islam.** Yes. That looks like the beginning of the function we wrote.

**Sammy.** Exactly. Read a little further. What do we have to give it?

**Islam.** The scores and how many we’ve got.

**Sammy.** And what do we get back?

**Islam.** A double.

**Sammy.** Right. Now look at the very end of the line.

**Islam.** There’s a semicolon. Where are the braces?

**Sammy.** That’s the interesting part. We’ve declared the function. We haven’t defined it yet.

## 1:24–2:10 · Check the number of arguments

*Switch to the second screen for @image1. Hold on the command. Let the viewer find the next prompt.*

![PowerShell checks main.c and returns to the prompt without producing a program.](../../../assets/illustrations/c-separate-build/mean-header-result.svg)

**Sammy.** I’ve included that header in main. I’ll ask GCC to check this file. Watch what happens.

**Islam.** It’s gone straight back to the prompt.

**Sammy.** Now I’ll take the count out of the call. I’ll save the file and press the up arrow in PowerShell to repeat the command.

*Return to the editor for the change. Keep the command visible while demonstrating the diagnostic.*

**Islam.** It says we’ve given it too few arguments. How did it spot that?

**Sammy.** Go back to the declaration. You counted two parameters. We supplied one.

## 2:10–2:40 · Restore the call

**Islam.** Let me put the count back in. Does that mean we can run the program?

**Sammy.** We can check the call again. We still owe the compiler a function body. Let’s open a second source file and put the calculation there.

[Work through the example](../../../start/visitor-revision-c/09-mean-header.md) · [Previous episode](892-revise-repeat.md) · [Next episode](894-mean-objects.md) · [Series](index.md)
