<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/895-mean-link.md

PURPOSE:
Demonstrate the lesson on screen. Identify a missing definition and link the two object files.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the link fail after both files compiled?

**Episode 895** · Target 2:40 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Identify a missing definition and link the two object files.

## 0:00–0:36 · Make a prediction

*Sammy and Adam look at the two object filenames in PowerShell.*

**Adam.** Hey Sammy, I’ve got both files here. If they’re in the same folder, does GCC automatically pick up the one it needs?

**Sammy.** That’s a good question. Let’s leave them exactly where they are. I’ll give GCC the name of the first one and ask it to build a program. What do you think will happen?

**Adam.** Well, it knows the function’s called mean. I think it’ll find it.

## 0:36–1:24 · Read the useful line

*Show @image1. Hold on the word mean. Leave the failed command in view.*

![The link with caller.o alone leaves the reference to mean unresolved.](../../../assets/illustrations/c-separate-build/mean-link-step.svg)

**Sammy.** Let’s try it. There’s quite a bit of writing on the screen. Don’t worry about the long path for the moment. Which word do you recognise?

**Adam.** Mean. It says undefined reference to mean. But we did define it.

**Sammy.** We did. Which file contains the calculation?

**Adam.** Calculation dot o.

**Sammy.** Can you see that name in the command I typed?

**Adam.** No. You only gave it caller dot o.

**Sammy.** Exactly. The linker needs the object that contains the function. It doesn’t go through every object in the folder looking for one.

## 1:24–2:10 · Repair the link

*Switch to the second screen for @image1. Underline calculation.o and reveal the output after the prediction.*

![The corrected link uses both objects. The array program displays Mean = 59.33.](../../../assets/illustrations/c-separate-build/mean-link-result.svg)

**Adam.** So, leave the first name there and put the second one next to it?

**Sammy.** Go ahead. Give the program the name average. Before you press Enter, how many lines of C have we changed?

**Adam.** None. I’m just telling it which files to use.

**Sammy.** Right. Now run the program. We had a hundred and seventy-eight divided by three. What did you get?

**Adam.** Fifty-nine point three three. It worked. So the fix was in the link command.

## 2:10–2:40 · Explain the difference

**Sammy.** If somebody showed you that error tomorrow, where would you look first?

**Adam.** I’d check the command that linked the program. Is the object with the function in there?

**Sammy.** Exactly. And that same object is going to save us some work with our file reader.

[Work through the example](../../../start/visitor-revision-c/11-mean-link.md) · [Previous episode](894-mean-objects.md) · [Next episode](896-mean-reader.md) · [Series](index.md)
