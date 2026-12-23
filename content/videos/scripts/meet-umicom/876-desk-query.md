<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/876-desk-query.md

PURPOSE:
Validate one score per line and check the whole file before calculating an average.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the last score is missing?

**Episode 876** · Target 2:19 · Umicom office

**Cast** Sammy, Sara and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Validate one score per line and check the whole file before calculating an average.

## 0:00–0:34 · Verify a complete file

*Sara displays two files side by side. Islam points to the third line of scores.txt.*

**Sara.** Sammy, I’ve got seventy-two and seventy-three in both files. This one has thirty-three as well. Should the program calculate two averages?

**Sammy.** What did we ask it to calculate?

**Sara.** The average of three scores.

**Sammy.** Exactly. One file has all the information we need. The other one doesn’t. Let’s see whether the program can tell us which is which before it prints a result.

## 0:34–1:23 · Check every line before reporting

*Show @image1. The program reads all three scores and checks for extra input.*

![PowerShell shows .\mean_file.exe scores.txt and the output Mean: 59.33.](../../../assets/illustrations/c-arguments/mean-file-first.png)

**Sammy.** Start with the complete file. The program reads one line at a time. It checks each line and adds the value to the total. Now we’ve reached the end of the third line. Are we ready to print?

**Islam.** We’ve got three scores. Is there another check?

**Sammy.** What if there’s a fourth score underneath?

**Islam.** We’d be ignoring it.

**Sammy.** Right. We ask for one more character. If there’s more data, we stop. We also check for errors when reading and closing the file. Only then do we print the average.

## 1:23–2:19 · Use a copy with two lines

*Show @image1. The shorter file has no third line, so the program reports the problem.*

![PowerShell shows .\mean_file.exe short.txt and the output Check line 3 or the input stream.](../../../assets/illustrations/c-arguments/mean-file-second.png)

*Align the first two lines of each file. Leave the missing third line visible as an empty space outside the shorter file.*

**Sara.** Let me try the shorter file. It says check line three or the input stream. There’s no line three.

**Sammy.** Exactly. We expected a third score and couldn’t read one. Now think about what would happen if the third score were zero.

**Sara.** That’s a real score. We’d include it and still divide by three.

**Islam.** And if the line was blank?

**Sammy.** A blank line has no number to convert. Compare that with a zero on the third line. Zero gives us a score to include in the total, while a blank line still leaves us one score short.

[Work through the example](../../../start/visitor-snapshot-c/08-desk-query.md) · [Previous episode](875-desk-changes.md) · [Next episode](877-recover-set.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we do that with one program?”


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Can we do that with one program?

**Episode 876** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Choose a command, validate its arguments and reuse the reader to list, total or find orders.

## 0:00–0:25 · Too many names

*Adam (@image4) is writing a list of program names on a note at the Umicom desk. Sammy (@image2) looks over his shoulder.*

**Sammy.** What’s all that for?

**Adam.** I’m taking over this afternoon. One program shows the list. Another gives me the totals. I’ve forgotten the one that finds a visitor.

**Sammy.** Could we make that note a little shorter?

## 0:25–1:13 · Choose the question

*Show @image1. Point to the three words above the questions.*

![List shows all rows, total summarises quantities and find also needs an order number.](../../../assets/illustrations/visitor-snapshot/desk-query-start.png)

**Sammy.** Let’s keep one program and tell it what we want. If you wanted every order, which word would you use?

**Adam.** List. Then the filename.

**Sammy.** And if I’m standing here with a slip for eighty-three?

**Adam.** Find. I’ll need the filename and the number.

**Sammy.** Exactly. What do you expect it to do if you leave the number out?

**Adam.** Show me how to ask the question. Please don’t just choose somebody for me.

## 1:13–1:45 · Try it at the desk

*Switch @image1 to the find command. Pause before revealing Lee Park’s name.*

![The find command for later.txt returns order 83 for Lee Park with two badges.](../../../assets/illustrations/visitor-snapshot/desk-query-result.png)

**Sammy.** Go on then. Whose order are you expecting?

**Adam.** Lee Park, two badges. There she is.

**Sammy.** All right, give it the opening file instead. Same question, same number.

**Adam.** She hadn’t arrived. The program ought to tell me the number’s missing.

## 1:45–2:03 · The short note

*Adam turns his note over and writes list, total and find.*

**Adam.** That’s better. And if I forget all three?

**Sammy.** Run the program on its own. It’ll show you what you can ask for.

[Work through the example](../../../start/visitor-snapshot-c/08-desk-query.md) · [Previous episode](875-desk-changes.md) · [Opening series](index.md)

[Next episode · What is a C program?](877-recover-set.md)


-->
<!-- The two C chapters now use one calculation from input to file handling. Previous links are retained for comparison.
[Next episode · Please don’t save over that file](877-recover-set.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** There’d be no number to convert. A blank line, a missing line and a line containing zero are different inputs. Try those in separate copies of the file. Keep the original so you can always go back and check the first result.
-->
