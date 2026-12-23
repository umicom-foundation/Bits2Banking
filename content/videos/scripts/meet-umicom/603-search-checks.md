<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/603-search-checks.md

PURPOSE:
Demonstrate substring.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 603 · How do we print only the match?

[Step 7 · Find a substring in C](../../../start/visitor-search-c/07-search-checks.md) · [Program and commands](../../../start/visitor-search-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/substring/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how do we print only the match?”

**Sammy** “The precision limits the number of bytes printed for this short ASCII key.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/substring/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("Suffix: %s\n", hit);
    printf("Match: %.*s\n", (int)strlen(key), hit);
    return 0;
~~~

**Islam** “What does the star after the full stop stand for?”

**Sammy** “It takes the precision from the next argument. The short key supplies a length of two. The string conversion can therefore write at most two bytes starting at the match.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the precision for or.”

*On @image1, number the bytes in the original text. Put the key underneath and mark the first complete match, if one exists.*

## 1:40–2:10 · Check the answer

**Islam** “Only two bytes print.”

*Next question on @image1 · What does an empty key match?*

*Leave the [written exercise](../../../start/visitor-search-c/07-search-checks.md) on screen.*

[Work through the example](../../../start/visitor-search-c/07-search-checks.md) · [Previous episode](602-last-start.md) · [Next episode](604-desk-search.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why are those letters still highlighted?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why are those letters still highlighted?

**Episode 603** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check position, length and the absence of stale results with a repeatable table of questions.

## 0:00–0:39 · What was left behind?

*Sammy (@image2) draws a box around Ali. Islam (@image3) changes the search on her screen.*

**Islam.** Sammy, I've just put an exclamation mark after the full name. It's telling me it can't find it, but imagine that old box was still there. Which answer would I believe?

**Sammy.** Good point. How could we check that the old position really goes away before we put a box on a screen?

**Islam.** I'd probably try one name I know is there and then one I know isn't.

## 0:39–1:17 · Use the same result twice

*Show @image1. Islam follows the two numbers from the first question across to the next.*

![The first answer is a match at offset 6. The longer second query fails and both stored numbers return to zero.](../../../assets/illustrations/visitor-search/search-checks-start.png)

**Sammy.** That's exactly what I've written down here. The first time I expect a match starting at six, three letters long. The next time I want both numbers cleared.

**Islam.** Why have you used the same place to keep both answers?

**Sammy.** Because if I gave the second question a brand new empty box, I'd never find out whether I'd left something behind in the old one.

## 1:17–1:47 · Read the test report

*Zoom to @image1. Hold the nine on screen.*

![The expected result is nine search results agreeing with the table.](../../../assets/illustrations/visitor-search/search-checks-result.png)

**Islam.** Nine results agree. Where did the other seven come from?

**Sammy.** Have a look at the table in the lesson. There's a complete name, a blank answer, a repeated letter and several other things we've tried by hand.

**Islam.** How do we know the check itself is any good?

## 1:47–2:09 · Ask for the wrong answer on purpose

*Sammy writes Sara and marks both small a letters.*

**Sammy.** Let's deliberately say we expect the second a in Sara. The program should find the first. Change just that expectation in a practice copy and see whether it points you to the right row.

[Work through the example](../../../start/visitor-search-c/07-search-checks.md) · [Previous episode](602-last-start.md) · [Next episode](604-desk-search.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Find the letters o and r together in hello, world. Read from that o to the end and then read only the matched letters.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-search-c/07-search-checks.md) on screen.*

**Sammy** “Here’s a question for the next step. What does an empty key match?”
-->
