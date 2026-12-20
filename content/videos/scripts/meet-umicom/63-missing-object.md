<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/63-missing-object.md

PURPOSE:
Stage the office demonstration for “Why did both files compile but the build failed?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did both files compile but the build failed?

**Episode 63** · Target 2:37 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the symbol table to supply a missing function at link time.

## 0:00–0:32 · A file in plain sight

*@image5 drags the folder next to the terminal. @image2 sits beside her.*

**Sara.** Sammy, would you mind having a look at this before I change anything?

**Sammy.** Of course. What's happened?

**Sara.** It says it can't find the function. I can see the file. Both files are here. I've even checked the spelling.

**Sammy.** Good. Leave them there. Show me the three commands you used, starting with the first one.

## 0:32–1:20 · Read the last command

**Screen shot · Office display**

Load [frame-undefined.png](../../../assets/illustrations/office-video/frame-undefined.png) as @image1.

![The first two commands make two objects. Only report.o appears in the failing link.](../../../assets/illustrations/office-video/frame-undefined.png)

*Put @image1 on the office screen. @image5 follows each output name. @image2 pauses at the third line.*

**Sara.** First I made report dot o. Then frame dot o. Neither gave me an error. It's the last one that's complaining.

**Sammy.** Read the name in the message.

**Sara.** Fits frame. That's the function Adam wrote. Do I need to put the header in again?

**Sammy.** The compiler already saw the declaration. That's how it knew you could call the function with one number. Now you're trying to link the program. Just read me the names of the objects you gave the linker.

**Sara.** Report dot o. Oh. That's all I gave it.

## 1:20–2:09 · Find both sides of the call

**Screen shot · Full-screen insert**

Load [frame-symbols.png](../../../assets/illustrations/office-video/frame-symbols.png) as @image1.

![The same function name is marked U in report.o and T in frame.o.](../../../assets/illustrations/office-video/frame-symbols.png)

*Replace @image1 with the selected symbol rows. @image2 alternates between the two letters.*

**Sammy.** Before you add anything, let me show you how to check. There's a tool called nm. It lists names in an object file. I've picked out the same name on both sides.

**Sara.** That U looks a bit worrying.

**Sammy.** It means the name is undefined in this object. That's quite all right. Look at the other one.

**Sara.** It's got a T.

**Sammy.** That's where the code for your function is. So now we know which object asks for it and which one supplies it.

**Sara.** And I was about to start editing my C again.

## 2:09–2:37 · Change the command

*@image5 types the corrected link from the lesson. @image2 waits for her to launch the program.*

**Sara.** I've put both objects on the line. The build finished. Let's run it. There are the margins!

**Sammy.** What did you change in the program?

**Sara.** Nothing. I changed what I gave the linker.

**Sammy.** Remember that next time. It'll save you an awful lot of typing.

[Work through the example](../../../start/computer-to-c/14g-find-the-missing-object.md) · [Previous episode](62-one-declaration.md) · [Next episode](64-yesterdays-rule.md) · [Opening series](index.md)
