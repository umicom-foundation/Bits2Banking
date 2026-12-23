<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/785-desk-lines.md

PURPOSE:
Demonstrate show_arguments.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 785 · What happens to spaces inside quotes?

[Step 5 · Inspect command-line arguments](../../../start/visitor-command-c/05-desk-lines.md) · [Program and commands](../../../start/visitor-command-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/show_arguments/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what happens to spaces inside quotes?”

**Sammy** “The shell can group text into one argument. Quotes used for grouping are removed before the program runs.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/show_arguments/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (int i = 1; i < argc; ++i) {
        const char *s = argv[i];
        printf("%d [%s] %zu bytes\n", i, s, strlen(s));
~~~

**Adam** “Will the quotation marks appear inside the argument?”

**Sammy** “The shell uses those quotes to keep the space in a single argument. In this example the quotes themselves are removed. Check how many result lines you get.”

## 1:00–1:40 · Work through the example

**Sammy** “Use 'hello, world' as one quoted argument.”

*On @image1, show the exact command before pressing Enter. Match each argument to one printed row and keep spaces inside the brackets visible.*

## 1:40–2:10 · Check the answer

**Adam** “The brackets contain both words and the space. The program reports 12 bytes for this ASCII text.”

*Next question on @image1 · What do the square brackets reveal?*

*Leave the [written exercise](../../../start/visitor-command-c/05-desk-lines.md) on screen.*

[Work through the example](../../../start/visitor-command-c/05-desk-lines.md) · [Previous episode](784-desk-read.md) · [Next episode](786-desk-many.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can a program point to a line that isn't there?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can a program point to a line that isn't there?

**Episode 785** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Give the file name and the relevant line numbers for a rejected register.

## 0:00–0:30 · Line nine

*Sara (@image5) waves Sammy (@image2) over to the editor in the Umicom office.*

**Sara.** Sammy, can you count these lines for me? I make it eight.

**Sammy.** So do I. Why?

**Sara.** Your report says to check line nine. There isn't a line nine.

**Sammy.** Ah. Leave that one open. Let me show you something about the way we report a problem.

## 0:30–1:08 · Two numbers for a reason

*Zoom to @image1. Sara points to the first and last boxes.*

![The identifier on line seven repeats line one. Report the two line numbers together.](../../../assets/illustrations/visitor-command/desk-lines-start.png)

**Sammy.** Here's the other file you gave me. When did the program first see this reference?

**Sara.** Line one. And that's it again on line seven.

**Sammy.** If I'd only shown you line seven, what would you have done?

**Sara.** I'd have gone looking for the other one.

**Sammy.** Exactly. So we put both numbers in the message.

## 1:08–1:43 · The next expected line

*Switch @image1 to PowerShell. Pause beside the shorter file's message.*

![repeat.txt repeats the reference at lines one and seven. short.txt needs a quantity on line nine.](../../../assets/illustrations/visitor-command/desk-lines-result.png)

**Sammy.** Now come back to your eight lines. Read me the last two.

**Sara.** A reference and Sam Lee.

**Sammy.** What should come after Sam's name?

**Sara.** The number of badges. That's what should be on line nine!

**Sammy.** Yes. The number tells you where the reader was expecting the next field.

## 1:43–2:04 · Leave the sample as it is

*Sara reaches for the keyboard and pauses.*

**Sara.** Shall I fill it in?

**Sammy.** In a separate practice copy, yes. Keep the short one. We're going to need that mistake again.

[Work through the example](../../../start/visitor-command-c/05-desk-lines.md) · [Previous episode](784-desk-read.md) · [Next episode](786-desk-many.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “HI! has three bytes and BYE! has four in ASCII.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-command-c/05-desk-lines.md) on screen.*

**Sammy** “Here’s a question for the next step. What do the square brackets reveal?”
-->
