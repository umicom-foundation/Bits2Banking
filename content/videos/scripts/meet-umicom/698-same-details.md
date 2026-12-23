<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/698-same-details.md

PURPOSE:
Demonstrate occurrences.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 698 · How do I select the last match?

[Step 6 · Find every occurrence of a character](../../../start/visitor-choice-c/06-same-details.md) · [Program and commands](../../../start/visitor-choice-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/occurrences/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how do I select the last match?”

**Sammy** “The number assigned to choice selects an entry in the result list. First use it to look up the original index. Then read that character in the text.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/occurrences/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

    size_t choice = 2;
    if (choice == 0 || choice > count) {
~~~

**Sara** “Why do I subtract one when I’ve already chosen the third match?”

**Sammy** “Choice three selects slot two in the results. Read that slot once to get the actual character position. The position is already zero-based, so leave it alone.”

## 1:00–1:40 · Work through the example

**Sammy** “Change choice to 3. Predict both the index and the character in the last line.”

*On @image1, number the characters from zero. Make a separate list of matching indices and number the choices from one.*

## 1:40–2:10 · Check the answer

**Sara** “You should see text[10] = l. Looking directly at text[3] would select a different occurrence of the same letter.”

*Next question on @image1 · What happens if I select zero?*

*Leave the [written exercise](../../../start/visitor-choice-c/06-same-details.md) on screen.*

[Work through the example](../../../start/visitor-choice-c/06-same-details.md) · [Previous episode](697-allowed-ticket.md) · [Next episode](699-selection-cases.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Are these two slips really duplicates?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Are these two slips really duplicates?

**Episode 698** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep separate tickets even when both names and quantities agree.

## 0:00–0:43 · A second visit

*Adam (@image4) brings two identical looking orders to Sammy (@image2) at the office.*

**Adam.** I’ve found the same order twice. I thought I’d save you a job and put one of them aside.

**Sammy.** Before you do, suppose I came in this morning and asked for a badge. Later somebody else joined me and I came back for another one. What would you have on the desk?

**Adam.** Two requests for one badge. Both with your name on them.

**Sammy.** Exactly. Now have another look at those slips.

## 0:43–1:15 · Read the numbers at the bottom

*Zoom to @image1. Keep the two quantities in view while Adam points at the tickets.*

![Ticket 2 and ticket 5 both carry Sam Lee and one copy. Only ticket 5 was chosen.](../../../assets/illustrations/visitor-choice/same-details-start.png)

**Adam.** Same name. Same quantity. But this one’s number two and that one’s number five.

**Sammy.** Which one did the caller want us to check?

**Adam.** The afternoon one. He’s got ticket five.

**Sammy.** Good. We know that from the conversation. The computer hasn’t got a time written down anywhere in this example.

## 1:15–1:46 · Point to the separate rows

*Switch @image1 to the PowerShell result. Sammy traces the row numbers.*

![The two orders each have one copy and occupy rows one and four.](../../../assets/illustrations/visitor-choice/same-details-result.png)

**Adam.** The first call took us to row one. The second took us to row four. So both orders are still there.

**Sammy.** Now suppose I accidentally gave both calls the number two. Would the name and quantity give me any warning?

**Adam.** No. I’d have to compare the rows.

## 1:46–2:09 · Catch the mix-up

*Adam changes the second argument on the office computer.*

**Sammy.** Run that version once. Check the last line. Then put the five back. We’ll keep both requests until we know what the person actually wanted.

[Work through the example](../../../start/visitor-choice-c/06-same-details.md) · [Previous episode](697-allowed-ticket.md) · [Next episode](699-selection-cases.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the second choice gives 10, check where the choice becomes an array index.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-choice-c/06-same-details.md) on screen.*

**Sammy** “Here’s a question for the next step. What happens if I select zero?”

The number you type or assign is a position in the result list.
-->
