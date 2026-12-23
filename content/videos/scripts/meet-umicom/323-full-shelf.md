<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/323-full-shelf.md

PURPOSE:
Show how to check capacity before adding another entry with label-capacity.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is line 11 refused when it exists in the source?

**Episode 323** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Separate the two limits

*Adam and Sammy look at `label-capacity.c` on the office monitor.*

**Adam** “Sammy, line eleven is right there on my screen. I can read the statement. Why won't this program let me save it?”

**Sammy** “Show me the four requests just before that one. Let's put an index beside each name the program has already accepted.”

## 0:25–1:15 · Count the occupied entries

*Show [Count the occupied entries](../../../assets/illustrations/c-workshop/score-series/named-11-trace.svg) on @image1. Point to the four available indexes before revealing the fifth request.*

**Adam** “Prompt at zero, input at one, sum at two and average at three. I've got four entries. Oh, that's the size we gave the table.”

**Sammy** “Exactly. There's a limit on the number of lines you can ask for in the listing, and another on how many names you can keep. Which one did we reach?”

**Adam** “The number of names. I was looking at the thirteen lines in the C program and thinking I had plenty of room left.”

## 1:15–2:20 · Read the count after each request

*Show [Read the count after each request](../../../assets/illustrations/c-workshop/score-series/named-11-result.svg) on @image1. Compare the last two counts and the two acceptance flags.*

**Sammy** “Look at the last two rows in the terminal. The count was four after we added average. What's happened to it after the request for output?”

**Adam** “It's still four. Could I put output in before average and see whether the program accepts it then? That would tell me if there's a problem with that name.”

**Sammy** “That's a useful comparison. Swap just those two requests. Watch which one gets refused. Our final check still expects output to be missing, so think about the reply you'll get from that check as well.”

[Follow the written steps](../../../start/computer-to-c/named-marks/11-full-shelf.md) · [Previous episode](322-one-photo.md) · [Next episode](324-find-by-label.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What should I do when all four places are taken?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What should I do when all four places are taken?

**Episode 323** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Show that the fourth card fits and the fifth leaves the list intact.

## 0:00–0:31 · The fourth space

*Adam (@image4) is about to put the east entrance on the desk. Sammy (@image2) holds up the lobby photograph.*

**Adam.** That’s the last place taken. If you wanted the lobby you should have said something earlier.

**Sammy.** Can’t you just squeeze it in at the end?

**Adam.** You asked me that last time. There isn’t a fifth box.

**Sammy.** Good. I wanted to make sure we agreed on that before I tried it with the program.

## 0:31–1:05 · Four accepted names

**Screen shot · Office display**

Load [names-full-shelf-desk.png](../../../assets/illustrations/office-video/names-full-shelf-desk.png) as @image1.

![The last card is at position 3. The count is now 4.](../../../assets/illustrations/office-video/names-full-shelf-desk.png)

*Show @image1 on the office monitor. Hold the fifth request outside the row.*

*Adam (@image4) points to the fourth place. Sammy (@image2) reads the positions from the left.*

**Sammy.** Walk me through the last card. Which place did you write it in?

**Adam.** Zero, one, two, three. Position three. Then I changed the count to four.

**Sammy.** And if I tried to put another card at position four?

**Adam.** You’d be writing past the end of the array. I want you to check before you write anything there.

## 1:05–1:40 · Two refusals

**Screen shot · Full-screen insert**

Load [names-full-shelf-result.png](../../../assets/illustrations/office-video/names-full-shelf-result.png) as @image1.

![Making space would only solve the first problem.](../../../assets/illustrations/office-video/names-full-shelf-result.png)

*Cut to @image1 full screen. Read the second request carefully.*

*Sammy (@image2) asks for lobby and then tries to use the name arrival again.*

**Adam.** You got two different messages. Why didn’t they both say the desk was full?

**Sammy.** I looked for the name first. If I found it, freeing up a place wouldn’t solve your problem. You’d still be asking for a name somebody was using.

**Adam.** Good point. If I take window away I still can’t have two arrivals.

## 1:40–2:14 · Check the whole row

*Adam (@image4) reads the four numbers back.*

**Sammy.** What would convince you that I hadn’t slipped the lobby in somewhere?

**Adam.** Read all four cards to me. Twelve, seventeen, twenty one and eight. No forty four. And twelve is still where I left it.

**Sammy.** How would you give the lobby that last place instead?

**Adam.** Ask for it before we fill the shelf. Let me swap those two requests.

[Work through the example](../../../start/computer-to-c/named-marks/11-full-shelf.md) · [Previous episode](322-one-photo.md) · [Next episode](324-find-by-label.md) · [Opening series](index.md)

-->
