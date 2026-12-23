<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/860-book-two.md

PURPOSE:
Demonstrate save_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 860 · Does reaching the end prove success?

[Step 8 · Read back an array of scores](../../../start/visitor-book-c/08-book-two.md) · [Program and commands](../../../start/visitor-book-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/save_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, does reaching the end prove success?”

**Sammy** “The last conversion should have no more input. An I/O error can also prevent a conversion, so the stream error flag matters.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/save_array/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    char extra;
    if (fscanf(in, " %c", &extra) != EOF || ferror(in)) ok = 0;
    if (fclose(in) != 0) ok = 0;
~~~

**Adam** “If that last conversion reports the end marker, what else could have happened?”

**Sammy** “An input error can also prevent the conversion. Check the stream’s error indicator separately. Only a clean end and the earlier successful comparisons support the final message.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the original code and follow both conditions after the final row.”

*On @image1, line up the expected elements with the converted fields. Keep the final check for extra input visible after the loop.*

## 1:40–2:10 · Check the answer

**Adam** “The read reports EOF with no error. A successful close leaves Verified.”

**Sammy** “If the values print but verification fails, look for additional characters after the expected fields.”

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-book-c/08-book-two.md) on screen.*

[Work through the example](../../../start/visitor-book-c/08-book-two.md) · [Previous episode](859-book-add.md) · [Next episode](861-restore-empty.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “All I did was add one order. Can you check?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# All I did was add one order. Can you check?

**Episode 860** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reopen two files and verify the shared rows, the new entry and both counts.

## 0:00–0:30 · A familiar sentence

*Sammy (@image2) is getting ready to leave the Umicom office. Adam (@image4) takes his seat at the desk.*

**Sammy.** I’ve only added one order this afternoon. Everything else is exactly as you left it.

**Adam.** That’s what you told me last week when you changed the spelling of my name.

**Sammy.** All right, fair enough. What would you like me to show you?

**Adam.** Both files please.

## 0:30–1:19 · Keep them apart

*Show @image1. Trace straight across each shared row before moving down a line.*

![The two morning orders have the same positions and quantities. Only the afternoon book contains Nura.](../../../assets/illustrations/visitor-book/book-two-start.png)

**Sammy.** Shall I open the morning one and then the afternoon one in the same book?

**Adam.** No, because I need to see them together. I want to check Dana against Dana and Sam against Sam.

**Sammy.** What about Nura?

**Adam.** I’ll look for her number in the morning one first. If it’s there already, you haven’t added a new number.

**Sammy.** And if it’s missing?

**Adam.** I still need to see her details in the afternoon one.

## 1:19–1:49 · Two answers

*Switch @image1 to the two comparisons. Hold after the first answer.*

![The program confirms that both original entries agree and that only the later book contains Nura’s order 43.](../../../assets/illustrations/visitor-book/book-two-result.png)

**Sammy.** First answer?

**Adam.** The original rows are the same.

**Sammy.** Second?

**Adam.** Forty-three is new, it’s for Nura and she wants one badge. All right, I believe you now.

**Sammy.** You could have just taken my word for it.

## 1:49–2:09 · What if a page is missing?

*Adam puts a sheet across the bottom half of the paper file.*

**Adam.** Before you go, what would that program tell me if this was all I could read?

**Sammy.** Now that’s worth trying. Let’s make a practice copy first.

[Work through the example](../../../start/visitor-book-c/08-book-two.md) · [Previous episode](859-book-add.md) · [Opening series](index.md)

[Next episode · Does a blank page mean nobody came in?](861-restore-empty.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Line 3 is checked against element 2. The reader then checks for extra text.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-book-c/08-book-two.md) on screen.*
-->
