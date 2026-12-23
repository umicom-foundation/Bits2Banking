<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/602-last-start.md

PURPOSE:
Demonstrate substring.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 602 · Why does the rest of the word appear?

[Step 6 · Find a substring in C](../../../start/visitor-search-c/06-last-start.md) · [Program and commands](../../../start/visitor-search-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/substring/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, why does the rest of the word appear?”

**Sammy** “The returned pointer has no new terminator after the match.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/substring/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("Index: %td\n", hit - text);
    printf("Suffix: %s\n", hit);
    printf("Match: %.*s\n", (int)strlen(key), hit);
~~~

**Sara** “Where does the print function stop reading?”

**Sammy** “The pointer tells it where to start. It keeps reading until the terminating zero in the original text. Searching for two letters didn’t insert a terminator after them.”

## 1:00–1:40 · Work through the example

**Sammy** “Read from the second o to the end.”

*On @image1, number the bytes in the original text. Put the key underneath and mark the first complete match, if one exists.*

## 1:40–2:10 · Check the answer

**Sara** “The suffix is orld.”

*Next question on @image1 · How do we print only the match?*

*Leave the [written exercise](../../../start/visitor-search-c/06-last-start.md) on screen.*

[Work through the example](../../../start/visitor-search-c/06-last-start.md) · [Previous episode](601-case-copy.md) · [Next episode](603-search-checks.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did we miss a name right at the end?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did we miss a name right at the end?

**Episode 602** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Bound a search by the available bytes and include a match that finishes at the final letter.

## 0:00–0:31 · The final place

*Sara (@image5) brings a strip of paper to Sammy (@image2). It has a window cut out just wide enough for three letters.*

**Sara.** Sammy, you said to slide this along until I ran out of room. I stopped here.

**Sammy.** Can you see three letters through that gap?

**Sara.** Yes. A, l, i.

**Sammy.** Then before you put it down, that's one more place we ought to check. Let's work out where that is.

## 0:31–1:17 · Try the last possible start

*Zoom to @image1. Keep the left and right panels together. Sara moves the strip just one place.*

![A three-letter query can start at offset six in a nine-byte name. Starting at seven leaves only two bytes.](../../../assets/illustrations/visitor-search/last-start-start.png)

**Sammy.** Use your pencil to count along that strip with me. How many places have we got altogether, including the space?

**Sara.** Nine. And I'm looking for three letters.

**Sammy.** Take three away from nine.

**Sara.** Six. But when I see six in the program, do I stop or do I check it?

**Sammy.** Check it. That's the important bit. At six you've still got room for all three letters. Move one more place and what's left?

**Sara.** Just the l and the i.

## 1:17–1:41 · Keep the letters on the badge

*Show @image1. Sammy runs a finger under the capital A in the brackets.*

![The match starts at offset 6, has length 3 and shows Islam followed by Ali in brackets.](../../../assets/illustrations/visitor-search/last-start-result.png)

**Sara.** I typed a small a. You printed a capital.

**Sammy.** This time we're using the position and the length to pick up the letters from the original name. That way I can show you exactly what was there.

## 1:41–2:03 · Cover the whole strip

*Sara holds up a second strip as wide as the full name.*

**Sara.** What if I search for the whole thing?

**Sammy.** Nine take away nine gives zero. There's only one place to try. If you skip that last place, you'll miss the whole name as well.

[Work through the example](../../../start/visitor-search-c/06-last-start.md) · [Previous episode](601-case-copy.md) · [Next episode](603-search-checks.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If you see the entire suffix, check the precision in the last format.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-search-c/06-last-start.md) on screen.*

**Sammy** “Here’s a question for the next step. How do we print only the match?”
-->
