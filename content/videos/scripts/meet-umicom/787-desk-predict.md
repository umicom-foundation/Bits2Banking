<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/787-desk-predict.md

PURPOSE:
Demonstrate show_arguments.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 787 · Is the final zero included?

[Step 7 · Inspect command-line arguments](../../../start/visitor-command-c/07-desk-predict.md) · [Program and commands](../../../start/visitor-command-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/show_arguments/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, is the final zero included?”

**Sammy** “strlen measures bytes before the terminating zero. The terminator still occupies storage.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/show_arguments/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        const char *s = argv[i];
        printf("%d [%s] %zu bytes\n", i, s, strlen(s));
    }
~~~

**Islam** “Why do I need more storage than the length tells me?”

**Sammy** “The length counts the bytes before the zero that ends the string. If you want to copy the whole string, leave one extra byte for that final zero.”

## 1:00–1:40 · Work through the example

**Sammy** “Count the bytes in BYE! and add one for the terminator.”

*On @image1, show the exact command before pressing Enter. Match each argument to one printed row and keep spaces inside the brackets visible.*

## 1:40–2:10 · Check the answer

**Islam** “The length is four. Its C string needs at least five bytes.”

*Next question on @image1 · Why use a different format for length?*

*Leave the [written exercise](../../../start/visitor-command-c/07-desk-predict.md) on screen.*

[Work through the example](../../../start/visitor-command-c/07-desk-predict.md) · [Previous episode](786-desk-many.md) · [Next episode](788-desk-cases.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can a rejected file earn a PASS?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can a rejected file earn a PASS?

**Episode 787** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the precise reason for rejecting a deliberately incomplete request.

## 0:00–0:34 · An unexpected result

*In the Umicom office, Adam (@image4) reads a report aloud to Sammy (@image2).*

**Adam.** Check the quantity. PASS. Sammy, can we use this file or can't we?

**Sammy.** We can't use it for the badges. What did we leave out of that file yesterday?

**Adam.** The number of badges for the last order.

**Sammy.** And why did we do that?

**Adam.** To find out if the program would notice.

## 0:34–1:14 · Predict the reason

*Zoom to @image1. Leave a beat on the missing quantity.*

![The expected result combines WRONG_QUANTITY with line 9 and no earlier reference.](../../../assets/illustrations/visitor-command/desk-predict-start.png)

**Sammy.** Exactly. We know the reader should complain. But suppose I misspell the name of the file when I run the check.

**Adam.** It'd complain about that too.

**Sammy.** Would that tell us anything about the missing quantity?

**Adam.** No, it wouldn't even have opened the file.

**Sammy.** So write down what we actually expect to hear and which line it belongs to.

## 1:14–1:45 · Two reports

*Switch @image1 to PowerShell. Hold each report with the verdict immediately below it.*

![The test passes for a quantity problem on line nine and fails for a duplicate key.](../../../assets/illustrations/visitor-command/desk-predict-result.png)

**Adam.** The first one says quantity, line nine. That's exactly what we were looking for.

**Sammy.** Now I've given the same test a file with a repeated number.

**Adam.** It's found the repeat. Why does that fail?

**Sammy.** What did we ask it to find?

## 1:45–2:08 · Read the question

*Adam reads his own prediction aloud.*

**Adam.** A quantity problem on line nine. I gave it the wrong file for that particular question.

**Sammy.** That's right. Let's give each file its own question next.

[Work through the example](../../../start/visitor-command-c/07-desk-predict.md) · [Previous episode](786-desk-many.md) · [Next episode](788-desk-cases.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Run the program with the two quoted arguments. On paper draw one pair of brackets per argument. Count only the characters inside each pair.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-command-c/07-desk-predict.md) on screen.*

**Sammy** “Here’s a question for the next step. Why use a different format for length?”
-->
