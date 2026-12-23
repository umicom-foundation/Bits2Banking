<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/644-lookup-name.md

PURPOSE:
Demonstrate search_interval.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 644 · Can we find both ends?

[Step 8 · Halve a sorted search interval](../../../start/visitor-index-c/08-lookup-name.md) · [Program and commands](../../../start/visitor-index-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/search_interval/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, can we find both ends?”

**Sammy** “The midpoint sequence differs for the two extreme values.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/search_interval/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        size_t mid = lo + (hi - lo) / 2;
        printf("Try %zu\n", mid);
        if (a[mid] < key) lo = mid + 1;
~~~

**Adam** “Does the search begin at a different place for the largest number?”

**Sammy** “The initial bounds are the same in both runs. Compare the first position printed, then trace how the first comparison sends the two searches in opposite directions.”

## 1:00–1:40 · Work through the example

**Sammy** “Run with 1 and then 500.”

*On @image1, use one row for the sorted array and another for the indices. Mark the excluded upper bound just beyond the remaining candidates.*

## 1:40–2:10 · Check the answer

**Adam** “The probes are 3, 1, 0 and 3, 5, 6 respectively.”

**Sammy** “A different path may mean you used an inclusive upper bound.”

*Leave the [written exercise](../../../start/visitor-index-c/08-lookup-name.md) on screen.*

[Work through the example](../../../start/visitor-index-c/08-lookup-name.md) · [Previous episode](643-check-directory.md) · [Next episode](645-start-of-name.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I look up the next visitor without opening the file again?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I look up the next visitor without opening the file again?

**Episode 644** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Build a directory once and reuse it for several exact-name questions while the program runs.

## 0:00–0:39 · A second question

*Sammy (@image2) turns the office monitor towards Islam (@image3) and Adam (@image4).*

**Islam.** I’ve got two visitors to look up. Do I have to wait for you to start the program again after the first one?

**Sammy.** No. We’ll open the file once and put the positions in order. Then you can ask as many times as you like while that list stays the same.

**Adam.** Can I ask the second question?

**Sammy.** Go on then. Let Islam have the keyboard first.

## 0:39–1:06 · Prepare the directory once

*Zoom to @image1. Trace the arrows and stop at the two questions.*

![The program reads four requests once, sorts their positions once and reuses the index for two questions.](../../../assets/illustrations/visitor-index/lookup-name-start.png)

**Islam.** Four requests, then those four numbers in name order. I’m going to ask for Alina Noor.

**Sammy.** The important thing to notice in the program is where the loop starts. By the time we ask for a name, we’ve already made the index.

## 1:06–1:40 · What counts as a full name?

*Switch @image1 to PowerShell. Read the first reply before moving to the second question.*

![The terminal shows Alina Noor on ticket three with one copy. Ali has no exact match. An empty line ends the session.](../../../assets/illustrations/visitor-index/lookup-name-result.png)

**Islam.** Ticket three. One copy.

**Adam.** I’m typing Ali. Hang on, no exact match? I can see Ali at the end of Islam’s name.

**Sammy.** Read the prompt out loud.

**Adam.** Full name. Oh, and Ali Hassan’s got another word as well.

**Sammy.** Exactly. If you only remember part of a name, we’ve got a different search for that.

## 1:40–2:08 · Leave the desk ready

*Islam points to the last question in the terminal.*

**Islam.** And how do I tell it I’ve finished?

**Sammy.** Leave the line empty and press Enter. Wait for the terminal prompt. Now you can change the practice file. Try adding a second Sara and see if you get both ticket numbers when you open it again.

[Work through the example](../../../start/visitor-index-c/08-lookup-name.md) · [Previous episode](643-check-directory.md) · [Opening series](index.md)

[Next episode · I typed Ali. Why did Alina disappear?](645-start-of-name.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The probes visit indices 3, 5 and 4.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-index-c/08-lookup-name.md) on screen.*
-->
