<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/729-two-line-numbers.md

PURPOSE:
Demonstrate scan_stream.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 729 · Why count inside the loop?

[Step 5 · Read integers from a stream](../../../start/visitor-register-c/05-two-line-numbers.md) · [Program and commands](../../../start/visitor-register-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/scan_stream/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why count inside the loop?”

**Sammy** “Entering the body proves that one value was stored. A failed conversion cannot increase the count.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/scan_stream/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
            printf("%d\n", n);
            ++count;
        }
~~~

**Adam** “If the first read fails, will we count it as an attempt?”

**Sammy** “We’re counting successful conversions. The condition runs before the body, so the increment can happen only when the call has assigned a new integer.”

## 1:00–1:40 · Work through the example

**Sammy** “Use an empty string as the input. Predict how many times the body runs.”

*On @image1, mark the unread part of the stream. Display the conversion result separately from the value assigned, and count only successful assignments.*

## 1:40–2:10 · Check the answer

**Adam** “The first read reaches the end. The program reports zero scores.”

*Next question on @image1 · Can I just retry the failed conversion?*

*Leave the [written exercise](../../../start/visitor-register-c/05-two-line-numbers.md) on screen.*

[Work through the example](../../../start/visitor-register-c/05-two-line-numbers.md) · [Previous episode](728-absent-count.md) · [Next episode](730-file-reference.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why give me two line numbers for one mistake?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why give me two line numbers for one mistake?

**Episode 729** · Target 2:01 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Give the person correcting a duplicate the location of both entries.

## 0:00–0:36 · A vague message

*Sara (@image5) brings a list to Sammy (@image2) in the Umicom office.*

**Sara.** Sammy, can you help me? Somebody's written “repeated number” at the top of this page.

**Sammy.** Which number?

**Sara.** That's what I wanted to ask you.

**Sammy.** All right, let's be a bit more helpful than that. Take the first request. Read me the number slowly and I'll look down the page.

**Sara.** R, dash, zero zero four two.

## 0:36–1:08 · Mark both places

*Zoom to @image1. Sammy draws attention to the highlighted reference on each side.*

![Line 7 repeats the reference on line 1. Line 4 belongs to Dana.](../../../assets/illustrations/visitor-register/two-line-numbers-start.png)

**Sammy.** There it is again. Where did you see it?

**Sara.** Line one. Where did you find yours?

**Sammy.** Line seven. So if you were writing that message again, what would you tell me?

**Sara.** I'd put both those line numbers on it. I don't want you to go looking all over again.

## 1:08–1:36 · Go straight to the problem

*Switch @image1 to the two line numbers in PowerShell.*

![The program asks for lines 1 and 7 and reports a repeated reference.](../../../assets/illustrations/visitor-register/two-line-numbers-result.png)

**Sammy.** Exactly. Those are the two places I need to check against the original slips.

**Sara.** Can you tell from the computer which one is right?

**Sammy.** No. The first request might be the one somebody copied incorrectly. Being first doesn't make it correct.

## 1:36–2:01 · A different pair

*Sara moves her finger to Dana’s number.*

**Sara.** What if I copy Dana's reference onto the last request instead?

**Sammy.** Try it on your practice copy. Write down the two line numbers before you run the program.

[Work through the example](../../../start/visitor-register-c/05-two-line-numbers.md) · [Previous episode](728-absent-count.md) · [Next episode](730-file-reference.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Each group gives one assignment. The next attempt reaches the end of the stream.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-register-c/05-two-line-numbers.md) on screen.*

**Sammy** “Here’s a question for the next step. Can I just retry the failed conversion?”
-->
