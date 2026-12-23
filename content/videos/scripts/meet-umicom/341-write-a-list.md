<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/341-write-a-list.md

PURPOSE:
Show how to write a list under a new filename with create-names.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens if I run the save command twice?

**Episode 341** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Check the list before opening the output

*Adam and Sammy look at `create-names.c` on the office monitor.*

**Adam** “Sammy, I've just run the same command twice. It worked the first time and the second time it says to check the output file. I haven't changed anything.”

**Sammy** “Have a look in your folder. There's one thing there now that wasn't there before the first run. Can you find it?”

## 0:25–1:15 · Inspect the intended output

*Show [Inspect the intended output](../../../assets/illustrations/c-workshop/score-series/named-29-trace.svg) on @image1. Point to the header and the two lines to write.*

**Adam** “There's a new text file with the names in it. Did you actually tell the program to refuse the second time?”

**Sammy** “We told it to create a new file. See the x after the w in the open call? If that name is already in use, we want to leave the existing file alone.”

**Adam** “So I can open the first one and check it. There's the header, then sum equals nine and average equals ten. How do I know the first write finished properly?”

## 1:15–2:20 · Try the same destination twice

*Show [Try the same destination twice](../../../assets/illustrations/c-workshop/score-series/named-29-result.svg) on @image1. Keep the first file visible while repeating the command.*

**Sammy** “Look at where we print the count. We check the write and the close before we say how many names we wrote. And you've done another useful thing by opening it yourself.”

**Adam** “If I get that message on my very first run, should I assume somebody's already made the file?”

**Sammy** “Check the folder first. An existing name is one possibility. You might also be in a folder where you can't create files. Keep any earlier result and try a fresh practice folder.”

[Follow the written steps](../../../start/computer-to-c/named-marks/29-write-a-list.md) · [Previous episode](340-longest-line.md) · [Next episode](342-read-it-back.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I save this list without losing yesterday’s?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I save this list without losing yesterday’s?

**Episode 341** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Write a separate list and check what happens if the filename is taken.

## 0:00–0:34 · Two lists

*Islam (@image3) reaches for the mouse. Sammy (@image2) has an empty list open beside yesterday’s notes.*

**Islam.** Sammy, don’t save that over my work. I spent half the morning deciding which photographs to put in there.

**Sammy.** I know you did. That’s why I’m using an empty list for the second part of this exercise.

**Islam.** That wasn’t quite the reassurance I was looking for.

**Sammy.** Have a look with me. We’ll do everything in a new practice folder.

## 0:34–1:08 · Record the original

**Screen shot · Office display**

Load [names-write-a-list-desk.png](../../../assets/illustrations/office-video/names-write-a-list-desk.png) as @image1.

![Write the heading first and each bookmark on its own line.](../../../assets/illustrations/office-video/names-write-a-list-desk.png)

*Show @image1 on the office monitor. Start with the empty folder. Reveal the three lines.*

*Sammy (@image2) points to the name above the editor and then to the two bookmarks.*

**Sammy.** What should we see if we close the program and look at this file?

**Islam.** Reception at the top, then window and west door. In that order.

**Sammy.** Fine. We’ve asked the library to create a new file. It’s written all three lines and we’ve checked that it closed properly.

**Islam.** All right. Now where’s your empty one going?

## 1:08–1:41 · Ask twice

**Screen shot · Full-screen insert**

Load [names-write-a-list-result.png](../../../assets/illustrations/office-video/names-write-a-list-result.png) as @image1.

![Open the file and check that both names are still there.](../../../assets/illustrations/office-video/names-write-a-list-result.png)

*Cut to @image1 full screen. Pause on the second reply.*

*Sammy (@image2) points at the last letter of the mode while Islam (@image3) reads the second message.*

**Sammy.** I’ve asked for exactly the same filename. See that little X? It means I’m asking for a new file. Can it give me a new one with that name here?

**Islam.** No. There’s one here already. So it couldn’t get as far as writing the blank list.

**Sammy.** Exactly. Now open the file yourself.

## 1:41–2:12 · Read the evidence

*Islam (@image3) reads the two names back to Sammy (@image2).*

**Islam.** Window and west door. Right. Can I use the same message to tell somebody their file definitely exists?

**Sammy.** No. You might be in a folder where you can’t create anything. Have a look in the folder before you decide what went wrong.

**Islam.** Good. Can we check whether the numbers have come back as well?

[Work through the example](../../../start/computer-to-c/named-marks/29-write-a-list.md) · [Previous episode](340-longest-line.md) · [Next episode](342-read-it-back.md) · [Opening series](index.md)

-->
