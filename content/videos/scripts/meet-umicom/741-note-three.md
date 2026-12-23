<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/741-note-three.md

PURPOSE:
Demonstrate swap_values.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 741 · Which variables belong to main?

[Step 1 · Pass values and addresses to a function](../../../start/visitor-recheck-c/01-note-three.md) · [Program and commands](../../../start/visitor-recheck-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/swap_values/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, which variables belong to main?”

**Sammy** “Write x and y beside 1 and 2. Now add a separate row for the function parameters. Draw an arrow only when you see an address being passed.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/swap_values/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    int x = 1, y = 2;
    by_value(x, y);
~~~

**Islam** “Are these the two variables I should watch all the way through?”

**Sammy** “Yes. Keep their values visible beside each call. Later we’ll compare the values printed inside the first function with the values main still holds after it returns.”

## 1:00–1:40 · Work through the example

**Sammy** “Draw a box for each of x and y. Fill them from the initialisers.”

*On @image1, draw the caller’s variables separately from the parameters. Use arrows for pointers and record the saved integer before each exchange.*

## 1:40–2:10 · Check the answer

**Islam** “The two boxes contain 1 and 2.”

*Next question on @image1 · Does a stand for x?*

*Leave the [written exercise](../../../start/visitor-recheck-c/01-note-three.md) on screen.*

[Work through the example](../../../start/visitor-recheck-c/01-note-three.md) · [Previous episode](740-request-report.md) · [Next episode](742-note-now.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Five altogether or five more?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Five altogether or five more?

**Episode 741** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a requested final quantity from a number of extra copies.

## 0:00–0:33 · One last question

*Islam (@image3) is about to put the phone down in the Umicom office. Sammy (@image2) holds up a hand.*

**Sammy.** Islam, before you let Sam go, can you ask him one more question for me?

**Islam.** Of course. Sam, just a second. What is it, Sammy?

**Sammy.** Did he say he wants five badges, or five more badges?

**Islam.** Oh, good point. Sam, how many people are coming altogether? Five. Lovely. Thank you.

## 0:33–1:11 · Read the slip back

*Zoom to @image1. Islam puts her finger on the original three.*

![Three are already on order. Two extra bring the total to five.](../../../assets/illustrations/visitor-recheck/note-three-start.png)

**Islam.** He'd already asked for three. So I need to tell the printer we want another two.

**Sammy.** Right. Now come round here. If I give you a box on the screen that says total copies, what would you type?

**Islam.** Five. If I put two in there, he'd end up with one fewer than he started with.

## 1:11–1:47 · Read the signs

*Switch @image1 to the PowerShell example. Pause on the plus sign.*

![The old quantity is 3, the requested total is 5 and the change is plus 2.](../../../assets/illustrations/visitor-recheck/note-three-result.png)

**Sammy.** Exactly. Look at that last line. See the little plus in front of the two? That's the difference between the two orders.

**Islam.** What would happen if he called back and said only one person was coming?

**Sammy.** Start with the original three again. How many fewer?

**Islam.** Two fewer. So minus two.

## 1:47–2:10 · Leave a clear message

*Islam writes a note for the printer.*

**Sammy.** What are you going to put on that note?

**Islam.** Five altogether. Three already ordered. Please make two more.

**Sammy.** Now I can hand that to anyone here.

[Work through the example](../../../start/visitor-recheck-c/01-note-three.md) · [Previous episode](740-request-report.md) · [Next episode](742-note-now.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The names x and y belong to the caller. A separate pair of parameters receives copies of their values.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-recheck-c/01-note-three.md) on screen.*

**Sammy** “Here’s a question for the next step. Does a stand for x?”
-->
