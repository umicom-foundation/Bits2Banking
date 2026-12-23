<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/580-broken-pair.md

PURPOSE:
Demonstrate score_rows.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 580 · Can we restore the previous score?

[Step 8 · Store scores in an array of structures](../../../start/visitor-rows-c/08-broken-pair.md) · [Program and commands](../../../start/visitor-rows-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/score_rows/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, can we restore the previous score?”

**Sammy** “The original second row is still available in saved.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_rows/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        printf("%u %d\n", a[i].number, a[i].value);
    printf("Saved: %d\n", saved.value);
    return 0;
~~~

**Adam** “Where should the restoration go if I want to see it?”

**Sammy** “Put it after the edit and before the first print in the loop. The copy still holds the original values. An assignment after the loop would come too late to change the lines already printed.”

## 1:00–1:40 · Work through the example

**Sammy** “Before the loop add a[1] = saved; in your copy.”

*On @image1, draw the number and value columns. Keep the saved row separate and mark the assignment before updating any displayed value.*

## 1:40–2:10 · Check the answer

**Adam** “The second printed score returns to 73.”

**Sammy** “Check that you saved the row before changing its value.”

*Leave the [written exercise](../../../start/visitor-rows-c/08-broken-pair.md) on screen.*

[Work through the example](../../../start/visitor-rows-c/08-broken-pair.md) · [Previous episode](579-ticket-edit.md) · [Next episode](581-open-list.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Sara, did you send me the whole list?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Sara, did you send me the whole list?

**Episode 580** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a clean end between requests from a missing or unterminated quantity with a repeatable file exercise.

## 0:00–0:33 · A list that stops

*Sammy (@image2) reads from a pad while Sara (@image5) looks at the monitor.*

**Sammy.** Islam, two copies. Sara… Sara, how many did you want?

**Sara.** Three. I thought I sent you that in the file.

**Sammy.** That's what I wanted to check with you. If we reach the end of a file, does that always mean we've got everything we asked for?

**Sara.** I suppose it depends where it ends.

## 0:33–1:25 · Listen for the missing answer

*Show @image1. Sammy taps the desk once for each completed line.*

![Two complete lines are followed by either nothing, a name alone, or a name and a digit without a final newline.](../../../assets/illustrations/visitor-rows/broken-pair-start.png)

**Sammy.** Listen to the first one. Islam. Two. I can finish that request. Now the file ends. Have I started asking for another visitor?

**Sara.** No. You're between visitors.

**Sammy.** Right. Second file. Same first request, then Sara, then nothing.

**Sara.** You've got half of mine.

**Sammy.** Now the third file does have your three. Look carefully. What's missing just after it?

**Sara.** The little arrow you put at the ends of the other lines.

**Sammy.** That's our newline. For this desk we've agreed every answer needs one, so we can tell when it's finished.

## 1:25–1:51 · Read the checks

*Zoom to @image1. Hold on the three results, then the total.*

![The expected result shows three checks agreeing, including both rejected second requests.](../../../assets/illustrations/visitor-rows/broken-pair-result.png)

**Sara.** How did all three checks agree when two of the files were incomplete?

**Sammy.** Because I expected those two to be refused. I also checked that Islam still had two copies every time. If either detail changes, I want to know.

## 1:51–2:14 · Change one character in the file

*Sara points back to the last sample on the pad.*

**Sara.** So if I finish that last line properly, one of your checks should complain.

**Sammy.** It should. Add the newline and try it. Then tell me whose name you expect to see in that last request.

[Work through the example](../../../start/visitor-rows-c/08-broken-pair.md) · [Previous episode](579-ticket-edit.md) · [Opening series](index.md)

[Next episode · I can see the file. Why can’t the program find it?](581-open-list.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “After the edit two scores agree, but the original middle value is still available.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-rows-c/08-broken-pair.md) on screen.*
-->
