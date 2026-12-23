<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/744-note-position.md

PURPOSE:
Demonstrate swap_values.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 744 · Where did the exchange go?

[Step 4 · Pass values and addresses to a function](../../../start/visitor-recheck-c/04-note-position.md) · [Program and commands](../../../start/visitor-recheck-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/swap_values/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, where did the exchange go?”

**Sammy** “The function ends and its local variables cease to exist. Neither assignment targeted x or y.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/swap_values/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    by_value(x, y);
    printf("After copies: %d %d\n", x, y);
    swap(&x, &y);
~~~

**Islam** “Did the first print give the wrong answer?”

**Sammy** “Read the variable names in the two calls. The first prints the local parameters after their exchange. The second prints the caller’s variables, which that exchange never touched.”

## 1:00–1:40 · Work through the example

**Sammy** “Read the second line and identify which two variables printf reads.”

*On @image1, draw the caller’s variables separately from the parameters. Use arrows for pointers and record the saved integer before each exchange.*

## 1:40–2:10 · Check the answer

**Islam** “The caller still prints 1 and 2.”

*Next question on @image1 · What does the ampersand pass?*

*Leave the [written exercise](../../../start/visitor-recheck-c/04-note-position.md) on screen.*

[Work through the example](../../../start/visitor-recheck-c/04-note-position.md) · [Previous episode](743-note-value.md) · [Next episode](745-note-spelling.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did the old row give me the wrong order?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the old row give me the wrong order?

**Episode 744** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Find the position again using the saved reference and demonstrate why a saved row can be misleading.

## 0:00–0:33 · A perfectly good name

*Adam (@image4) points to the last row on an Umicom office screen. Sammy (@image2) reads from a slip.*

**Adam.** I found him. Sam Lee. Bottom of the list, just where you said.

**Sammy.** Great. How many badges?

**Adam.** One.

**Sammy.** Are you sure? I've got three written down here.

**Adam.** You can see it yourself. That's definitely Sam Lee.

**Sammy.** I believe you. Do me a favour. Read the number beside his name.

## 0:33–1:11 · Compare the ends

*Zoom to @image1. Trace the old bottom row straight across before following the reference.*

![The two Sam Lee entries exchange places. R-0137 moves from row two to row zero.](../../../assets/illustrations/visitor-recheck/note-position-start.png)

**Adam.** Ends in forty-two. What have you got?

**Sammy.** One three seven.

**Adam.** Oh, there he is, right at the top. Who moved him?

**Sammy.** Somebody put the last request first. What's interesting is that we still have a last row and we still have the same name on it.

**Adam.** Even checking the name wouldn't have helped.

## 1:11–1:44 · Look for the slip

*Switch @image1 to the search result. Give Adam time to read the two references.*

![The old row now contains R-0042. The program finds R-0137 at row zero with three copies.](../../../assets/illustrations/visitor-recheck/note-position-result.png)

**Sammy.** So which number should I give the computer when I come back?

**Adam.** The one on your slip. Let the computer work out where it is today.

**Sammy.** Right. It says row zero. What does that mean?

**Adam.** First place in the array. And three copies this time.

## 1:44–2:02 · A better reminder

*Adam crosses out “bottom” on his own note.*

**Sammy.** What did you write instead?

**Adam.** The reference. And I've left enough room for both zeros next time.

[Work through the example](../../../start/visitor-recheck-c/04-note-position.md) · [Previous episode](743-note-value.md) · [Next episode](745-note-spelling.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Write x and y beside 1 and 2. Now add a separate row for the function parameters. Draw an arrow only when you see an address being passed.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-recheck-c/04-note-position.md) on screen.*

**Sammy** “Here’s a question for the next step. What does the ampersand pass?”
-->
