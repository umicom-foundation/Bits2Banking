<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/365-cases-on-paper.md

PURPOSE:
Demonstrate the lesson with lower-fragment.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Should AvE find average?

**Episode 365** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Keep the original spelling

*Islam and Sammy look at `lower-fragment.c` on the office monitor.*

**Islam** “I typed a capital A without thinking. My saved names are all lowercase. Do I have to change the names in the file to make that search work?”

**Sammy** “Leave the file alone. Write AvE in one row and make a lowercase copy in a second row. Include a space for the terminating zero in both arrays. Which row would you compare with average?”

## 0:25–1:15 · Make a separate copy

*Show [Make a separate copy](../../../assets/illustrations/c-workshop/score-series/fragment-13-trace.svg) on @image1. Indicate the terminator in the last position of each array.*

**Islam** “I'd compare the lowercase copy. The middle v stays the same. Only the two capitals need to change.”

**Sammy** “The function tolower takes one character value at a time. We convert the input byte to unsigned char before passing it in. After the loop we add the terminating zero so the copy is a complete C string.”

**Islam** “I thought a three-letter word only needed three places. Why did we use the size of the original array here?”

## 1:15–2:20 · Check both spellings

*Show [Check both spellings](../../../assets/illustrations/c-workshop/score-series/fragment-13-result.svg) on @image1. Read the original and the copy in the same output line.*

**Sammy** “In this declaration the original is an array containing three letters and an ending zero. Its size includes that fourth position. Which spelling can you still show to the person who typed it?”

**Islam** “AvE exactly as entered. And the copy lets me search the names without changing anything on disk.”

**Sammy** “Change the request to VER. The copy should read ver and the prefix test should fail. To find those letters inside the name, which function would you use? Compare with lesson 7.”

[Follow the written steps](../../../start/computer-to-c/partial-names/13-cases-on-paper.md) · [Previous episode](364-one-row-per-name.md) · [Next episode](366-space-pending.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Does the capital letter make a difference?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does the capital letter make a difference?

**Episode 365** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Change English capitals in a copy and keep the original request visible.

## 0:00–0:39 · The same name on two screens

*Sara (@image5) holds her phone next to the monitor. Sammy (@image2) asks her to read both lines aloud.*

**Sara.** East and east. Sammy, I’ve said exactly the same thing twice. Why does the first one come back with nothing?

**Sammy.** Can I see what you typed on your phone?

**Sara.** I started writing east and it gave me a capital E. I didn’t even notice it had done that.

**Sammy.** I didn’t hear a capital E when you spoke either. But have a look at the first letter on the screen.

## 0:39–1:13 · Two sets of letters

**Screen shot · Office display**

Load [find-cases-on-paper-desk.png](../../../assets/illustrations/office-video/find-cases-on-paper-desk.png) as @image1.

![Four moves from A reach E. Four moves from a reach e.](../../../assets/illustrations/office-video/find-cases-on-paper-desk.png)

*Show @image1 on the office monitor. Count the moves along each row.*

*Sammy (@image2) writes A through E on a sheet and the small letters underneath. Sara (@image5) puts the pen on the first A.*

**Sammy.** How many places do I move to get from the capital A to the capital E?

**Sara.** Four. And if I start at the little A underneath and move four, I’m on the little E.

**Sammy.** Good. That’s what we can do with these English letters on this computer.

**Sara.** Are you going to change everything I’ve typed?

## 1:13–1:48 · Read the copy

**Screen shot · Full-screen insert**

Load [find-cases-on-paper-result.png](../../../assets/illustrations/office-video/find-cases-on-paper-result.png) as @image1.

![The typed spelling remains available for display.](../../../assets/illustrations/office-video/find-cases-on-paper-result.png)

*Cut to @image1 full screen. Show the original before the copy.*

*Sammy (@image2) points to the first line of output. Sara (@image5) compares the two spellings.*

**Sammy.** I’d like to leave what you typed where it is. I’ve made a copy for the search. Have a look at the two replies.

**Sara.** The first one says try again. The second one found it. Have you changed any of the saved names?

**Sammy.** No. Why would I need to? They were already in small letters.

## 1:48–2:11 · Try a different capital

*Sara (@image5) types the word with a capital in the middle.*

**Sara.** I’ll make it a little harder for you. What if I put the capital here?

**Sammy.** Try it. We go through the whole copy one letter at a time.

**Sara.** Good. I can leave the phone settings alone then.

[Work through the example](../../../start/computer-to-c/partial-names/13-cases-on-paper.md) · [Previous episode](364-one-row-per-name.md) · [Next episode](366-space-pending.md) · [Opening series](index.md)

-->
