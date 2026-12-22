<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/54-line-above.md

PURPOSE:
Introduce the C build process in episode 54 using the accompanying source and terminal views.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does GCC point at the next line?

**Episode 54** · Target 2:30 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · The question

*Show the office monitor. Islam points to the problem while Sammy follows the question on screen.*

**Islam** “Sammy, I’ve just had an error and it mentions return. I haven’t changed that line at all.”

**Sammy** “Show me the very first error. Let’s leave the other messages for a moment. We’ll read the two lines together. What’s the last character you see on the printf line?”

## 0:25–1:15 · check.c with an unfinished statement

*Use [the first screen](../../../assets/illustrations/c-workshop/first_build/semicolon.svg) as @image1. In a separate copy, show the missing semicolon. Point first to return, then to the line above.*

**Islam** “A closing bracket. I can see the other one after printf, so the two match.”

**Sammy** “They do. Now compare that line with the copy we kept. Start at the end and work backwards. What’s in the original just after that closing parenthesis?”

**Islam** “There’s a semicolon. Why is the compiler talking about return if the semicolon belongs up here?”

**Sammy** “Imagine reading the statement one word at a time. The compiler sees a complete call to printf. It’s still expecting the end of the statement. Then it comes across the word return. At that point it knows something is missing.”

## 1:15–2:10 · Check the saved correction

*Switch @image1 to [the second screen](../../../assets/illustrations/c-workshop/first_build/fixed.svg). Restore the semicolon, save and repeat the check. Wait for the prompt before checking the status.*

**Islam** “So I should check what comes immediately before the place it points to.”

**Sammy** “Yes. Let’s put the semicolon back and save the copy. Read the name at the end of this command. We need to check the file we actually edited.”

**Islam** “It says check.c. I’ve run it again and that message has gone. Should I see a new program in the folder?”

## 2:10–2:30 · Review

**Sammy** “Look at the option that says syntax only. We asked GCC to check our source. To make an executable we need the build command from the previous lesson. Let’s keep those two commands beside one another.”

[Follow the written steps](../../../start/computer-to-c/13d-first-compiler-message.md) · [Recording index](index.md) · [Next episode](55-old-heading.md)

<!-- The original description is retained with the earlier lesson below.

Film a discussion of the question “Why is the compiler pointing at the next line?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is the compiler pointing at the next line?

**Episode 54** · Target 2:33 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the first compiler message to find an unfinished statement.

## 0:00–0:29 · Begin with the message

*@image2 hands @image3 the short listing on paper. @image5 has the practice copy open on the office monitor.*

**Sammy.** Islam, did you find the mark I left out?

**Islam.** I was looking at the quotes. They seem fine.

**Sara.** I've just asked the compiler to check it and it's talking about return.

**Sammy.** All right. Before we change anything, read me the bit just before the word return in that message.

## 0:29–1:18 · Read what came before

**Screen shot · Editor and diagnostic**

Load [heading-diagnostic.png](../../../assets/illustrations/office-video/heading-diagnostic.png) as @image1.

![The keyword return follows an unfinished call to puts on the line above.](../../../assets/illustrations/office-video/heading-diagnostic.png)

*Load @image1. @image5 indicates the word before in the shortened diagnostic. @image2 follows the code up from return to the preceding line.*

**Sara.** It says it expected a semicolon before return.

**Islam.** There's a semicolon right there after the zero.

**Sammy.** Yes, leave that one alone. Where was the compiler expecting another one?

**Sara.** Before return. So I need to look at the line above it.

**Sammy.** Exactly. See how easy it is to go straight to the word it mentions and start changing it? The compiler's telling us where it realised something was missing.

**Islam.** So the line it points to might be perfectly all right.

**Sammy.** It might. Let's read the end of that call together.

## 1:18–2:07 · Check each closing mark

**Screen shot · Projector**

Load [heading-repair.png](../../../assets/illustrations/office-video/heading-repair.png) as @image1.

![Put a semicolon after the closing parenthesis on the puts line.](../../../assets/illustrations/office-video/heading-repair.png)

*Use the second @image1 on the projector. @image3 covers the right side. @image5 points to the quote and parenthesis. Reveal the semicolon last.*

**Sammy.** Start with the last letter of layout. What's the very next mark?

**Sara.** Double quote.

**Sammy.** What's that closing?

**Sara.** The text.

**Sammy.** And the one beside it?

**Islam.** The bracket that goes with the opening one after puts.

**Sammy.** Good. Now where's the mark that finishes the whole statement?

**Islam.** There isn't one. That's what you left out.

**Sammy.** Put it immediately after that closing parenthesis. Save the practice copy and run the same check again.

**Sara.** No message this time. I've checked the status as well. It's zero.

**Sammy.** Good. We've fixed that statement.

## 2:07–2:33 · Look for a new file

*@image2 asks @image5 to show the folder list. @image3 keeps the working executable visible on the other monitor.*

**Sara.** So where's the new program?

**Sammy.** Which command did you run?

**Sara.** The one that says syntax only.

**Islam.** Ah, you asked it to check what you wrote. You didn't ask it to build anything.

**Sammy.** That's worth remembering. It explains a very puzzling thing that happened when I changed the heading yesterday.

[Work through the example](../../../start/computer-to-c/13d-first-compiler-message.md) · [Previous episode](53-run-the-heading.md) · [Next episode](55-old-heading.md) · [Opening series](index.md)

-->
