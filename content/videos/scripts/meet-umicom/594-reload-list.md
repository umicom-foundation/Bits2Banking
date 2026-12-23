<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/594-reload-list.md

PURPOSE:
Demonstrate classify_character.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 594 · Does the count restart for each character?

[Step 6 · Select a branch with switch](../../../start/visitor-menu-c/06-reload-list.md) · [Program and commands](../../../start/visitor-menu-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/classify_character/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, does the count restart for each character?”

**Sammy** “The variable is created before the loop.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/classify_character/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        case ',':
            ++marks;
            puts("Punctuation");
~~~

**Sara** “Where should I look to see whether the total survives?”

**Sammy** “Find the declaration of marks. It runs once before the loop. The next punctuation character adds to the existing count because the declaration isn’t repeated on each pass.”

## 1:00–1:40 · Work through the example

**Sammy** “Use the string HI!! for a second run.”

*On @image1, follow each character to its case label. Write the running count beside the switch and point to the instruction reached after each break.*

## 1:40–2:10 · Check the answer

**Sara** “The final count is 2.”

*Next question on @image1 · Which statement does break leave?*

*Leave the [written exercise](../../../start/visitor-menu-c/06-reload-list.md) on screen.*

[Work through the example](../../../start/visitor-menu-c/06-reload-list.md) · [Previous episode](593-ticket-number.md) · [Next episode](595-check-commands.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Yesterday you told me to put quotes around the filename”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Yesterday you told me to put quotes around the filename

**Episode 594** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Ask for a replacement filename at the terminal and show the retained list after acceptance or refusal.

## 0:00–0:40 · The same file as yesterday

*Sara (@image5) brings the keyboard over to Sammy (@image2).*

**Sara.** Sammy, make your mind up please. Yesterday you told me to put quotation marks around that filename. Today it's the very same file and you want me to take them off.

**Sammy.** You're right. I left out an important detail. Who was asking you for the filename yesterday?

**Sara.** I typed it on the line where I was starting the program.

**Sammy.** And today?

**Sara.** The program was already running.

## 0:40–1:16 · Who reads the answer?

*Zoom to @image1. Sammy points under the quotation marks on the left.*

![A name passed as a shell argument needs quotes. A filename at a line prompt is typed without surrounding quotes.](../../../assets/illustrations/visitor-menu/reload-list-start.png)

**Sammy.** Yesterday the shell needed to know those two words belonged together. It used the quotation marks to work that out and passed one name to our program.

**Sara.** And when the program's already asking me, it knows to wait for the whole line?

**Sammy.** Exactly. If you type quotation marks there, our line reader keeps them along with everything else you typed.

## 1:16–1:44 · A different message

*Show @image1. Pause at the warning about line four.*

![Line 4 fails the quantity check. The program still shows Islam Ali and Sara from the current list.](../../../assets/illustrations/visitor-menu/reload-list-result.png)

**Sara.** I've left them off. It's still giving me an error.

**Sammy.** Read that message back to me.

**Sara.** Line four, expected one to five copies. Ah, it must have found the file this time.

**Sammy.** Precisely. That's the sample with the extra x after the three.

## 1:44–2:06 · Keep the working list

*Sara points to the last two names.*

**Sara.** And that's why the old list is still there.

**Sammy.** Yes. Try a separate file with just Adam and one copy. If the replacement goes through, tell me how many names you can see.

[Work through the example](../../../start/visitor-menu-c/06-reload-list.md) · [Previous episode](593-ticket-number.md) · [Next episode](595-check-commands.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Check that both punctuation cases lead to a single increment.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-menu-c/06-reload-list.md) on screen.*

**Sammy** “Here’s a question for the next step. Which statement does break leave?”
-->
