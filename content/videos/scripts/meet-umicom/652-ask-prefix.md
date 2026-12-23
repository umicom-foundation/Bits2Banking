<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/652-ask-prefix.md

PURPOSE:
Demonstrate lower_bound.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 652 · What if the key comes before every value?

[Step 8 · Find the first value at least as large as a key](../../../start/visitor-prefix-c/08-ask-prefix.md) · [Program and commands](../../../start/visitor-prefix-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/lower_bound/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what if the key comes before every value?”

**Sammy** “Every probe takes the upper-bound branch.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/lower_bound/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    size_t lo = 0, hi = n;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
~~~

**Adam** “How can the answer be zero if the key isn’t present?”

**Sammy** “Zero is the insertion position before the first element. The separate comparison tells us whether an element there already equals the key.”

## 1:00–1:40 · Work through the example

**Sammy** “Try 1 and record the successive upper bounds.”

*On @image1, keep both equal entries visible. After each probe move one boundary and distinguish the final position from the test for equality.*

## 1:40–2:10 · Check the answer

**Adam** “They fall from 4 to 2, 1 and 0.”

**Sammy** “Returning immediately on equality can stop at the second copy.”

*Leave the [written exercise](../../../start/visitor-prefix-c/08-ask-prefix.md) on screen.*

[Work through the example](../../../start/visitor-prefix-c/08-ask-prefix.md) · [Previous episode](651-verify-prefix.md) · [Next episode](653-two-rows.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I narrow my question without reopening the file?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I narrow my question without reopening the file?

**Episode 652** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a saved visitor list for repeated keyboard questions and display a separate message for no matches.

## 0:00–0:38 · A few letters at the desk

*Sammy (@image2) turns the keyboard towards Adam (@image4). Islam (@image3) reads from the practice sheet.*

**Sammy.** Adam, do you remember what happened when you typed Ali and the computer told you there wasn’t a match?

**Adam.** Yes. You wanted the whole name. I only knew how it started.

**Sammy.** Try the same three letters this time. Before you press Enter, Islam, can you tell us who you’d expect to find?

**Islam.** Ali Hassan and Alina Noor. I’ll keep my finger on their requests.

## 0:38–1:10 · Read once and ask twice

*Zoom to @image1. Point to the single file and the two different questions.*

![Read search.txt once. The prefix Ali should list two tickets and Noor should list none.](../../../assets/illustrations/visitor-prefix/ask-prefix-start.png)

**Sammy.** We’ve read the file and made our directory. We can keep using it while the list stays the same.

**Adam.** So after I get the first answer, can I put in a different question straight away?

**Sammy.** Yes. Try Noor next. Keep an eye on which end of the name it comes from.

## 1:10–1:41 · Check the tickets

*Switch @image1 to the terminal. Hold after each prompt.*

![The first answer lists tickets four and three. Noor has no suggestion. The final prompt accepts an empty line.](../../../assets/illustrations/visitor-prefix/ask-prefix-result.png)

**Adam.** Four and three. That’s the two Islam’s got. And nothing for Noor.

**Islam.** What would you type if you wanted just Ali Hassan?

**Adam.** I could put a space after Ali and then an H.

**Sammy.** Try that as well. Then give me just Alina without the rest of her name.

## 1:41–2:10 · A longer list

*Adam leaves the last line empty and presses Enter.*

**Adam.** That’s fine with two people. What happens if I get a whole screenful of names?

**Sammy.** Good question. How many could you comfortably read at once?

**Islam.** I’d like to see a few, then ask for the next few without losing my place.

**Sammy.** Let’s do that next.

[Work through the example](../../../start/visitor-prefix-c/08-ask-prefix.md) · [Previous episode](651-verify-prefix.md) · [Opening series](index.md)

[Next episode · What do we put on the last line?](653-two-rows.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first occurrence is at position 1 even though we inspect position 2 first.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-prefix-c/08-ask-prefix.md) on screen.*
-->
