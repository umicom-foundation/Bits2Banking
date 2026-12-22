<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/111-pass-the-selection.md

PURPOSE:
Trace the C program in 27-change-the-selection.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we select another score without changing either value?

**Episode 111** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Follow the second pointer

*Adam and Sammy follow the program on the office display.*

**Adam** “Sammy, I’m trying to select the second score. I don’t want to replace the first number with the second. I just want to point to a different one.”

**Sammy** “Let’s look at what needs to change. Here are the three scores. Below them there’s a variable called current. Which of those four things are you asking me to update?”

## 0:25–1:15 · Follow one level at a time

*Show [Follow one level at a time](../../../assets/illustrations/c-workshop/score-series/pointer-27-trace.svg) on @image1. Locate the address of the pointer, then the address of the score.*

**Adam** “Current. It points at seventy-two at the moment. I’d like it to point at seventy-three.”

**Sammy** “Do you remember how we let a function change an integer? We gave it the address of the integer. This time the variable we want to change is itself a pointer. What do you think we should pass?”

**Adam** “The address of current. That explains the second star in the declaration. I was wondering why you needed two of them.”

## 1:15–2:20 · Check the original element

*Show [Check the original element](../../../assets/illustrations/c-workshop/score-series/pointer-27-result.svg) on @image1. Read the first score after the selection changes.*

**Sammy** “Exactly. Now follow the assignment inside the function. We go one step through slot to reach current. That’s where we put the new address. We never write to either score.”

**Adam** “Let me check the first element as well. The selection says seventy-three and the first score still says seventy-two. Can I move to thirty-three the same way?”

**Sammy** “Yes. Change just the second argument. Before you run it, trace the pointer on the screen and tell me where it should finish.”

[Follow the written steps](../../../start/computer-to-c/pointers/27-change-the-selection.md) · [Previous episode](110-close-the-review.md) · [Next episode](112-swap-views.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “How can a helper change which picture is selected?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can a helper change which picture is selected?

**Episode 111** · Target 2:35 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Pass the address of a pointer to change the caller’s selection.

## 0:00–0:29 · A surprising correction

*@image5 shows @image2 two picture numbers beside the word Next.*

**Sara.** Hey Sammy, I'm trying to make a Next button. I can get five to change to eight, but now I've got two pictures numbered eight.

**Sammy.** That's interesting. Did you want to change the number somebody gave the picture?

**Sara.** No. I just want to look at the next one.

**Sammy.** Let's see what you changed.

## 0:29–1:18 · Walk the arrows

**Screen shot · Office monitor**

Load [choice-slot.png](../../../assets/illustrations/office-video/choice-slot.png) as @image1.

![The slot points to selected, which in turn points to the first integer.](../../../assets/illustrations/office-video/choice-slot.png)

*Show @image1. @image2 puts a fingertip over the second arrow while @image5 follows the first.*

**Sammy.** Here's the variable called selected. What's inside it?

**Sara.** The address of the first integer.

**Sammy.** Good. So if you follow selected and write eight, what have you changed?

**Sara.** The first integer. That's how I ended up with two eights.

**Sammy.** Exactly. We want to change selected itself. Remember what we did when we wanted a function to change an ordinary integer for us?

**Sara.** Passed its address.

**Sammy.** Let's do that with selected. It's a variable too. Its address takes us to the middle of this diagram.

## 1:18–2:06 · Stop after one step

**Screen shot · Full-screen insert**

Load [choice-next.png](../../../assets/illustrations/office-video/choice-next.png) as @image1.

![After changing the selection the display shows 8 and the two IDs remain 5 and 8.](../../../assets/illustrations/office-video/choice-next.png)

*Replace @image1 with the assignment and output. @image5 points to the single star.*

**Sara.** Is that why you've put two stars in the declaration?

**Sammy.** Yes. Slot is a pointer to a pointer to an integer. Take one step from slot and you get to selected. Take another and you reach the picture number.

**Sara.** I only want the first step.

**Sammy.** Right. Look at the assignment. One star on the left. On the right I supply the address of the second integer. Now look at the output.

**Sara.** Before, five. Afterwards, eight. That's what I saw earlier though.

**Sammy.** Keep reading.

## 2:06–2:35 · Check both numbers

*@image2 uncovers the final line. @image5 points back to the first picture.*

**Sara.** Ah, the IDs are still five and eight. So I haven't changed a picture at all.

**Sammy.** Exactly. How would you make a Back button?

**Sara.** Give the helper the same slot and the address of the first integer.

**Sammy.** Try it. Keep that last line there so you can check both numbers.

[Work through the example](../../../start/computer-to-c/pointers/27-change-the-selection.md) · [Previous episode](110-close-the-review.md) · [Next episode](112-swap-views.md) · [Opening series](index.md)

-->
