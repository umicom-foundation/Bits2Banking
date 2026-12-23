<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/558-read-keys.md

PURPOSE:
Demonstrate read_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 558 · Why does the first prompt say 1?

[Step 2 · Read and validate three scores in C](../../../start/reading-input-c/02-read-keys.md) · [Program and commands](../../../start/reading-input-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/read_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why does the first prompt say 1?”

**Sammy** “The counter starts at zero. Adding one for display gives the question a number without changing its storage position.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/read_scores/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        char line[64];
        printf("Score %zu: ", count + 1);
        if (fflush(stdout) != 0) return 1;
~~~

**Adam** “Will adding one move me to the next space?”

**Sammy** “Read the expression again. It supplies a value to printf. There’s no assignment to count here. After the call, count is still zero and the next free position is still zero.”

## 1:00–1:40 · Work through the example

**Sammy** “Compare the first prompt with the initial count.”

*On @image1, label the three spaces 0, 1 and 2. Keep the prompt number above the row and mark the next free space below it.*

## 1:40–2:10 · Check the answer

**Adam** “The screen says Score 1 while the count is zero.”

**Adam** “And when I see Score 2, which space should I be looking at?”

**Sammy** “One answer has been accepted. The next free position is scores[1]. Only the displayed question adds one to that count.”

*Show this trace on @image1 after the answer.*

~~~text
count = 1      prompt = Score 2      next = scores[1]
~~~

*Next question on @image1 · How can I see the question before typing?*

*Leave the [written exercise](../../../start/reading-input-c/02-read-keys.md) on screen.*

[Work through the example](../../../start/reading-input-c/02-read-keys.md) · [Previous episode](557-name-preview.md) · [Next episode](559-badge-word.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did you get two answers out of one key?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did you get two answers out of one key?

**Episode 558** · Target 2:21 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a character read from a whole line and keep EOF separate from ordinary input.

## 0:00–0:33 · Two readings

*Adam (@image4) finds Sammy (@image2) testing the desk codes. There are two empty boxes on a sheet of paper.*

**Adam.** Hey Sammy, why have you drawn two boxes? The desk over there is just B.

**Sammy.** That’s what I’d like you to try for me. I’m going to ask the computer to read twice. How many times do you reckon it will stop and wait for you?

**Adam.** Twice. Unless you’ve already given it one answer.

## 0:33–1:08 · Count the keys

*Bring up @image1. Sammy covers the last two panels with a sheet while Adam demonstrates.*

![The first call takes B. The next call can take the newline.](../../../assets/illustrations/visitor-input/read-keys-start.png)

**Sammy.** Go ahead. Put the letter in.

**Adam.** B. Nothing’s happened.

**Sammy.** What would you normally do now?

**Adam.** Press Enter.

**Sammy.** How many keys did you use?

**Adam.** Two. But you can’t put Enter on a desk sign.

**Sammy.** No, you wouldn’t want to. It tells us where that line ends. Let’s see whether the program can actually read it.

## 1:08–1:53 · Give the unseen character a name

*Reveal the PowerShell result on @image1. Adam reads the two numbered lines.*

![Typing B and pressing Enter produces Read 1: B and Read 2: newline.](../../../assets/illustrations/visitor-input/read-keys-result.png)

**Adam.** Read one, B. Read two, newline. I didn’t type the word newline.

**Sammy.** I put that word in the program so you could see what we found. Otherwise we’d be pointing at an empty bit of screen. The instruction called getchar takes the next byte. On this terminal your letter came first. The newline was waiting just behind it.

**Adam.** What if I put B and C in before I press Enter?

**Sammy.** Write your prediction in the two boxes.

## 1:53–2:21 · An extra letter

*Adam writes B and C. Sammy lets him try a second run.*

**Adam.** B and C. So what’s happened to the newline?

**Sammy.** We stopped after two reads. There was still something waiting.

**Adam.** Is that why your next question sometimes answers itself?

**Sammy.** Remember that. We’ll need it when we ask for the desk after the name.

[Work through the example](../../../start/reading-input-c/02-read-keys.md) · [Previous episode](557-name-preview.md) · [Next episode](559-badge-word.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The sum is 178. The mean is about 59.33.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/reading-input-c/02-read-keys.md) on screen.*

**Sammy** “Here’s a question for the next step. How can I see the question before typing?”
-->
