<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/565-two-answers.md

PURPOSE:
Demonstrate read_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 565 · How does text become an integer?

[Step 9 · Read and validate three scores in C](../../../start/reading-input-c/09-two-answers.md) · [Program and commands](../../../start/reading-input-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/read_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how does text become an integer?”

**Sammy** “The conversion reads decimal digits and returns a long. The end pointer tells us where the conversion stopped.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/read_scores/step-9.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        errno = 0;
        long value = strtol(line, &end, 10);
        if (line == end || *end != '\0' || errno == ERANGE ||
~~~

**Sara** “Does the ten limit me to ten digits?”

**Sammy** “Ten specifies the base. Every place is worth ten times the one to its right. With that base specified, a leading zero doesn’t change the way the remaining digits are read.”

## 1:00–1:40 · Work through the example

**Sammy** “Enter 072. Compare the argument 10 with the number of characters you typed.”

*On @image1, keep the entered text visible. Mark the first unconverted character and follow the checks in the order written.*

## 1:40–2:10 · Check the answer

**Sara** “The base is ten. The value is 72 even with the leading zero.”

**Sara** “How many digits did the conversion actually use?”

**Sammy** “Count from the beginning of 072 to the position the end pointer reaches. Three digits were read, even though we normally write the value with just two.”

*Show this trace on @image1 after the answer.*

~~~text
Text = 072     value = 72     end points to the terminator
~~~

*Next question on @image1 · Does a blank line count as zero?*

*Leave the [written exercise](../../../start/reading-input-c/09-two-answers.md) on screen.*

[Work through the example](../../../start/reading-input-c/09-two-answers.md) · [Previous episode](564-last-line.md) · [Next episode](566-copy-count.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why are you asking me for my name again?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why are you asking me for my name again?

**Episode 565** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use one bounded line reader twice with different field sizes and explicit status handling.

## 0:00–0:38 · A familiar form

*Islam (@image3) pulls up a chair next to Sara (@image5). Sammy (@image2) watches from the other side of the reception desk.*

**Islam.** You know what really annoys me about filling in a form? You make one little mistake right at the end and it asks you to type the whole lot again.

**Sara.** Give me your name. I promise I’ll only ask you once.

**Islam.** You can use Sara Ali this time. Desk, Reception.

**Sammy.** There’s our long desk name again. What exactly would you like to keep?

## 0:38–1:35 · Separate places

*Put the two field cards on @image1. Sara points to the different numbers in brackets.*

![The same reader puts the first complete answer into name and the second into desk.](../../../assets/illustrations/visitor-input/two-answers-start.png)

**Sara.** The name is fine. I’ve kept that in the first array. I only need a different answer in the second one.

**Islam.** Are you writing the code that checks the length twice?

**Sammy.** Look at the two calls in the lesson. They both use the same function. We give it the question, where to put the answer and how much room it has.

**Islam.** Why do I have to tell it the size? Can’t it look?

**Sammy.** Once you give that function an address, the address alone doesn’t tell it how many bytes you set aside. That’s why we send the size along with it.

## 1:35–1:54 · One question returns

*Bring up the terminal on @image1. Pause after the second Desk prompt.*

![Sara Ali is retained while an overlong desk code is replaced by East.](../../../assets/illustrations/visitor-input/two-answers-result.png)

**Sara.** What’s it asking for now?

**Islam.** Just the desk. East.

**Sara.** And what’s on the last line?

**Islam.** Sara Ali at East. Lovely. It’s remembered the name.

## 1:54–2:13 · A distinction

*Islam looks back at the first field.*

**Islam.** Has that gone into a database somewhere?

**Sammy.** No. It’s only in the program while we’re doing the exercise. When this run ends, so does that little record.

[Work through the example](../../../start/reading-input-c/09-two-answers.md) · [Previous episode](564-last-line.md) · [Next episode](566-copy-count.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the prompt repeats, check for unwanted characters after the number.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/reading-input-c/09-two-answers.md) on screen.*

**Sammy** “Here’s a question for the next step. Does a blank line count as zero?”
-->
