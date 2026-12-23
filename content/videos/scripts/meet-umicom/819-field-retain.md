<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/819-field-retain.md

PURPOSE:
Demonstrate compare_strings.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 819 · Can a write change the visible length?

[Step 7 · Compare C strings by content](../../../start/visitor-fields-c/07-field-retain.md) · [Program and commands](../../../start/visitor-fields-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/compare_strings/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, can a write change the visible length?”

**Sammy** “Writing a zero byte creates an earlier terminator. Later bytes remain in the array.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/compare_strings/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    b[1] = '!';
    printf("After change: %s %s\n", a, b);
    printf("First byte equal: %d\n", strncmp(a, b, 1) == 0);
~~~

**Islam** “Where do the remaining characters go if I put a zero in the middle?”

**Sammy** “They can still be present in the array. A string operation stops at the new first zero. Draw the complete array and underline only the part that the string conversion will print.”

## 1:00–1:40 · Work through the example

**Sammy** “In your copy set b[1] to zero and inspect the output.”

*On @image1, draw separate arrays including the zero bytes. Mark the first differing position before revealing the comparison result.*

## 1:40–2:10 · Check the answer

**Islam** “Only H prints for b. Its storage still has four bytes.”

*Next question on @image1 · Does a matching prefix prove equality?*

*Leave the [written exercise](../../../start/visitor-fields-c/07-field-retain.md) on screen.*

[Work through the example](../../../start/visitor-fields-c/07-field-retain.md) · [Previous episode](818-field-range.md) · [Next episode](820-field-cases.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did a refused edit spoil the old order?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did a refused edit spoil the old order?

**Episode 819** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Catch a reader that overwrites the last accepted quantity when a later edit fails.

## 0:00–0:33 · Keep my four

*At the Umicom office, Sara (@image5) brings Sammy (@image2) an order for four badges.*

**Sara.** Sammy, I’m changing my order from four to three. I’ve caught the x key as well. The form’s refused it. Do I still have my four?

**Sammy.** I hope so. Have we checked?

**Sara.** We checked that it said no.

**Sammy.** Let me show you why I’d like to check one more thing.

## 0:33–1:11 · Use one slip

*Show the three attempts on @image1. Sammy keeps the original slip in view.*

![A valid four is kept after a rejected 3x, then a valid three replaces it.](../../../assets/illustrations/visitor-fields/field-retain-start.png)

**Sammy.** Imagine I write three over your four. Then I spot the x and tell you I can’t take your order.

**Sara.** Well, you’ve already changed it. Even though you told me you couldn’t.

**Sammy.** Exactly. Let’s keep the same variable through all three attempts. Before we try the bad edit, I’ll take a copy of the number in it.

## 1:11–1:34 · Compare before and after

*Switch @image1 to the before and after values. Hide the last line briefly.*

![A refused edit leaves four unchanged. A valid correction stores three.](../../../assets/illustrations/visitor-fields/field-retain-result.png)

**Sara.** Four before. Edit accepted, zero. Four afterwards. Good. Now let me put three in properly.

**Sammy.** What should you see this time?

**Sara.** Corrected, three. There it is.

## 1:34–2:02 · What did we prove?

*Sara puts her finger on the number on screen.*

**Sara.** Does that mean it’s saved on the computer as well?

**Sammy.** We’ve only checked the number in this running program. To check a file, we’d have to save it, open it again and read the order back.

[Work through the example](../../../start/visitor-fields-c/07-field-retain.md) · [Previous episode](818-field-range.md) · [Next episode](820-field-cases.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Draw separate arrays for the two copies of HI!. Keep the terminator visible. Make the edit only in the row labelled b.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-fields-c/07-field-retain.md) on screen.*

**Sammy** “Here’s a question for the next step. Does a matching prefix prove equality?”
-->
