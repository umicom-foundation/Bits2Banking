<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/784-desk-read.md

PURPOSE:
Demonstrate show_arguments.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 784 · Why stop before argc?

[Step 4 · Inspect command-line arguments](../../../start/visitor-command-c/04-desk-read.md) · [Program and commands](../../../start/visitor-command-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/show_arguments/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why stop before argc?”

**Sammy** “The entry at argc is a null pointer. It does not point to a string for strlen.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/show_arguments/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("Arguments: %d\n", argc - 1);
    for (int i = 1; i < argc; ++i) {
        const char *s = argv[i];
~~~

**Islam** “What would I find at the position equal to the count?”

**Sammy** “C supplies a null pointer there. It marks the end of the pointer array. It doesn’t point to a string that you can pass to the string conversion.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the initial index. Write the legal indices for the original command.”

*On @image1, show the exact command before pressing Enter. Match each argument to one printed row and keep spaces inside the brackets visible.*

## 1:40–2:10 · Check the answer

**Islam** “Slots 0, 1 and 2 hold strings. The loop prints slots 1 and 2.”

*Next question on @image1 · What happens to spaces inside quotes?*

*Leave the [written exercise](../../../start/visitor-command-c/04-desk-read.md) on screen.*

[Work through the example](../../../start/visitor-command-c/04-desk-read.md) · [Previous episode](783-desk-usage.md) · [Next episode](785-desk-lines.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why can’t the program open a file I can see?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why can’t the program open a file I can see?

**Episode 784** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read one register by path and distinguish a missing name from a file that cannot be opened.

## 0:00–0:32 · Two folders

*In the Umicom office, Islam (@image3) points out a file to Sammy (@image2).*

**Islam.** Here it is, Sammy. I've got the file open in the editor. Why does your program say it can't open it?

**Sammy.** Show me where you've saved it.

**Islam.** In my Documents folder.

**Sammy.** And where are you running the program?

**Islam.** In the practice folder. Does that make a difference?

## 0:32–1:07 · A name without a folder

*Zoom to @image1. Point to the name in the first box.*

![The command supplies register.txt. The reader checks the file and reports three requests.](../../../assets/illustrations/visitor-command/desk-read-start.png)

**Sammy.** See what you've given the program here? Just a name. It looks for that name in the folder it's working in.

**Islam.** So the fact I've got the right file open in the editor doesn't help it.

**Sammy.** Exactly. Let's check the folder in PowerShell and look at the names listed there.

## 1:07–1:41 · Read the message

*Switch @image1 to the terminal. Compare the two replies.*

![The first file holds three requests. The second command points to an absent file.](../../../assets/illustrations/visitor-command/desk-read-result.png)

**Sammy.** With our practice register here, it opens the file and counts three requests. Now I'll give it a name we know isn't here.

**Islam.** There's the message I got.

**Sammy.** You could also see that message if the file was there but you didn't have permission to read it.

## 1:41–2:07 · Check the copy

*Islam points to the practice folder.*

**Islam.** I'll save a separate practice copy here. I want to keep my original.

**Sammy.** Good idea. Check the spelling and extension, run the same command again and tell me how many requests it finds.

[Work through the example](../../../start/visitor-command-c/04-desk-read.md) · [Previous episode](783-desk-usage.md) · [Next episode](785-desk-lines.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Run the program with the two quoted arguments. On paper draw one pair of brackets per argument. Count only the characters inside each pair.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-command-c/04-desk-read.md) on screen.*

**Sammy** “Here’s a question for the next step. What happens to spaces inside quotes?”
-->
