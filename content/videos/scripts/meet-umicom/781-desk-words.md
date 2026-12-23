<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/781-desk-words.md

PURPOSE:
Demonstrate show_arguments.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 781 · How does text get into main?

[Step 1 · Inspect command-line arguments](../../../start/visitor-command-c/01-desk-words.md) · [Program and commands](../../../start/visitor-command-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/show_arguments/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how does text get into main?”

**Sammy** “Run the program with the two quoted arguments. On paper draw one pair of brackets per argument. Count only the characters inside each pair.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/show_arguments/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

int main(int argc, char **argv)
{
~~~

**Islam** “Where are the words I typed stored?”

**Sammy** “The argument count tells us how many entries we can inspect. Each entry points to a string. In this terminal invocation the first one identifies the program.”

## 1:00–1:40 · Work through the example

**Sammy** “Run without any words after the program name. Check the first line.”

*On @image1, show the exact command before pressing Enter. Match each argument to one printed row and keep spaces inside the brackets visible.*

## 1:40–2:10 · Check the answer

**Islam** “On the shells used here the program receives its own name and reports zero extra arguments.”

*Next question on @image1 · Why subtract one?*

*Leave the [written exercise](../../../start/visitor-command-c/01-desk-words.md) on screen.*

[Work through the example](../../../start/visitor-command-c/01-desk-words.md) · [Previous episode](780-check-suite.md) · [Next episode](782-desk-space.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why does the program say three when I typed two names?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does the program say three when I typed two names?

**Episode 781** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the arguments passed to main without opening a file.

## 0:00–0:40 · A colleague brings two lists

*In the Umicom office, Islam (@image3) sets two folders beside Sammy (@image2).*

**Islam.** Here's the morning register, Sammy. And this one's from later in the day. Do you need two different programs to read them?

**Sammy.** I hope not. What if you bring me another ten tomorrow?

**Islam.** I might. How about I give you the names of the files instead?

**Sammy.** Let's try that. Type the name of the program and then the two file names, all on one line.

## 0:40–1:12 · Count from zero

*Zoom to @image1. Islam puts a finger on the first file.*

![Position zero holds the program name, one holds register.txt and two holds later.txt.](../../../assets/illustrations/visitor-command/desk-words-start.png)

**Islam.** There's my first file. Why is there something in front of it?

**Sammy.** Read me the very first thing you typed.

**Islam.** The program name.

**Sammy.** Your terminal passes that along too. Here it occupies position zero. The first file comes next, at position one.

## 1:12–1:44 · Read the count

*Switch @image1 to PowerShell. Pause beside argc.*

![PowerShell passes three strings. The example prints the two file names.](../../../assets/illustrations/visitor-command/desk-words-result.png)

**Islam.** Three. That's the program and my two names.

**Sammy.** Exactly. That count comes into our main function. Now read the two lines below it.

**Islam.** Register and later. Have we checked them?

**Sammy.** We haven't even opened them. All I've done is print the names.

## 1:44–2:09 · Try another name

*Islam takes an empty folder.*

**Islam.** What happens if I make up a name?

**Sammy.** Try it. You'll see that name too. Knowing what you asked for and being able to find it are two separate things.

[Work through the example](../../../start/visitor-command-c/01-desk-words.md) · [Previous episode](780-check-suite.md) · [Next episode](782-desk-space.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The shell passes arguments when it starts the program. The two parameters give the count and the list.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-command-c/01-desk-words.md) on screen.*

**Sammy** “Here’s a question for the next step. Why subtract one?”
-->
