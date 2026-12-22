<!--
Umicom Bits2Banking
File: content/start/visitor-approval-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Display a mean on request

Connect a check button to a label and calculate the mean when the option is active.

Look at the unchecked option. Select it once. Divide the total of the three scores by three and compare your answer with the new label.

[Prepare the program](00-practice.md) · [Download toggle_mean.c](../../labs/native/c-workshop/toggle_mean.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/toggle_mean/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [What does the check button control?](01-review-labels.md) · [Episode 765](../../videos/scripts/meet-umicom/765-review-labels.md)
2. [Why is the result below the button?](02-review-click.md) · [Episode 766](../../videos/scripts/meet-umicom/766-review-click.md)
3. [When is the mean calculated?](03-review-counts.md) · [Episode 767](../../videos/scripts/meet-umicom/767-review-counts.md)
4. [How does the function find the right label?](04-review-back.md) · [Episode 768](../../videos/scripts/meet-umicom/768-review-back.md)
5. [Why return so early?](05-review-open.md) · [Episode 769](../../videos/scripts/meet-umicom/769-review-open.md)
6. [Why use a floating-point sum?](06-review-reread.md) · [Episode 770](../../videos/scripts/meet-umicom/770-review-reread.md)
7. [Can we show another decimal place?](07-review-again.md) · [Episode 771](../../videos/scripts/meet-umicom/771-review-again.md)
8. [Where does the text live after the call?](08-window-proof.md) · [Episode 772](../../videos/scripts/meet-umicom/772-window-proof.md)

## Review

The checkbox reveals the average rounded to two decimal places. Clearing it hides the result. If you see 59.00, check whether division happened before conversion to double.

<!-- The original description is retained with the earlier lesson below.

Show the saved and requested quantities in a window, check for changes and read back a separate copy.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Review a request in a GTK window

Before pressing **Save copy**, which number would you want to check? If you can see both the current quantity and the requested total, you can explain what the button is about to do.

Begin with two labels. Then connect a button, try cancelling and watch what happens if someone changes the file while the window is open.

![Read the quantities, add a button, cancel a decision, read a file, check again and save a separate copy.](../../assets/illustrations/visitor-approval/approval-route.png)

[Prepare the desktop tools](00-practice.md) · [Check a saved file in a terminal](../visitor-write-c/08-checked-copy.md)

## Read the window and choose an action

- [1. Read the numbers before adding a button](01-review-labels.md) · [Episode 765](../../videos/scripts/meet-umicom/765-review-labels.md)
- [2. Make the Review button answer](02-review-click.md) · [Episode 766](../../videos/scripts/meet-umicom/766-review-click.md)
- [3. Use the same numbers in the question and the labels](03-review-counts.md) · [Episode 767](../../videos/scripts/meet-umicom/767-review-counts.md)
- [4. Cancel without closing the window](04-review-back.md) · [Episode 768](../../videos/scripts/meet-umicom/768-review-back.md)

### Read the file again before saving

- [5. Put the saved quantity in the window](05-review-open.md) · [Episode 769](../../videos/scripts/meet-umicom/769-review-open.md)
- [6. Check for a change while the window is open](06-review-reread.md) · [Episode 770](../../videos/scripts/meet-umicom/770-review-reread.md)
- [7. Check the rest of the list before saving](07-review-again.md) · [Episode 771](../../videos/scripts/meet-umicom/771-review-again.md)
- [8. Save the reviewed copy from a window](08-window-proof.md) · [Episode 772](../../videos/scripts/meet-umicom/772-window-proof.md)

## Check the rule behind the window

[Write your first unit tests in C](../visitor-tests-c/index.md). Test the decision in C without reopening the window.

-->
