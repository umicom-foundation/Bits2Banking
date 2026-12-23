<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/788-desk-cases.md

PURPOSE:
Demonstrate show_arguments.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 788 · Why use a different format for length?

[Step 8 · Inspect command-line arguments](../../../start/visitor-command-c/08-desk-cases.md) · [Program and commands](../../../start/visitor-command-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/show_arguments/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why use a different format for length?”

**Sammy** “The index is an int. The value returned by strlen is a size\_t and uses its own format.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/show_arguments/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        const char *s = argv[i];
        printf("%d [%s] %zu bytes\n", i, s, strlen(s));
    }
~~~

**Adam** “Why are there two different number conversions on this line?”

**Sammy** “The loop index is an int. The length function returns size_t. Match each conversion to its own argument even when both numbers on the screen look small.”

## 1:00–1:40 · Work through the example

**Sammy** “Run with 'BYE!' first and 'HI!' second. Match each index to its length.”

*On @image1, show the exact command before pressing Enter. Match each argument to one printed row and keep spaces inside the brackets visible.*

## 1:40–2:10 · Check the answer

**Adam** “The lengths appear as 4 and 3. The positions still start at 1.”

**Sammy** “If the shell interprets punctuation, copy the straight single quotes around the arguments.”

*Leave the [written exercise](../../../start/visitor-command-c/08-desk-cases.md) on screen.*

[Work through the example](../../../start/visitor-command-c/08-desk-cases.md) · [Previous episode](787-desk-predict.md) · [Next episode](789-proof-size.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if I give the right files in the wrong order?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if I give the right files in the wrong order?

**Episode 788** · Target 2:01 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check three prepared files against distinct expected results and return one status.

## 0:00–0:29 · A challenge for Sammy

*In the Umicom office, Islam (@image3) slides three cards across the desk to Sammy (@image2).*

**Islam.** Sammy, I've run your checks twice. All three passed this morning. This afternoon I've got two failures. I haven't changed a single file.

**Sammy.** Have you still got the command you typed?

**Islam.** Yes, and all three names are there.

**Sammy.** Let's read them in order.

## 0:29–1:07 · Follow the two numbering systems

*Zoom to @image1. Point to the argument number and then the prediction beneath it.*

![The three names after the program correspond to rows zero, one and two of the predictions.](../../../assets/illustrations/visitor-command/desk-cases-start.png)

**Sammy.** The first file goes with the first prediction. Why do those two numbers look different?

**Islam.** The command starts with the program itself. The first file comes after it. But the first prediction starts at zero.

**Sammy.** Right. What do we expect from the second file?

**Islam.** A missing quantity. And from the third one, a repeated reference.

## 1:07–1:31 · Compare the commands

*Switch @image1 to the successful PowerShell run. Islam compares it with her handwritten command.*

![All three reports agree with the table. The summary shows zero failures.](../../../assets/illustrations/visitor-command/desk-cases-result.png)

**Islam.** Oh, I've put repeat before short this afternoon.

**Sammy.** So which predictions will disagree?

**Islam.** The last two. The reader might have given me perfectly good answers to both.

## 1:31–2:01 · Put the cards back

*Islam swaps the last two cards.*

**Sammy.** Try your command in this order. Don't recompile anything.

**Islam.** Same files, same program. Just the order of the names.

**Sammy.** Exactly. That's why when somebody tells you a check failed, it's worth asking for the command as well as the message.

[Work through the example](../../../start/visitor-command-c/08-desk-cases.md) · [Previous episode](787-desk-predict.md) · [Opening series](index.md)

[Next episode · How did the wrong file pass?](789-proof-size.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “HI! has three bytes and BYE! has four in ASCII.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-command-c/08-desk-cases.md) on screen.*
-->
