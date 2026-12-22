---
hide:
  - footer
---

# Edit a line of text

Introduction to Computers · Lesson 2 of 8

The document from lesson 1 contains the letter `A`. You’re going to make it read `ABC`. We’ll deliberately leave out the middle letter so you can see how the position of the cursor affects an edit.

## 1. Type the first and last letters

1. Click immediately after A. Hold Shift, press C and release both keys.
2. You should see `AC` with no space between the letters. If you see `CA`, the insertion point was before A. Use Edit → Undo, then click after A and try again.
3. Press the left arrow once. The insertion point should now be between A and C.

![The editor shows A followed immediately by C.](../../assets/illustrations/computer-basics/file-insert-1.png)

*Press the left arrow once if the insertion point is just after C.*

## 2. Insert the missing letter

Hold Shift and press B. Look at C. It has moved to the right. You’ve inserted one character without having to type the rest of the line again.

![The editor now reads ABC.](../../assets/illustrations/computer-basics/file-insert-2.png)

*The original C has moved one place to the right.*

## 3. Compare a cursor with a selection

1. Choose Edit → Select All. The letters should be highlighted.
2. With the letters selected, type a capital A. In an ordinary text editor the selected text is replaced.
3. Choose Edit → Undo once. Check that `ABC` is back. Leave the line in that state.

## Check your understanding

A thin line marks where the next character will go. A highlighted block identifies the text that typing will replace. Before making an edit, check which of the two you can see.

[Course contents](index.md) · [Previous · Introduction to Computers and Applications](01-learning-at-your-own-pace.md) · [Next · Save a file and find it again](03-files-folders-and-saving.md) · [Video script 6](../../videos/scripts/meet-umicom/06-edit-one-word.md)

[Original reading and activities](../../courses/computing-from-the-beginning/lessons/02-input-instructions-and-results.html) · [Words explained](../../courses/learning-computer-architecture/glossary.html)

<span id="information-travels-through-a-task"></span><span id="the-parts-you-can-touch"></span><span id="a-worked-example-a-greeting"></span><span id="useful-limits-of-the-model"></span><span id="try-it-step-by-step"></span><span id="check-your-understanding"></span><span id="before-you-continue"></span>

<!-- Use the same three characters in the editor, saved file and character table. Keep the previous exercise for source review.
# Edit a line and add the charger

Introduction to Computers · Lesson 2 of 8

The laptop has a charger. Add it to the note, then correct an imprecise description. Use the document you left open in lesson 1.

## Edit the note

1. Click just after `laptop` and press **Enter**. Type `Accessory: cable`. The keys you press are input. The letters the editor draws are output.
2. With the cursor just after `cable`, press **Backspace** five times (the backward delete key on a Mac). The word disappears one letter at a time. Leave the space after the colon.
3. Type `charger`. The editor inserts the new letters at the cursor. This changes the document on screen.

## What you should see

```text
Equipment handover
Item: laptop
Accessory: charger
```

The third line now says exactly which accessory goes with the laptop. You have changed an existing entry without retyping the whole note.

**If you get a different result.** If you remove too much, choose **Edit → Undo** to reverse the last change. Put the cursor where the correction belongs and finish the line.

[Previous · Open a text editor](01-learning-at-your-own-pace.md) · [Course contents](index.md) · [Next · Save and reopen a file](03-files-folders-and-saving.md)


-->
<!-- Bookmarks to earlier sections land beside the link to the original reading. -->


<!-- markdownlint-disable-next-line MD033 -->
<!-- Use the same three characters in the editor, saved file and character table. Keep the previous exercise for source review.

<span id="information-travels-through-a-task"></span><span id="the-parts-you-can-touch"></span><span id="a-worked-example-a-greeting"></span><span id="useful-limits-of-the-model"></span><span id="try-it-step-by-step"></span><span id="check-your-understanding"></span><span id="before-you-continue"></span>

[Original reading and activities](../../courses/computing-from-the-beginning/lessons/02-input-instructions-and-results.html) · [Words explained](../../courses/learning-computer-architecture/glossary.html)


-->
<!-- Earlier wording retained for comparison. The equipment handover sequence above replaces these directions.
# What does a computer do?

Separate information going in, instructions being followed, and a result coming out.

**Before you begin:** read [Start with curiosity, not experience](01-learning-at-your-own-pace.md), or use it for a refresher.

## Information travels through a task

Input is information supplied to a system. Processing is the work done on that information according to instructions. Output is the result produced. A system is a collection of parts that work together. Those parts can be very simple: a person, a written rule and three paper cards make a useful practice system.

Suppose a rule says: take two numbers and add them. The inputs are 2 and 3. Processing means adding them. The output is 5. The rule is not the same thing as either input. We can keep the rule and change the inputs to 4 and 1; the output is still 5. We cannot tell which inputs were used merely by looking at that output.

## The parts you can touch

Hardware is physical equipment, such as a screen, keyboard or processor. A processor is a component that carries out machine instructions. Software is the programs and associated information used by the hardware. A keyboard can supply input, and a screen can show output. A touch screen can do both: show a button and detect a touch.

A mouse, touch pad, keyboard, switch or speech-input tool can be different ways of giving an instruction. The idea being learned is the same even if the action you use is different. A computer does not need a screen to work; some computers control equipment or exchange information with other machines.

## A worked example: a greeting

Imagine a program with this rule: show the word Hello followed by the name entered. Entering Mina supplies data. The program combines Hello and Mina and shows Hello Mina. If the input is empty, the programmer must decide what should happen. The machine does not automatically know the person's intention.

An instruction needs a meaning the receiving system understands. Saying something more loudly does not turn an unknown command into a known one. When a program surprises us, we investigate its input, rules and output. We do not assume every unexpected result comes from the person using it.

## Useful limits of the model

Input, processing and output are a starting model: a simplified explanation that helps us ask questions. Real programs may also store information, wait for a reply or repeat work. An output from one program may become an input to another.

For example, a camera produces a picture, a program stores it as a file, and a printer later uses the file to produce a paper picture. Calling the camera only an input device depends on which part of the whole system we are describing. Naming the boundary helps us explain the same event without confusion.

## Try it step by step

1. Draw three boxes labelled Input, Rule and Output.
2. Choose the rule: write the first letter of a word. Try the input cat. The result should be c.
3. Try dog, then an empty input. Decide what the rule should say when no word is supplied.
4. Explain why changing the rule and changing the input are different actions.

## Check your understanding

A screen shows 8. Does that prove the program added 5 and 3?

**Explanation:** No. Many inputs and rules can produce 8. To check the addition example we need to know its rule and the inputs that were actually supplied.

## Before you continue

Continue when you can describe the input, rule and output of one everyday example.

[Course contents](index.md) · [Words explained](../../courses/learning-computer-architecture/glossary.html) · [Connected learning routes](../../start/systems-learning.md)

**Previous:** [Start with curiosity, not experience](01-learning-at-your-own-pace.md).

**Next:** [Keep something you can find again](03-files-folders-and-saving.md).

Sammy Hegab · Umicom Foundation · MIT. Original learning material.
-->
