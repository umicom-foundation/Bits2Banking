<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/700-ask-ticket.md

PURPOSE:
Demonstrate occurrences.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 700 · What if the search finds nothing?

[Step 8 · Find every occurrence of a character](../../../start/visitor-choice-c/08-ask-ticket.md) · [Program and commands](../../../start/visitor-choice-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/occurrences/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what if the search finds nothing?”

**Sammy** “When count is zero the display loop has no entries to print. The selection rule must still apply even though the result list is empty.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/occurrences/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    }
    size_t index = positions[choice - 1];
    printf("Selected: text[%zu] = %c\n", index, text[index]);
~~~

**Adam** “What keeps the program from reading an unfilled slot?”

**Sammy** “The result count is zero. Every positive choice exceeds that count, so control leaves before the selection line. Trace the guard immediately above it in the complete program.”

## 1:00–1:40 · Work through the example

**Sammy** “Change target to uppercase 'L'. Leave choice at 2. Compare the output with the lowercase search.”

*On @image1, number the characters from zero. Make a separate list of matching indices and number the choices from one.*

## 1:40–2:10 · Check the answer

**Adam** “Matches is zero. The program refuses the selection. Capital and lowercase letters are different character values.”

**Sammy** “If the second choice gives 10, check where the choice becomes an array index.”

*Leave the [written exercise](../../../start/visitor-choice-c/08-ask-ticket.md) on screen.*

[Work through the example](../../../start/visitor-choice-c/08-ask-ticket.md) · [Previous episode](699-selection-cases.md) · [Next episode](701-copy-request.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Should I type two or five?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Should I type two or five?

**Episode 700** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Show all exact matches from a file and accept one complete ticket reply.

## 0:00–0:37 · A caller returns

*Islam (@image3) covers the phone for a moment. Sammy (@image2) is at the terminal and Sara (@image5) has the paper list.*

**Islam.** Sammy, Sam Lee’s back on the phone. I’ve got the number this time. He says five.

**Sara.** Good. I’ll open the second answer. So I type two?

**Sammy.** Hang on a second. Have a look at the first answer before you press Enter.

**Sara.** Oh, the first answer actually says ticket two. If I typed two, I’d get the first one.

## 0:37–1:10 · Look at the printed slip

*Zoom to @image1. Islam holds up the five from the call.*

![The screen offers tickets two and five. Entering five selects the second request and shows three copies.](../../../assets/illustrations/visitor-choice/ask-ticket-start.png)

**Sammy.** We could have designed a menu where you type the position in the results. What did we ask for on this screen?

**Islam.** The number on the slip.

**Sammy.** Right. It’s the same number the caller’s reading to you. Nobody has to explain what order the names happen to be in on our computer.

## 1:10–1:34 · Type the number

*Switch @image1 to the terminal. Sara types five and presses Enter.*

![Typing ticket five opens the request with three copies.](../../../assets/illustrations/visitor-choice/ask-ticket-result.png)

**Sara.** Ticket five, Sam Lee, three copies.

**Islam.** He’s confirmed that’s his order. He’d like one more, please.

**Sara.** Have I changed it yet?

**Sammy.** No. All you’ve done is open the request and read it back.

## 1:34–2:06 · One last check

*Sara keeps her finger on the fifth request.*

**Sammy.** Try ticket two on a second run. What would you expect to see?

**Sara.** Same name, one copy. We need to leave that one alone.

**Sammy.** Exactly. Keep that thought. When we change ticket five, that’s the first thing I’d like you to check.

[Work through the example](../../../start/visitor-choice-c/08-ask-ticket.md) · [Previous episode](699-selection-cases.md) · [Opening series](index.md)

[Next episode · If I change the copy, what happens to the original?](701-copy-request.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The second match is at character index 3. The last is at index 10.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-choice-c/08-ask-ticket.md) on screen.*
-->
