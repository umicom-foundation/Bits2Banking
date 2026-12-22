<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/554-compiler-messages.md

PURPOSE:
Stage the office conversation “Why is GCC pointing at a line that looks right?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is GCC pointing at a line that looks right?

**Episode 554** · Target 2:00 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a compiler diagnostic and repair a missing semicolon on a practice copy.

## 0:00–0:26 · The line that didn’t change

*Adam (@image4) points to the last two instructions on the office monitor. Sammy (@image2) takes a seat beside him.*

**Adam.** Hey Sammy, I’ve managed to break a line of code I haven’t even touched.

**Sammy.** That’s quite an achievement. Which line?

**Adam.** Return zero. Look, I’ve got exactly what you’ve got. Even the little mark at the end.

**Sammy.** Let’s read what the compiler said, word for word.

## 0:26–1:05 · Before return

*Zoom to @image1. Hold the compiler message long enough for Adam to read it.*

![GCC reports a missing semicolon near return](../../../assets/illustrations/first-programs/syntax-error.png)

**Adam.** Expected a semicolon before return.

**Sammy.** If I ask you to put a chair before the desk, are you going to move the desk?

**Adam.** No, I’ll look for the space in front of it. Oh, hang on. Before return. It could be at the end of the line above.

**Sammy.** Show me where the message ends.

**Adam.** There’s a closing quotation mark, then the closing bracket. Then I went straight on to the next line.

## 1:05–1:42 · Find the missing mark

*Switch @image1 to the complete saved file. Point to the mark immediately after the closing parenthesis.*

![The complete puts instruction with its semicolon](../../../assets/illustrations/first-programs/saved-source.png)

**Sammy.** Compare it with the working copy here.

**Adam.** There it is. A semicolon. I must have caught it when I changed the greeting.

**Sammy.** Put it back in your practice file, save and repeat the check.

**Adam.** Zero this time. Can I run the program?

**Sammy.** Look at the option we used for this exercise. It says syntax only. We asked the compiler to check how the instructions were written.

## 1:42–2:00 · A small repair

*Adam points to the filenames on his desk.*

**Adam.** So I still have to build the new program.

**Sammy.** Yes. And what happened to the line you were about to rewrite?

**Adam.** Absolutely nothing. Good job I left it alone.

[Work through the example](../../../start/first-workspace/06-compiler-messages.md) · [Previous episode](553-build-run.md) · [Next episode](555-prepare-gtk.md) · [Opening series](index.md)
