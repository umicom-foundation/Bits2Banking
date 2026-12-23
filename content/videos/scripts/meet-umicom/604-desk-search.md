<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/604-desk-search.md

PURPOSE:
Demonstrate substring.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 604 · What does an empty key match?

[Step 8 · Find a substring in C](../../../start/visitor-search-c/08-desk-search.md) · [Program and commands](../../../start/visitor-search-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/substring/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what does an empty key match?”

**Sammy** “An empty search string matches at the beginning.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/substring/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("Suffix: %s\n", hit);
    printf("Match: %.*s\n", (int)strlen(key), hit);
    return 0;
~~~

**Adam** “Why does the match look blank when the search succeeded?”

**Sammy** “An empty key matches at the beginning. Its length is zero, so the precision allows zero bytes to be printed. Check the index and suffix as well as the match line.”

## 1:00–1:40 · Work through the example

**Sammy** “Change the key to the empty string.”

*On @image1, number the bytes in the original text. Put the key underneath and mark the first complete match, if one exists.*

## 1:40–2:10 · Check the answer

**Adam** “The position is zero and the matched part is empty.”

**Sammy** “If you see the entire suffix, check the precision in the last format.”

*Leave the [written exercise](../../../start/visitor-search-c/08-desk-search.md) on screen.*

[Work through the example](../../../start/visitor-search-c/08-desk-search.md) · [Previous episode](603-search-checks.md) · [Next episode](605-name-edges-check.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which of these three visitors did you mean?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which of these three visitors did you mean?

**Episode 604** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Search each occupied row and show the original ticket numbers and spellings for every match.

## 0:00–0:33 · A name from memory

*Sara (@image5) hands Sammy (@image2) a note. Islam (@image3) is looking through the visitor list.*

**Sara.** Hey Sammy, could you check a badge for me please? I remember Ali. I'm not sure what the rest of the name was.

**Sammy.** I could see Ali on the first line. Would you be happy if I just gave you that one?

**Islam.** I wouldn't. Have a look a little further down the page.

## 0:33–1:22 · Keep the tickets where they are

*Show @image1. Islam points to the second name in the results, then to the corresponding name in the full list.*

![The query ali finds tickets 1, 3 and 4. Sara remains at ticket 2 on the original list.](../../../assets/illustrations/visitor-search/desk-search-start.png)

**Sara.** Hang on, Alina's come up as well.

**Sammy.** Read the first three letters of Alina.

**Sara.** A, l, i. Of course. I only asked you to look for those three letters.

**Sammy.** Right. Now look at the number beside Alina. She's second on the shorter list. What ticket did we give her when she arrived?

**Islam.** Three. Number two belongs to Sara.

**Sammy.** That's why I keep the ticket from the original list. Imagine how confusing it would be if your ticket changed every time I typed another letter.

## 1:22–1:47 · Narrow the search

*Zoom to @image1. Sara points at Ali Hassan on the last line.*

![The display shows Islam Ali, Alina Noor and Ali Hassan with tickets 1, 3 and 4.](../../../assets/illustrations/visitor-search/desk-search-result.png)

**Sara.** That's the one I was thinking of. I remember now. Ali was the first name.

**Sammy.** Try typing Ali followed by just one space. Which of those names has the three letters followed by a space?

**Sara.** Only Ali Hassan.

## 1:47–2:10 · One last question

*Islam turns back to the terminal.*

**Islam.** And if I actually want Ali as a word on its own? At the beginning or at the end?

**Sammy.** Let's work that one out. We'll need to look just either side of those three letters.

[Work through the example](../../../start/visitor-search-c/08-desk-search.md) · [Previous episode](603-search-checks.md) · [Opening series](index.md)

[Next episode · How do I find Ali without picking up Alina?](605-name-edges-check.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The remaining text is orld. The two letters we searched for are or.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-search-c/08-desk-search.md) on screen.*
-->
