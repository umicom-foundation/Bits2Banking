<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/786-desk-many.md

PURPOSE:
Demonstrate show_arguments.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 786 · What do the square brackets reveal?

[Step 6 · Inspect command-line arguments](../../../start/visitor-command-c/06-desk-many.md) · [Program and commands](../../../start/visitor-command-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/show_arguments/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, what do the square brackets reveal?”

**Sammy** “Literal brackets mark each argument boundary. A leading or trailing space is easier to see.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/show_arguments/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        const char *s = argv[i];
        printf("%d [%s] %zu bytes\n", i, s, strlen(s));
    }
~~~

**Sara** “How can I tell whether that space was kept?”

**Sammy** “Look between the opening bracket and the first visible letter. The brackets come from the format. Any gap inside them is part of the argument and contributes to its byte count.”

## 1:00–1:40 · Work through the example

**Sammy** “Pass ' HI!' with one leading space between the quotes.”

*On @image1, show the exact command before pressing Enter. Match each argument to one printed row and keep spaces inside the brackets visible.*

## 1:40–2:10 · Check the answer

**Sara** “The space appears immediately after the opening bracket. The length is four.”

*Next question on @image1 · Is the final zero included?*

*Leave the [written exercise](../../../start/visitor-command-c/06-desk-many.md) on screen.*

[Work through the example](../../../start/visitor-command-c/06-desk-many.md) · [Previous episode](785-desk-lines.md) · [Next episode](787-desk-predict.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Should we stop at the first bad file?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Should we stop at the first bad file?

**Episode 786** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep going after a rejected file and report one status for the group.

## 0:00–0:39 · Three reports before lunch

*At the Umicom office desk, Sammy (@image2) hands Islam (@image3) three file names.*

**Sammy.** If you could check these for me before lunch, I'd appreciate it.

**Islam.** If there's something wrong with the second one, do you still want me to check the third?

**Sammy.** Yes, please. Otherwise I'll give you the second one back this afternoon and we'll both still be wondering about the third.

**Islam.** Then let's get the program to give us all three answers in one go.

## 0:39–1:12 · Keep the count

*Zoom to @image1. Follow the smaller totals along the bottom of the boxes.*

![The running count starts at zero, becomes one after short.txt and remains one after later.txt.](../../../assets/illustrations/visitor-command/desk-many-start.png)

**Sammy.** First file, three requests. No problem there. Second file, missing quantity. What are you going to keep a count of?

**Islam.** How many files I can't use. That's one so far.

**Sammy.** And now the last file looks fine.

**Islam.** I've still got one I can't use.

## 1:12–1:40 · What does three mean?

*Switch @image1 to the command line and then to the summary.*

![The second file is incomplete. The last file is still checked. One of three files was refused.](../../../assets/illustrations/visitor-command/desk-many-result.png)

**Islam.** There are a lot of threes on that screen.

**Sammy.** Pick the one at the top.

**Islam.** Three requests in the first file.

**Sammy.** And the one at the bottom?

**Islam.** Three files altogether. One of them refused.

## 1:40–2:04 · A second run

*Islam circles the first and last names on paper.*

**Sammy.** Take out the middle name from the command and try again.

**Islam.** Two files and no refusals. I'll keep the first report so we remember which file still needs fixing.

[Work through the example](../../../start/visitor-command-c/06-desk-many.md) · [Previous episode](785-desk-lines.md) · [Next episode](787-desk-predict.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the shell interprets punctuation, copy the straight single quotes around the arguments.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-command-c/06-desk-many.md) on screen.*

**Sammy** “Here’s a question for the next step. Is the final zero included?”
-->
