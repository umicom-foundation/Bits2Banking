<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/62-one-declaration.md

PURPOSE:
Demonstrate the worked example in 14f-share-a-declaration.md using the matching screen illustrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What belongs in a header file?

**Episode 62** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Share a function between two C files

*Sara and Sammy face the office display. Keep the text large enough to read.*

**Sara** “Sammy, I want to use that check in the next program. Shall I just copy the function across?”

**Sammy** “You could. Now suppose you found a mistake in it this afternoon. How many copies would you have to remember to correct?”

## 0:25–1:15 · One declaration

*Show [One declaration](../../../assets/illustrations/c-workshop/score-series/14f-trace.svg) on @image1. Stop at the semicolon. Ask where the body went.*

**Sara** “Both. I’d much rather go to one place. Is that what the header is for?”

**Sammy** “Let me show you what goes in it. Here’s the function name. Here’s the type of the number we give it. Over on the left is the type of the answer. Where I’d usually open the braces, I’ve put a semicolon. What’s missing?”

**Sara** “The actual comparisons. Where have you put those?”

## 1:15–2:20 · Two files share a header

*Show [Two files share a header](../../../assets/illustrations/c-workshop/score-series/14f-result.svg) on @image1. Trace both includes and then the call from left to right.*

**Sammy** “In score dot c. Have a look at the top of both files. They include the same header. That way, when the compiler reads the function and when it reads the call, it can compare each with the declaration.”

**Sara** “I noticed you’ve used a hundred in the new program. I’m expecting a one. Which files do I give GCC?”

**Sammy** “The two C files. Leave the header in the folder beside them. There’s the one you expected. Now open the header again. See the lines around the declaration? They stop the compiler seeing that section twice if the same header is included again in one source file.”

[Follow the written steps](../../../start/computer-to-c/14f-share-a-declaration.md) · [Previous episode](61-two-returns.md) · [Next episode](63-missing-object.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Why put a function name in a header?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why put a function name in a header?

**Episode 62** · Target 2:39 · Umicom office

**Cast** Sammy, Adam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Connect a declaration, a definition and a call in separate files.

## 0:00–0:31 · Two copies drift apart

*@image4 holds two printed listings. @image5 compares their last lines. @image2 looks over from the desk.*

**Adam.** Sammy, Sara's got an older copy of my program.

**Sara.** I haven't. I changed the heading this morning.

**Adam.** I changed the bit that checks the width yesterday. Yours still has the old rule.

**Sammy.** Have you each got a copy of the same function?

**Sara.** Yes. Do we have to keep sending it to one another?

## 0:31–1:20 · Who needs what?

**Screen shot · Office display**

Load [frame-files.png](../../../assets/illustrations/office-video/frame-files.png) as @image1.

![A shared declaration in frame.h connects a call in report.c to its definition in frame.c.](../../../assets/illustrations/office-video/frame-files.png)

*Display @image1. @image2 shows @image4 the two C files with the header between them.*

**Sammy.** Let's try something. Adam, you look after the rule. Sara, you look after the report. Sara, what do you need to know to use Adam's function?

**Sara.** What it's called. What I need to give it.

**Adam.** And what you get back.

**Sammy.** Good. We can write all three things on one line. We'll keep that line in a small file called frame dot h. That's a header.

**Sara.** Like the one we used for printing?

**Sammy.** Exactly. This one's ours. Both of your C files can include it.

## 1:20–2:10 · Read the punctuation

**Screen shot · Full-screen insert**

Load [frame-header.png](../../../assets/illustrations/office-video/frame-header.png) as @image1.

![The declaration has a semicolon. The definition has braces and a return statement.](../../../assets/illustrations/office-video/frame-header.png)

*Change @image1 to the two extracts. @image5 points at the semicolon while @image4 follows the braces.*

**Sara.** You've got a semicolon after the one on the left.

**Sammy.** Yes. That line is a declaration. It tells the compiler enough to check the way you call the function. What do we have on the right?

**Adam.** The bit I was trying to send her.

**Sammy.** That's the definition. There's your comparison inside the braces. If we change the limit next week, where do we change it?

**Adam.** In frame dot c. Just there.

**Sara.** What happens if I give it two numbers instead of one?

**Sammy.** Now the compiler can see what you agreed and tell you about the mistake.

## 2:10–2:39 · Keep one rule

*@image4 sets one printout down. @image2 points out the build command to @image5.*

**Sara.** So I build my report with his C file as well?

**Sammy.** Yes. Keep the header in that folder. Give GCC the two C files.

**Adam.** And I can use the same function when I check the limits.

**Sammy.** Exactly. Now let's see what happens if one of those files gets left out.

[Work through the example](../../../start/computer-to-c/14f-share-a-declaration.md) · [Previous episode](61-two-returns.md) · [Next episode](63-missing-object.md) · [Opening series](index.md)

-->
