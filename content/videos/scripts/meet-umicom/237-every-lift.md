<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/237-every-lift.md

PURPOSE:
Show how to find every call with the same name with find-output.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the search miss the line that prints the average?

**Episode 237** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read the loop to the end

*Islam and Sammy look at `find-output.c` on the office monitor.*

**Islam** “Sammy, I looked for printf and found the line that asks for the numbers. I actually wanted the line that prints the average. Why did the search stop?”

**Sammy** “Let's trace it. Run the program with printf after the filename. We take that word and compare it with the first name in the original list. What do you get?”

## 0:25–1:15 · Trace the direct search

*Show [Trace the direct search](../../../assets/illustrations/c-workshop/score-series/grow-41-trace.svg) on @image1. Pause after the first match and follow the loop into the third row.*

**Islam** “They're the same. I printed the call number and put a return straight afterwards. Oh, I've finished the whole program at that point, haven't I?”

**Sammy** “You have. For this search we want to carry on. Print the number, add one to the count and let the loop go round again. Which name comes next?”

**Islam** “It's scanf. We don't want it, but we still need to go round once more. That's where we find the second printf.”

## 1:15–2:20 · Check both matches

*Show [Check both matches](../../../assets/illustrations/c-workshop/score-series/grow-41-result.svg) on @image1. Read the two call numbers and their total.*

**Sammy** “Exactly. Now look at the placement of the last printf in the search program itself. Why have I put the total down there?”

**Islam** “It's outside the loop. Now I'll get one total after we've looked at everything. If the name isn't there at all, will it still print something?”

**Sammy** “Try puts as your search word. We've got no call to puts in the three entries. You should see a count of zero. Compare that with the result for scanf.”

[Follow the written steps](../../../start/computer-to-c/growing/41-every-lift.md) · [Previous episode](236-desk-index.md) · [Next episode](238-neighbouring-slips.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did you only send me one photograph?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did you only send me one photograph?

**Episode 237** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a guide in page order and report every exact match for one caption.

## 0:00–0:38 · The missing window

*Sammy (@image2) opens an email draft at his desk. Sara (@image5) holds a print against the monitor.*

**Sara.** Hey Sammy, did you get my message about the lifts?

**Sammy.** Yes, I’ve got your photograph here. Have a look.

**Sara.** That’s the one by the window. Where’s the other one?

**Sammy.** I thought you’d sent me the same thing twice. They’re both called Lift.

**Sara.** Come and stand over here a minute. Can you see the window in this one?

**Sammy.** No, I can see reception. Oh, I owe you a photograph.

## 0:38–1:13 · Read the guide

**Screen shot · Office display**

Load [album-every-lift-desk.png](../../../assets/illustrations/office-video/album-every-lift-desk.png) as @image1.

![Page 2 has picture 30 and page 4 has picture 17. Both say Lift.](../../../assets/illustrations/office-video/album-every-lift-desk.png)

*Show @image1 on the office monitor. Stop at the first Lift until Sara asks you to carry on.*

*Sara (@image5) runs a pencil down the four rows. Sammy (@image2) opens the original list.*

**Sammy.** Let’s see where I went wrong. Would you read the captions to me?

**Sara.** West door. Lift.

**Sammy.** There. That’s where I stopped.

**Sara.** Keep going. East entry. Lift again.

**Sammy.** Now, if I’d asked you to put a tick by every lift, would you have stopped at the first one?

**Sara.** Of course not. I’d have checked the rest of the sheet.

## 1:13–1:47 · Follow the loop

**Screen shot · Full-screen insert**

Load [album-every-lift-result.png](../../../assets/illustrations/office-video/album-every-lift-result.png) as @image1.

![The program reports two different IDs and two matching pages.](../../../assets/illustrations/office-video/album-every-lift-result.png)

*Cut to @image1 full screen. Read the two IDs before revealing the count.*

*Sammy (@image2) traces one turn of the loop for each page. Sara (@image5) checks the picture numbers.*

**Sammy.** That’s all we need to change in the way we look. Each time the words match I print the page number and the picture number. Then I carry on reading.

**Sara.** Thirty and seventeen. There they are.

**Sammy.** Why am I printing those numbers as well?

**Sara.** So I can tell you exactly which files I want.

## 1:47–2:09 · Read the request again

*Sara (@image5) points to the word Lift in her message.*

**Sara.** How about I ask for lift with a small l?

**Sammy.** Try it. Leave the file exactly as it is and change that one letter in the question. I think the answer might surprise you.

[Work through the example](../../../start/computer-to-c/growing/41-every-lift.md) · [Previous episode](236-desk-index.md) · [Next episode](238-neighbouring-slips.md) · [Opening series](index.md)

-->
