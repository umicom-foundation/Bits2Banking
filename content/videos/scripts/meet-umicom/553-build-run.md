<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/553-build-run.md

PURPOSE:
Stage the office conversation “I saved the new greeting. Why am I seeing the old one?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# I saved the new greeting. Why am I seeing the old one?

**Episode 553** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Follow a change from the editor through GCC to the running program.

## 0:00–0:29 · Two files

*Islam (@image3) runs the old program from PowerShell. Sammy (@image2) leans over to read the message.*

**Islam.** Hello, World. Oh, come on. I’ve saved it this time. I even read it back to you.

**Sammy.** I know you did. Will you show me the names of the two files in that folder?

**Islam.** Hello dot c and hello dot exe. Which one do you want?

**Sammy.** Both. That’s the interesting bit.

## 0:29–1:11 · A saved instruction

*Show the original listing on @image1. Point out the line that Islam changed on her own machine.*

![A source file containing the original greeting](../../../assets/illustrations/first-programs/saved-source.png)

**Sammy.** Here’s what we started with. When you changed those words between the quotes, where did the new words go?

**Islam.** In the file ending in C.

**Sammy.** Correct. Now look at the command you ran to show me the greeting.

**Islam.** That ends in EXE. Oh, that’s the program we made before we changed the wording.

**Sammy.** Exactly. Saving a change to the source file leaves the other file as it was. We need to build a new copy of the program.

## 1:11–1:46 · The quiet command

*Show the original build on @image1. Trace from hello.c to the name after the output option.*

![A successful compile followed by a separate run](../../../assets/illustrations/first-programs/compiled-hello.png)

**Islam.** I’ve typed the compiler command. It hasn’t said anything at all.

**Sammy.** That can be good news. Look at the next command on the screen. What number did the compiler leave us?

**Islam.** Zero.

**Sammy.** Good. Now run the program from this folder. We’re using the same command as in the picture, but your source has changed. What are you expecting?

**Islam.** Welcome to the visitor desk.

## 1:46–2:08 · A new message

*Islam turns her monitor towards Sammy.*

**Islam.** There you go. So if I change the name of the desk again?

**Sammy.** Talk me through it.

**Islam.** Edit the source. Save it. Compile it. Check that worked. Then run it.

**Sammy.** I’ll leave the next change to you.

[Work through the example](../../../start/first-workspace/05-build-run.md) · [Previous episode](552-save-hello.md) · [Next episode](554-compiler-messages.md) · [Opening series](index.md)
