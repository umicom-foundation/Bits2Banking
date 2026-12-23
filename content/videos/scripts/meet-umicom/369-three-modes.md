<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/369-three-modes.md

PURPOSE:
Demonstrate the lesson with three-searches.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When should put find two names?

**Episode 369** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Draw three columns

*Adam and Sammy look at `three-searches.c` on the office monitor.*

**Adam** “I get a different answer for the same letters depending on which function I use. Could we put the results next to one another?”

**Sammy** “Write input and output above the table. Give the first column to whole names, the second to beginnings and the third to fragments anywhere. Start with input and put a count in each column.”

## 0:25–1:15 · Decide which rule applies

*Show [Decide which rule applies](../../../assets/illustrations/c-workshop/score-series/fragment-17-trace.svg) on @image1. Trace input in all three columns before moving down.*

**Adam** “Input is a whole name. It also begins with input and contains input. That's one in each column. With just in I lose the first match.”

**Sammy** “The switch in search_labels chooses one comparison for each record. WHOLE uses strcmp, PREFIX uses strncmp and INSIDE uses strstr. Each successful comparison adds one record to the results. The counts come from those records.”

**Adam** “If I enter put, neither name starts that way. Could the last column still be two?”

## 1:15–2:20 · Read the counts in order

*Show [Read the counts in order](../../../assets/illustrations/c-workshop/score-series/fragment-17-result.svg) on @image1. Ask for all three counts before uncovering the final row.*

**Sammy** “Read each stored name from the right. Where do you see those three letters? Now read out the row as three separate answers.”

**Adam** “Zero whole names, zero beginnings and two matches anywhere. I need to say what kind of search I mean when I give someone a result.”

**Sammy** “Add out to the array of requests. You should get zero, one and one. If you get two in the last column, check which three letters both names actually share.”

[Follow the written steps](../../../start/computer-to-c/partial-names/17-three-modes.md) · [Previous episode](368-saved-starts.md) · [Next episode](370-two-labels-one-photo.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which search should I use?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which search should I use?

**Episode 369** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare three search rules on the same saved labels.

## 0:00–0:37 · Three buttons

*Sara (@image5) pulls up a chair beside Sammy (@image2). She has labelled three pieces of paper and placed them under the monitor.*

**Sara.** I’ve written Starts with, Contains and Whole word. Now I’m looking at them and I’m wondering if we really need all three.

**Sammy.** Shall we find out? I’ll keep the same four names on the desk. You tell me what you’d like to see.

**Sara.** Give me everything that starts with lift.

**Sammy.** Before I do, are you expecting the one by the window?

**Sara.** No, that starts with north.

## 0:37–1:08 · Keep the same list

**Screen shot · Office display**

Load [find-three-modes-desk.png](../../../assets/illustrations/office-video/find-three-modes-desk.png) as @image1.

![Each highlighted group has an l immediately before it.](../../../assets/illustrations/office-video/find-three-modes-desk.png)

*Show @image1 on the office monitor. Point to the letter just before each match.*

*Sammy (@image2) reads the four labels. Sara (@image5) underlines the last three letters of lift in each.*

**Sammy.** Suppose I gave you the last three letters instead. Where can you see those three together?

**Sara.** In every one of them. I didn’t realise I could get more answers by typing less.

**Sammy.** That depends on the question as well. You asked me to look anywhere in the name that time.

## 1:08–1:39 · One word on its own

**Screen shot · Full-screen insert**

Load [find-three-modes-result.png](../../../assets/illustrations/office-video/find-three-modes-result.png) as @image1.

![To compare just the rules, repeat with the same text each time.](../../../assets/illustrations/office-video/find-three-modes-result.png)

*Cut to @image1 full screen. Finish with the zero before discussing a fair comparison.*

*Sara (@image5) puts the last slip of paper under the monitor and waits for a reply.*

**Sara.** No matching names. They were all there a second ago.

**Sammy.** Read the first one to me as a word.

**Sara.** Lift. Oh, you’re asking for I, F, T as a word by itself. I’ve never seen that on any of the signs.

**Sammy.** Exactly. All three buttons do something useful.

## 1:39–2:07 · Make a fair comparison

*Sammy (@image2) hands the slips back to Sara (@image5).*

**Sara.** We changed the letters as well as the button. Can we do it again with the same word all the way through?

**Sammy.** Good idea. Keep lift the whole time and write down the three counts before you try it.

**Sara.** I’ll cover the replies while you change the requests.

[Work through the example](../../../start/computer-to-c/partial-names/17-three-modes.md) · [Previous episode](368-saved-starts.md) · [Next episode](370-two-labels-one-photo.md) · [Opening series](index.md)

-->
