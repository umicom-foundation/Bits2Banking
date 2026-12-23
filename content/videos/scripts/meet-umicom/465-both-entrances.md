<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/465-both-entrances.md

PURPOSE:
Demonstrate the lesson with title-fragment.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does a search for Loop miss Nested loops?

**Episode 465** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Compare the spelling

*Sara and Sammy look at `title-fragment.c` on the office monitor.*

**Sara** “There are three lessons about loops in this list. I searched for Loop and got two results. Did the program stop before it got to the third one?”

**Sammy** “Read The while Loop, The for Loop and Nested loops. Underline the first letter of the word about loops in each title. Compare the capital L in the search term with the letter in the third title.”

## 0:25–1:15 · Look at the first letter

*Show [Look at the first letter](../../../assets/illustrations/c-workshop/score-series/outline-key-05-trace.svg) on @image1. Compare the capital and lowercase forms side by side.*

**Sara** “The first two use a capital letter. The last one uses a small letter and has an s at the end. Does the extra s matter?”

**Sammy** “The library function strstr looks for a particular sequence of characters. Uppercase and lowercase letters differ. Each successful search prints a line. There is no return inside the loop, so checking one title never prevents us from checking the next.”

**Sara** “If I use the lowercase word without the s, will it still find the last title?”

## 1:15–2:20 · Read all the matches

*Show [Read all the matches](../../../assets/illustrations/c-workshop/score-series/outline-key-05-result.svg) on @image1. Point out the missing third line without changing the source.*

**Sammy** “Start at the small l and count the next three characters. Do those four characters agree with the new search term? Does the function ask for the end of the word?”

**Sara** “They agree. It only needs those four letters in sequence. So a search for part of a word is different from asking whether two complete titles agree.”

**Sammy** “Change the search term to loop in lowercase. Predict which lines will print. Try The afterwards. Why does that search include the lesson about the switch statement?”

[Follow the written steps](../../../start/computer-to-c/match-photos/05-both-entrances.md) · [Previous episode](464-find-one-print.md) · [Next episode](466-conflicting-cards.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why have I got two pictures of the same entrance?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why have I got two pictures of the same entrance?

**Episode 465** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the words in a caption and retain every matching photo number.

## 0:00–0:37 · A familiar doorway

*Sara (@image5) brings two prints to the desk. Islam (@image3) is holding the page that appeared in the office guide. Sammy (@image2) puts his glasses on.*

**Sara.** Sammy, do you remember that sign they put up at the entrance?

**Sammy.** I do. Why, have they taken it down again?

**Sara.** No, I’m trying to find the picture we took before they put it up. When I ask for East entry, the first one I get has the sign in it.

**Islam.** That’s the one I used for the guide. I’ve still got the earlier one somewhere.

## 0:37–1:19 · Look closely

**Screen shot · Office display**

Load [match-both-entrances-desk.png](../../../assets/illustrations/office-video/match-both-entrances-desk.png) as @image1.

![Photo 8 shows an East sign. Photo 55 shows the same entrance before the sign was fitted.](../../../assets/illustrations/office-video/match-both-entrances-desk.png)

*Show @image1 on the office monitor. Hold the two photos while Sara points to the sign.*

*Sammy (@image2) puts the two views of the door on the monitor. Sara (@image5) points above the frame.*

**Sammy.** There you are. Can you see the difference?

**Sara.** Yes. Eight has the sign and fifty five hasn’t got it.

**Islam.** What did I write underneath them?

**Sara.** East entry on both. That’s why I thought I had the same photograph twice.

**Sammy.** Would you change either caption?

**Sara.** No. It is the east entrance in both pictures.

**Islam.** I could add the dates to the display later if you need to see which one is older.

## 1:19–1:53 · Ask the question the other way round

**Screen shot · Full-screen insert**

Load [match-both-entrances-result.png](../../../assets/illustrations/office-video/match-both-entrances-result.png) as @image1.

![East entry appears on photos 8 and 55. Lift lobby is between them.](../../../assets/illustrations/office-video/match-both-entrances-result.png)

*Cut to @image1 full screen. Reveal the last row when Sara asks for the earlier print.*

*Islam (@image3) points to the matching words. Sammy (@image2) pauses after the first reply.*

**Sammy.** When we knew the number, we stopped as soon as we found it. What happens if I stop here?

**Sara.** You’ll give me the photograph with the sign on it again.

**Sammy.** So I need to keep going. I’ll check the lift lobby as well and then the next one.

**Sara.** There’s fifty five. That’s the one.

## 1:53–2:16 · Back to the envelope

*Sara (@image5) writes two numbers on the folder. Islam (@image3) holds the two prints side by side.*

**Islam.** How many times did you find the words East entry?

**Sara.** Twice.

**Islam.** How many times did you find the number fifty five?

**Sara.** Once. Next time I ask for that picture I’m going to give you the number.

[Work through the example](../../../start/computer-to-c/match-photos/05-both-entrances.md) · [Previous episode](464-find-one-print.md) · [Next episode](466-conflicting-cards.md) · [Opening series](index.md)

-->
