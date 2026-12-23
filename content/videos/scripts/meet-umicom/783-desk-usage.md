<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/783-desk-usage.md

PURPOSE:
Demonstrate show_arguments.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 783 · How can I see the program name?

[Step 3 · Inspect command-line arguments](../../../start/visitor-command-c/03-desk-usage.md) · [Program and commands](../../../start/visitor-command-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/show_arguments/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how can I see the program name?”

**Sammy** “The loop starts at one to skip the launch name. Starting at zero includes it.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/show_arguments/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("Arguments: %d\n", argc - 1);
    for (int i = 1; i < argc; ++i) {
        const char *s = argv[i];
~~~

**Sara** “Will I see the full path if I start the loop at zero?”

**Sammy** “Read what this invocation supplied in its first entry. It may be a short name or include a path. You shouldn’t assume it always gives an absolute path.”

## 1:00–1:40 · Work through the example

**Sammy** “Change the initial index to zero and repeat the original command.”

*On @image1, show the exact command before pressing Enter. Match each argument to one printed row and keep spaces inside the brackets visible.*

## 1:40–2:10 · Check the answer

**Sara** “The extra line at position zero depends on the path used to start the program.”

*Next question on @image1 · Why stop before argc?*

*Leave the [written exercise](../../../start/visitor-command-c/03-desk-usage.md) on screen.*

[Work through the example](../../../start/visitor-command-c/03-desk-usage.md) · [Previous episode](782-desk-space.md) · [Next episode](784-desk-read.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if I forget the file name?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if I forget the file name?

**Episode 783** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the argument count before reading the first file name.

## 0:00–0:38 · An incomplete command

*Adam (@image4) taps Enter a little too soon at a desk in the Umicom office. Sammy (@image2) leans over.*

**Adam.** Oh, I meant to put the name on the end. Did I just ask it to open something?

**Sammy.** You asked it to start. You haven't told it what to open. If you were writing this program, what would you do?

**Adam.** I'd put something on the screen to remind me what to type.

**Sammy.** Good. How do you know the name is missing?

## 0:38–1:14 · Count before reading

*Zoom to @image1. Adam reads the three counts in turn.*

![Only a count of two gives exactly one file argument here.](../../../assets/illustrations/visitor-command/desk-usage-start.png)

**Adam.** One means I've only given it the program name. Two means I've given it a file as well.

**Sammy.** And three?

**Adam.** I've given it two names. But we only wanted one.

**Sammy.** Exactly. Only the middle case has the right number. That's when we can look at the first character of the name.

## 1:14–1:44 · A one-line reminder

*Switch @image1 to the two PowerShell commands.*

![The first run asks for a file. The second displays the supplied name.](../../../assets/illustrations/visitor-command/desk-usage-result.png)

**Adam.** Shall I type the word FILE there in capitals?

**Sammy.** That's where your file name goes. Type register dot txt instead.

**Adam.** Now it says chosen file. That's the one I wanted.

**Sammy.** And if it's a name with a space?

## 1:44–2:07 · Put it into practice

*Adam picks up the Morning desk label.*

**Adam.** I'd put quotes around the whole name. Otherwise I'd get the message again.

**Sammy.** Try both ways. It's the same program, so pay attention to the count.

[Work through the example](../../../start/visitor-command-c/03-desk-usage.md) · [Previous episode](782-desk-space.md) · [Next episode](784-desk-read.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the shell interprets punctuation, copy the straight single quotes around the arguments.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-command-c/03-desk-usage.md) on screen.*

**Sammy** “Here’s a question for the next step. Why stop before argc?”
-->
