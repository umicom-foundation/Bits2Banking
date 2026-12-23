<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/877-recover-set.md

PURPOSE:
Demonstrate the C example on screen. Distinguish a source file, an object file and a program you can run.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What is a C program?

**Episode 877** · Target 2:22 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a source file, an object file and a program you can run.

## 0:00–0:38 · The file on the screen

*Sammy (@image2) opens the editor at his desk in the Umicom office. Islam (@image3) sits next to him.*

**Sammy.** Hello, welcome to Bits2Banking. Today I’d like to show you how to write a program in C. Islam, if I gave you three numbers and asked you for their average, how would you work it out?

**Islam.** I’d add them together and divide the total by three.

**Sammy.** Right. You’ve just explained the calculation. Now, how will the computer get those numbers?

## 0:38–1:18 · The steps

*Show @image1. Move the pointer from the input to the calculation and wait before showing the output.*

![Three inputs are added, the sum is divided by three and the result is displayed.](../../../assets/illustrations/c-average/average-source-before.png)

**Islam.** We could type them in.

**Sammy.** We could. So we’ll ask for three numbers, read them from the keyboard, do the calculation and display the answer. We can write those instructions in C.

**Islam.** Is that what I’m looking at when I open the file?

**Sammy.** Yes. The text we type is called the source code.

## 1:18–1:59 · Two files

*Switch @image1 to the editor and PowerShell comparison.*

![The editor opens average.c. PowerShell can run the compiled average.exe.](../../../assets/illustrations/c-average/average-source-after.png)

*Keep the two filenames in view. Follow the saved source through the build and stop at the executable.*

**Islam.** And which one do I run?

**Sammy.** On this Windows computer, the one on the right. We’ll use a compiler to translate our instructions. The assembler produces an object file. The linker combines it with the other code the program needs. When you build in one command, you may only see the source and the finished program.

**Islam.** So if I want to change the calculation, I go back to the file on the left?

**Sammy.** Exactly. That’s average dot c.

## 1:59–2:22 · Check the tools

*Sammy brings the terminal to the front.*

**Sammy.** Use the terminal where you’ll build the program. Type gcc, a space, two hyphens and version. If you see the compiler details, keep this window open.

[Work through the example](../../../start/visitor-recovery-c/01-recover-set.md) · [Previous episode](876-desk-query.md) · [Next episode](878-recover-list.md) · [Series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Please don’t save over that file”


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Please don’t save over that file

**Episode 877** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Create two complete practice books and a deliberately interrupted third file under unused names.

## 0:00–0:30 · Closing time

*Islam (@image3) turns the Umicom office monitor towards Sammy (@image2). Three numbered slips lie alongside the keyboard.*

**Islam.** Sammy, the last file won’t open properly. I’ve got another one here that opens. Shall I just save it over the top?

**Sammy.** Give me a minute before you do that. Have we still got the slips?

**Islam.** Yes, they’re right here.

**Sammy.** Good. Let’s keep everything we’ve got.

## 0:30–1:14 · Read the slips

*Show @image1. Islam lays the slips out in the same order as the three panels.*

![Amal requested two, Ben one and Adam two. Each has a separate order number.](../../../assets/illustrations/visitor-recovery/recover-set-start.png)

**Sammy.** Read them out for me.

**Islam.** Seventeen for Sara, two badges. Twenty-three for Ben, one. Thirty-eight for Adam, two.

**Sammy.** Lovely. We’ll use those as our reference. To see what went wrong, I’ve made a little practice example in a separate folder.

**Islam.** Does that mean I can leave the actual files alone?

**Sammy.** Yes. All the changes we need today will be in the practice folder.

## 1:14–1:46 · Three almost plausible names

*Switch @image1 to the filenames. Pause on the last line.*

![The terminal lists the three new practice files.](../../../assets/illustrations/visitor-recovery/recover-set-result.png)

**Islam.** Early, checked and interrupted. You’ve given away the answer with those names, haven’t you?

**Sammy.** Have I? Can you guarantee that something I’ve called checked has Adam’s name in it?

**Islam.** No. You might have checked it before he walked in.

## 1:46–2:04 · Who came last?

*Sammy moves the third slip beside the screen.*

**Sammy.** Exactly. So we’ll ask the program to look at the contents of all three.

**Islam.** I’ll keep Adam’s slip where we can see it.

[Work through the example](../../../start/visitor-recovery-c/01-recover-set.md) · [Previous episode](876-desk-query.md) · [Next episode](878-recover-list.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
The assembler leaves us an object file. The linker connects that file with the libraries we use to make the executable.
-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** Before we write anything, let’s check that we can find the compiler. Type gcc, a space, two hyphens and the word version. Press Enter. If you see the compiler details, keep this window open.
-->
