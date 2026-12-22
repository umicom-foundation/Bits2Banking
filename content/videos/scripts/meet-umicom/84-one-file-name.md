<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/84-one-file-name.md

PURPOSE:
Demonstrate the worked example in 17c-pass-a-file-name.md using the matching screen illustrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did one file name become two arguments?

**Episode 84** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Pass a file name containing spaces

*Adam and Sammy face the office display. Keep the text large enough to read.*

**Adam** “Sammy, I only gave the program one file name. It’s telling me there are three arguments. Where did the other two come from?”

**Sammy** “Let’s read the command from the very beginning. Which word tells the shell what program to start?”

## 0:25–1:15 · One path containing a space

*Show [One path containing a space](../../../assets/illustrations/c-workshop/score-series/17c-trace.svg) on @image1. Select the complete quoted argument as one unit.*

**Adam** “Path. Then I typed first, a space and line dot txt. I meant those two words to be one name.”

**Sammy** “I know. In this command the shell sees the space and separates the words. When main starts, the first item it receives identifies the program. Here are the next two items. Read them separately.”

**Adam** “First is on its own. Line dot txt is on its own as well. That accounts for all three. How do I keep the space?”

## 1:15–2:20 · Try the same command without quotes

*Show [Try the same command without quotes](../../../assets/illustrations/c-workshop/score-series/17c-result.svg) on @image1. Read the two words separately, then point to the count.*

**Sammy** “Put double quotes around the full file name. Now read the second item. The space is still there and the quotation marks have done their job. How many arguments do we have this time?”

**Adam** “Two, including the program. It’s printed the right name. But I haven’t created that file yet. Why hasn’t it complained?”

**Sammy** “Because all we’ve done so far is display a piece of text. We haven’t asked the operating system to open anything. Let’s keep this command and use the same name when we actually read a file.”

[Follow the written steps](../../../start/computer-to-c/17c-pass-a-file-name.md) · [Previous episode](83-spaces-in-a-title.md) · [Next episode](85-open-the-list.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Film the caption demonstration “Why did one file name become two arguments?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did one file name become two arguments?

**Episode 84** · Target 2:39 · Umicom office

**Cast** Sammy, Adam and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Pass a file name containing spaces as a single command-line argument.

## 0:00–0:31 · Two files?

*@image4 turns his keyboard towards @image2. @image3 points out a single file in the folder.*

**Adam.** Sammy, Islam gave me one file. The program thinks I've given it two.

**Islam.** It's just there. Office captions dot txt.

**Sammy.** Read me the command you used.

**Adam.** I typed the name of the program, a space, then the name of the file.

**Sammy.** Good. Let's ask the program what it actually received.

## 0:31–1:20 · Show each argument separately

**Screen shot · Office display**

Load [label-arguments.png](../../../assets/illustrations/office-video/label-arguments.png) as @image1.

![An unquoted space splits the supplied name into office and captions.txt.](../../../assets/illustrations/office-video/label-arguments.png)

*Put @image1 on the office display. @image4 points to the number three. @image2 traces the words in brackets.*

**Adam.** Now it's saying three!

**Sammy.** That's the argument count. When we start a program this way, the first place is taken up by the name of the program itself. I've printed the other arguments, each on its own line.

**Islam.** There's office on one line. And captions dot txt on the next.

**Sammy.** Yes. You and I can see the name on the screen. The shell has to decide where one argument finishes and another begins. That space between your two words told it to start a new one.

**Adam.** Do we have to rename it?

## 1:20–2:10 · Keep the words together

**Screen shot · Full-screen insert**

Load [label-quote.png](../../../assets/illustrations/office-video/label-quote.png) as @image1.

![Both terminals pass office captions.txt as one file argument when it is quoted.](../../../assets/illustrations/office-video/label-quote.png)

*Change @image1 to the quoted examples. @image3 points to both quotation marks. @image2 waits for @image4 to read the result.*

**Sammy.** No. Put a pair of quotation marks around the whole file name. Start just before office and finish after txt.

**Adam.** Now I've got a count of two. One for the program, one for the file.

**Islam.** I can't see the quotation marks between the brackets.

**Sammy.** That's right. They told the shell to keep those words together. They aren't part of your file name.

**Adam.** So it found the file this time?

**Sammy.** I could type a name I've just made up and we'd still get the same count. What have we actually checked?

## 2:10–2:39 · Separate the two checks

*@image4 looks at the program. @image3 keeps the folder open while @image2 points to the next line.*

**Adam.** We've only checked what name we gave it.

**Sammy.** Exactly. We haven't asked it to open anything yet.

**Islam.** Good. I've got another file in that folder. I created it this morning, but I haven't typed a thing in it.

**Sammy.** Perfect. Keep that one for the next exercise.

[Work through the example](../../../start/computer-to-c/17c-pass-a-file-name.md) · [Previous episode](83-spaces-in-a-title.md) · [Next episode](85-open-the-list.md) · [Opening series](index.md)

-->
