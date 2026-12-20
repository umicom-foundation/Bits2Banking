<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/52-where-to-begin.md

PURPOSE:
Film a discussion of the question “Where does a C program begin?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does a C program begin?

**Episode 52** · Target 2:36 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a C program one line at a time before typing it.

## 0:00–0:28 · Find the first instruction

*@image4 points to the top line in the text editor. @image2 moves a second chair beside him.*

**Adam.** Sammy, when the computer runs this, does it start right at the top and work its way down?

**Sammy.** That's a good question. Which line do you think puts the words on the screen?

**Adam.** This one here. It's even got the word puts in it.

**Sammy.** Good spot. Now let's work out how we get there.

## 0:28–1:20 · Read the outline

**Screen shot · Text editor**

Load [heading-source.png](../../../assets/illustrations/office-video/heading-source.png) as @image1.

![The main function begins on line 3 and contains a call to puts and a return statement.](../../../assets/illustrations/office-video/heading-source.png)

*Zoom to @image1. @image4 points at line one. @image2 brackets lines four through seven and returns to the highlighted line.*

**Sammy.** Some of these lines help us build the program. Look at the first one. Before we run anything, that line brings in information from a header.

**Adam.** What's a header?

**Sammy.** In this case it's a file that tells the compiler about things we can use for input and output. One of those is puts. Now come down to the word main.

**Adam.** Is that the name of the program?

**Sammy.** It's the name of a function. A function's a group of instructions we give a name to. When we start this program, our own C instructions begin in main.

**Adam.** Between those two curly brackets?

**Sammy.** Exactly.

## 1:20–2:10 · Predict the output

**Screen shot · Full-screen insert**

Load [heading-flow.png](../../../assets/illustrations/office-video/heading-flow.png) as @image1.

![Only Picture layout is displayed by the program. The return value is separate.](../../../assets/illustrations/office-video/heading-flow.png)

*Replace @image1 with the side-by-side view. Cover the terminal. Let @image4 read the two statements before @image2 reveals the output.*

**Sammy.** Read me just the bit between the quotation marks.

**Adam.** Picture layout. Do the quotation marks come out as well?

**Sammy.** No, they tell us where the text begins and ends. Watch what happens to the cursor after the words appear.

**Adam.** It's gone down a line. What about that zero under the message in the program?

**Sammy.** Remember when we asked the shell how the picture reader finished? That's where this zero goes. It tells the shell the program finished successfully.

**Adam.** So I won't see a zero unless I ask for it.

**Sammy.** That's right. The message and the status have different jobs.

## 2:10–2:36 · Read the name again

*@image4 writes main and puts on the board. @image2 points to each word in turn.*

**Sammy.** Which function did we write?

**Adam.** Main.

**Sammy.** Which one did we borrow from the C library?

**Adam.** Puts. Can I change what it says now?

**Sammy.** In a minute. Let's save this one exactly as it is first. That way we'll have something to compare it with.

[Work through the example](../../../start/computer-to-c/13b-read-a-c-heading.md) · [Previous episode](51-which-file.md) · [Next episode](53-run-the-heading.md) · [Opening series](index.md)
