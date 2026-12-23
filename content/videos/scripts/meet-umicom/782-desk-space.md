<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/782-desk-space.md

PURPOSE:
Demonstrate show_arguments.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 782 · Why subtract one?

[Step 2 · Inspect command-line arguments](../../../start/visitor-command-c/02-desk-space.md) · [Program and commands](../../../start/visitor-command-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/show_arguments/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why subtract one?”

**Sammy** “The name used to launch the program occupies slot zero. We are counting the following entries.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/show_arguments/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    printf("Arguments: %d\n", argc - 1);
    for (int i = 1; i < argc; ++i) {
~~~

**Adam** “Why does the number on screen differ from the value in main?”

**Sammy** “We’re reporting how many arguments the user supplied after the program name. Starting with the count passed into main, leave out the first entry in this invocation.”

## 1:00–1:40 · Work through the example

**Sammy** “Try just 'HI!' as the argument.”

*On @image1, show the exact command before pressing Enter. Match each argument to one printed row and keep spaces inside the brackets visible.*

## 1:40–2:10 · Check the answer

**Adam** “The count is one even though argc is two.”

*Next question on @image1 · How can I see the program name?*

*Leave the [written exercise](../../../start/visitor-command-c/02-desk-space.md) on screen.*

[Work through the example](../../../start/visitor-command-c/02-desk-space.md) · [Previous episode](781-desk-words.md) · [Next episode](783-desk-usage.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did one file name turn into two?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did one file name turn into two?

**Episode 782** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare an unquoted pair of words with one quoted argument.

## 0:00–0:37 · A name that makes sense

*Sara (@image5) brings a handwritten label to Sammy (@image2) in the Umicom office.*

**Sara.** Sammy, can I call the file Morning desk? Otherwise by the end of the day I won't know which one I'm looking at.

**Sammy.** Of course. Type the name after our little program and press Enter.

**Sara.** It's put Morning on one line and desk on the next. I only gave it one name.

**Sammy.** Well, let's have a look at what arrived.

## 0:37–1:13 · Find the space

*Zoom to @image1. Trace the brackets on the left with a pencil.*

![Without quotes two strings arrive. With double quotes a single name containing a space arrives.](../../../assets/illustrations/visitor-command/desk-space-start.png)

**Sammy.** I asked the program to put brackets around each word it received. What did you type between Morning and desk?

**Sara.** A space.

**Sammy.** And what did you use to separate the two file names in the previous example?

**Sara.** A space as well. Oh, how's it going to know which one I meant?

## 1:13–1:46 · Keep the words together

*Switch @image1 to PowerShell. Sara points out both quotation marks.*

![The first run prints Morning and desk.txt separately. The second prints both together.](../../../assets/illustrations/visitor-command/desk-space-result.png)

**Sammy.** Put a double quote before Morning and another one right at the end, after the extension. Now press Enter.

**Sara.** One pair of brackets. The space is there, but where are the quotes?

**Sammy.** They've done their job. The terminal passed the name along as one string.

## 1:46–2:08 · Try a second file

*Sara writes another name on her label.*

**Sara.** Where do I put the next file?

**Sammy.** After the closing quote. Leave a space, type the next name and count the pairs of brackets.

[Work through the example](../../../start/visitor-command-c/02-desk-space.md) · [Previous episode](781-desk-words.md) · [Next episode](783-desk-usage.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “HI! has three bytes and BYE! has four in ASCII.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-command-c/02-desk-space.md) on screen.*

**Sammy** “Here’s a question for the next step. How can I see the program name?”
-->
