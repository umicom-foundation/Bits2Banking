<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/162-nothing-found.md

PURPOSE:
Show how to distinguish no match from a failed search with find-score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Did the program look at all three scores?

**Episode 162** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Assign one meaning to each status

*Sara and Sammy look at `find-score.c` on the office monitor.*

**Sara** “Sammy, I’ve run the search twice. Neither time did it show me a score of a hundred. Can I say there isn’t one in either file?”

**Sammy** “Let’s read the two messages carefully. What did it tell you when you used the first file?”

## 0:25–1:15 · Choose the right answer

*Show [Choose the right answer](../../../assets/illustrations/c-workshop/score-series/record-46-trace.svg) on @image1. Pause at the decision to enter the search loop.*

**Sara** “It says no score of a hundred. The other one says it can’t search. I suppose that’s different. Did it actually get to the loop the second time?”

**Sammy** “No. Remember the file with the repeated position? The reader refused that table. It wouldn’t be right to give you an answer about the scores. How could another program tell those two cases apart?”

**Sara** “We could give them different exit statuses. One for a search that finished and found nothing. Two for a search we couldn’t carry out.”

## 1:15–2:20 · Read the message and the status

*Show [Read the message and the status](../../../assets/illustrations/c-workshop/score-series/record-46-result.svg) on @image1. Read each message with its corresponding status.*

**Sammy** “Exactly. And we’ve used zero when we find the score. Try the file where we put a hundred in position two. Which message do you get?”

**Sara** “It’s found it at position two. Now I’ll check the status before I type anything else. Yes, that’s zero.”

**Sammy** “Good. Those three meanings are the ones we chose for this little program. Whenever you use another command, check what its return values mean before deciding what to do next.”

[Follow the written steps](../../../start/computer-to-c/records/46-result.md) · [Previous episode](161-search-the-file.md) · [Next episode](163-two-matches.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did the search fail or did it find nothing?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did the search fail or did it find nothing?

**Episode 162** · Target 2:31 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use result codes to distinguish no match, bad input and an unreadable catalogue.

## 0:00–0:27 · An empty screen

*@image4 calls @image2 over to the terminal.*

**Adam.** Sammy, I asked for picture seven. I haven’t got a picture. Has the program failed?

**Sammy.** Did it tell you it couldn’t open the file?

**Adam.** No, it says no matching pictures.

**Sammy.** Well, that’s useful information. Let’s see how we can tell the difference between an empty answer and a search we couldn’t finish.

## 0:27–1:13 · Four possible outcomes

**Screen shot · Office display**

Load [query-states.png](../../../assets/illustrations/office-video/query-states.png) as @image1.

![The tool distinguishes a successful match, no match, invalid input and file trouble.](../../../assets/illustrations/office-video/query-states.png)

*Display @image1. @image2 covers the final column while @image4 predicts each result.*

**Sammy.** Start with eight. We’ve got that one, so the program shows us a picture and returns zero. Seven?

**Adam.** We’ve read the file but there isn’t a seven. That’s one.

**Sammy.** Now put the x back after the eight.

**Adam.** That’s a bad number. Two.

**Sammy.** And the file with two photographs numbered five?

**Adam.** Three. You can’t trust the file.

**Sammy.** Exactly. Those are the numbers we chose for this program. When you use another program, have a look at what its numbers mean.

## 1:13–1:59 · Read the code straight away

**Screen shot · Full-screen insert**

Load [query-exit.png](../../../assets/illustrations/office-video/query-exit.png) as @image1.

![A missing picture returns 1 while an invalid file returns 3.](../../../assets/illustrations/office-video/query-exit.png)

*Change @image1 to the PowerShell example. @image2 points to each result.*

**Sammy.** In PowerShell I’m going to ask for the last exit code. I’ll do that straight after running the search.

**Adam.** There’s the one we expected for seven.

**Sammy.** Now I’ll ask for picture five in the file with the repeated number.

**Adam.** It’s telling me to check line four. Search cancelled. And there’s the three.

**Sammy.** Right. What would have been wrong with telling you we couldn’t find picture five?

**Adam.** You’d found two of them. The problem was deciding which one belonged on the list.

## 1:59–2:31 · Choose what to do next

*@image4 places the two files side by side on the desk.*

**Sammy.** Now you’ve got a choice. What are you going to do about seven?

**Adam.** Check whether I’ve opened the right edition of the catalogue. I remember it being on the earlier one.

**Sammy.** And the repeated five?

**Adam.** I’ll ask the editor to check those two pictures before I run it again.

**Sammy.** Good. Two empty screens, two quite different jobs.

[Work through the example](../../../start/computer-to-c/records/46-result.md) · [Previous episode](161-search-the-file.md) · [Search the list](../../../simple-steps/search-picture-list.md) · [Opening series](index.md)

[Next episode · What if two pictures have the same title?](163-two-matches.md)

-->
