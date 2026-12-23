<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/368-saved-starts.md

PURPOSE:
Demonstrate the lesson with saved-prefix.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we search the names saved in the last chapter?

**Episode 368** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read the file before the loop

*Islam and Sammy look at `saved-prefix.c` on the office monitor.*

**Islam** “We've been typing the names straight into our C programs. I've already got prompt and input saved. Can we read those names and search them instead?”

**Sammy** “Open input-names.txt beside average-before.txt. Read the first row of the names file. Now find the two entries underneath it. Look at source lines six and seven before deciding which name should match in.”

## 0:25–1:15 · Open input-names.txt

*Show [Open input-names.txt](../../../assets/illustrations/c-workshop/score-series/fragment-16-trace.svg) on @image1. Point out the filename above the two saved entries.*

**Islam** “The first row tells me which program the names belong to. Line six asks for the numbers. Line seven is where scanf reads them.”

**Sammy** “read_listing gives us the actual line count. We pass that limit to load_names so it can check every saved number. Only when loading succeeds does the loop compare the first two letters of each name.”

**Islam** “The file has three rows, but I can see only two records. Will the filename ever show up in the results?”

## 1:15–2:20 · Look up the input statement

*Show [Look up the input statement](../../../assets/illustrations/c-workshop/score-series/fragment-16-result.svg) on @image1. Trace the seven back to the scanf call.*

**Sammy** “No. The reader checks the first row separately. Only the name and number pairs go into the array. What should the program print when we run it with those two letters?”

**Islam** “Input and seven. The seven refers to a line in the C program even though the entry is on the third row of the names file.”

**Sammy** “Change the prefix from in to pr. Expect prompt -> 6. If the program stops before printing a name, check the exit status. One means invalid records and two can mean that the source or names file could not be read.”

[Follow the written steps](../../../start/computer-to-c/partial-names/16-saved-starts.md) · [Previous episode](367-search-spelling.md) · [Next episode](369-three-modes.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do I have to type the names in again?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do I have to type the names in again?

**Episode 368** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read saved bookmarks and look up a prepared prefix.

## 0:00–0:36 · Another morning at reception

*Islam (@image3) comes in carrying a sheet with the four labels. Sammy (@image2) has a blank editor open.*

**Islam.** Sammy, please tell me you’re not going to ask me to type all those names in again. I’ve just finished saving them.

**Sammy.** You’ve done the work already. Where did you put the file?

**Islam.** In the same folder as the program. It’s the one called visit names. I kept yesterday’s list in a different file.

**Sammy.** Good. Let’s have a look at what you saved.

## 0:36–1:15 · Read the file

**Screen shot · Office display**

Load [find-saved-starts-desk.png](../../../assets/illustrations/office-video/find-saved-starts-desk.png) as @image1.

![The heading identifies the guide. Four bookmarks follow.](../../../assets/illustrations/office-video/find-saved-starts-desk.png)

*Show @image1 on the office monitor. Start at reception and read down the file.*

*Sammy (@image2) points to the top line. Islam (@image3) follows the entries underneath.*

**Sammy.** Reception. That tells me which guide to use. Read the next four lines for me.

**Islam.** East entry, north lift, east lobby and side ramp. The numbers on the right are the photograph numbers.

**Sammy.** Now suppose I type east in capitals. Which two do you expect to see?

**Islam.** The first and the third. I’d like the computer to show me which part it found as well.

## 1:15–1:45 · Compare the choices

**Screen shot · Full-screen insert**

Load [find-saved-starts-result.png](../../../assets/illustrations/office-video/find-saved-starts-result.png) as @image1.

![The matches stay in the same order as the file.](../../../assets/illustrations/office-video/find-saved-starts-result.png)

*Cut to @image1 full screen. Point to the choice before the photo number.*

*Islam (@image3) reads the numbers on the left and then points to forty four on the right.*

**Islam.** Choice one, picture eight. Choice two, picture forty four. Are you opening the first one for me?

**Sammy.** No. You might want the lobby. I’ll leave both of them there until you tell me.

**Islam.** Good. Let me put a space and an L on the end.

## 1:45–2:10 · Ask for more detail

*Sammy (@image2) slides a note over the first reply.*

**Sammy.** How many do you expect now?

**Islam.** One. And it should still say forty four at the other end.

**Sammy.** Try it. Then have a look in your file and see whether I changed anything you saved.

**Islam.** All four names are still there.

[Work through the example](../../../start/computer-to-c/partial-names/16-saved-starts.md) · [Previous episode](367-search-spelling.md) · [Next episode](369-three-modes.md) · [Opening series](index.md)

-->
