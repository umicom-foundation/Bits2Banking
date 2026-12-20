<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/57-before-the-compiler.md

PURPOSE:
Stage the office demonstration for “Where did the extra lines come from?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where did the extra lines come from?

**Episode 57** · Target 2:36 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Find your own code after GCC has read a header.

## 0:00–0:31 · The wrong file?

*@image3 stops beside @image2. @image4 has two tabs open at the office desk.*

**Islam.** Hey Sammy, how many lines did you write for that picture yesterday?

**Sammy.** Oh, about twenty. Why?

**Islam.** Adam wants me to print it. Have a look how many pages he's sending to the printer.

**Adam.** I haven't pressed Print yet!

**Sammy.** Good. Before you do, let me see the name at the top of the page.

## 0:31–1:18 · Check the original

**Screen shot · Office display**

Load [margin-include.png](../../../assets/illustrations/office-video/margin-include.png) as @image1.

![The editor highlights the stdio include above main, frame 1280 and width 901.](../../../assets/illustrations/office-video/margin-include.png)

*Put @image1 on the monitor. @image2 points to the first line while @image4 follows the two numbers.*

**Sammy.** That's our file, margin dot c. Remember how we ended up with one more pixel on the right than the left?

**Adam.** Yes, when I changed the width to nine hundred and one.

**Sammy.** Right. I want you to remember that number. Now, what have we asked the computer to do on the very first line?

**Islam.** Include something. Is that another file?

**Sammy.** It is. It's called a header. It tells the compiler about functions we use, like the one that prints both margins.

## 1:18–2:08 · Look near the bottom

**Screen shot · Full-screen insert**

Load [margin-preprocessed.png](../../../assets/illustrations/office-video/margin-preprocessed.png) as @image1.

![A Bash preprocessing command and a search for the same width in margin.i.](../../../assets/illustrations/office-video/margin-preprocessed.png)

*Replace @image1 with the terminal and text excerpt. @image3 follows the command. @image4 finds the width.*

**Sammy.** Usually we let the whole build finish. This time I've asked GCC to stop after it reads the header and prepares our C. That first part of the job is called preprocessing.

**Adam.** And that's the one ending in i?

**Sammy.** Exactly. Open it. Don't start reading from the top. Let's search for your nine hundred and one.

**Islam.** There's the width. And there's our check underneath it.

**Sammy.** Scroll up a little. See how far you can go before you get back to the beginning? That header can bring in other headers as well.

## 2:08–2:36 · Save the paper

*@image4 closes the print dialogue. @image2 points back to the original tab.*

**Adam.** I'll just print the short one. If I change the width, which one do I save?

**Sammy.** Change the C file. Next time you ask GCC to prepare it, it'll make that long file again.

**Islam.** Good. I was about to go and find another pack of paper.

[Work through the example](../../../start/computer-to-c/14a-open-the-preprocessed-file.md) · [Previous episode](56-change-the-width.md) · [Next episode](58-find-main.md) · [Opening series](index.md)
