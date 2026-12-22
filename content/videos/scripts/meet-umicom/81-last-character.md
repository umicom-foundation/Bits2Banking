<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/81-last-character.md

PURPOSE:
Demonstrate the worked example in 17-end-of-a-string.md using the matching screen illustrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What comes after the last letter?

**Episode 81** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Find the end of a C string

*Islam and Sammy face the office display. Keep the text large enough to read.*

**Islam** “Sammy, in the last program we knew how many scores we had. When you print a line of text, you don’t seem to tell printf how many letters to print. How does it know where to stop?”

**Sammy** “Let’s go back to the greeting we used in our first C program. Would you count the characters with me? Remember to include the comma and the space.”

## 0:25–1:15 · Look one byte past the d

*Show [Look one byte past the d](../../../assets/illustrations/c-workshop/score-series/17-trace.svg) on @image1. Follow the letters through the space and then to the zero byte.*

**Islam** “Five in hello, the comma makes six, the space makes seven and world brings us to twelve.”

**Sammy** “Right. The first letter is at index zero. Point to the d at the end. That’s index eleven. Now look at the next place. The compiler has put something else there for us.”

**Islam** “I can see a backslash and a zero in the diagram. Is that one character or two?”

## 1:15–2:20 · Display the value of the terminator

*Show [Display the value of the terminator](../../../assets/illustrations/c-workshop/score-series/17-result.svg) on @image1. Read the final letter before showing the numeric zero.*

**Sammy** “That’s how we write a single character with the value zero in C. Let’s display the last letter as a character and the next byte as a number. There’s the d and there’s the zero.”

**Islam** “So the zero tells printf it’s reached the end of the string. What if I actually want to print the digit zero?”

**Sammy** “Then put the digit inside the quotation marks. It has its own character code, just as we saw when we read seven from the keyboard. The terminating zero follows the text.”

[Follow the written steps](../../../start/computer-to-c/17-end-of-a-string.md) · [Previous episode](80-print-a-review.md) · [Next episode](82-room-for-text.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Film the caption demonstration “How does C know where a caption ends?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How does C know where a caption ends?

**Episode 81** · Target 2:38 · Umicom office

**Cast** Sammy, Sara and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Recognise the zero byte that terminates a C string.

## 0:00–0:31 · Five places or six?

*@image3 brings @image2 a photo of a work area. @image5 writes Bay 2 underneath it.*

**Islam.** Sammy, the pictures are the right size now. I'd like a little caption underneath each one so people know which part of the office they're looking at.

**Sara.** I'll do this one. Bay two. That's five places, counting the space.

**Sammy.** Give me one more.

**Sara.** For what? I haven't got another letter to put in.

## 0:31–1:19 · Where should the reader stop?

**Screen shot · Office display**

Load [label-end.png](../../../assets/illustrations/office-video/label-end.png) as @image1.

![Bay 2 uses five visible positions including a space. A sixth byte holds the terminator.](../../../assets/illustrations/office-video/label-end.png)

*Put @image1 on the monitor. @image2 covers the last position with his hand. @image5 reads the other five aloud.*

**Sammy.** When I read the words you've written on the paper, I can see where you stopped. Suppose I ask a C function to print the same words from memory. How will it know when to stop?

**Islam.** Does it know how many places Sara used?

**Sammy.** When we print a string this way, it looks for a byte with the value zero. That's the extra place I asked for.

**Sara.** Is it the same as typing a zero after the two?

**Sammy.** No. That would give Islam a picture of bay twenty.

## 1:19–2:10 · Shorten the label

**Screen shot · Full-screen insert**

Load [label-zero.png](../../../assets/illustrations/office-video/label-zero.png) as @image1.

![After replacing the space with a zero byte, the printed string ends at Bay. Index four still contains 2.](../../../assets/illustrations/office-video/label-zero.png)

*Swap @image1 to the two versions of the array. @image3 points to the space while @image2 traces the new ending.*

**Sammy.** Let's try something. See the space between the word Bay and the number? I'm going to put that zero byte there. What do you expect to see when we print the string?

**Sara.** Just Bay.

**Islam.** What happened to my two? Have you rubbed it out?

**Sammy.** Let's ask for the character at position four on its own. What do we get?

**Sara.** The two. It's still there.

**Sammy.** Exactly. We changed the place where the reader stops. We didn't change the next character.

**Islam.** So if I put the space back, I'd see the whole caption again.

## 2:10–2:38 · Restore the space

*@image5 writes the space back in position three and @image3 places the proof beside the monitor.*

**Sara.** There's Bay two again.

**Sammy.** Now let's say I've made room for twelve bytes altogether. How many more letters can you use?

**Sara.** I know what you're going to say. Leave one place for that zero.

**Sammy.** Yes. Let's ask the computer to work out what's left.

[Work through the example](../../../start/computer-to-c/17-end-of-a-string.md) · [Previous episode](80-print-a-review.md) · [Next episode](82-room-for-text.md) · [Opening series](index.md)

-->
