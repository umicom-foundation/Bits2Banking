<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/621-visitor-list.md

PURPOSE:
Demonstrate show_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 621 · Which object represents the application?

[Step 1 · Display a score in a GTK window](../../../start/visitor-window-c/01-visitor-list.md) · [Program and commands](../../../start/visitor-window-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/show_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, which object represents the application?”

**Sammy** “Read the value 72 in the source. Follow it into the text buffer and then into the label on the window.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/show_score/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.ShowScore", G_APPLICATION_DEFAULT_FLAGS);
~~~

**Islam** “Is app the window that I see?”

**Sammy** “Find the call in main. It creates the application first. We pass that application to another function which creates the visible window. The two objects have different jobs.”

## 1:00–1:40 · Work through the example

**Sammy** “Find its declaration in main.”

*On @image1, keep the source and the finished window side by side. Trace the label back to its text and the window back to its application.*

## 1:40–2:10 · Check the answer

**Islam** “The variable app holds the pointer.”

*Next question on @image1 · When is the window built?*

*Leave the [written exercise](../../../start/visitor-window-c/01-visitor-list.md) on screen.*

[Work through the example](../../../start/visitor-window-c/01-visitor-list.md) · [Previous episode](620-open-result.md) · [Next episode](622-row-action.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I see the names in a window?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I see the names in a window?

**Episode 621** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Create a small GTK list with one row per visitor and distinguish the list from its contents.

## 0:00–0:35 · The list beside the keyboard

*Islam (@image3) pulls her chair over to Sammy (@image2) in the Umicom office. She has the three results from the terminal on a piece of paper.*

**Islam.** Hey Sammy, I’m still waiting for that window you promised me.

**Sammy.** You kept the list! Good. Read the names out to me and I’ll show you where they’re going to go.

**Islam.** Islam Ali, Alina Noor and Ali Hassan. Do you want the ticket numbers as well?

**Sammy.** Keep those handy. I’d like you to check the order first.

## 0:35–1:10 · What goes inside the window?

*Zoom to @image1. Follow the column, the list and the message with the pointer.*

![A vertical column holds a scrollable list with three names and a message underneath it.](../../../assets/illustrations/visitor-window/visitor-list-start.png)

**Sammy.** Imagine you’re arranging this on your desk. You’ve got the list at the top. Where would you like me to put the answer when you choose a name?

**Islam.** Just underneath. Otherwise I’ll be covering up the names.

**Sammy.** Exactly. That’s why I’ve put a column inside the window. GTK uses it to arrange our controls from top to bottom.

## 1:10–1:42 · Where did the fourth person go?

*Switch @image1 to the Visitors window. Leave room to see the bottom message.*

![The Visitors window contains three names and the message Three results.](../../../assets/illustrations/visitor-window/visitor-list-result.png)

**Islam.** There’s my name. Alina’s second. Ali Hassan’s third. What happened to Sara?

**Sammy.** Do you remember what we searched for in the terminal?

**Islam.** Ali! Of course, Sara wasn’t on my piece of paper either.

**Sammy.** For this first window I’ve written those three names directly into the program. We’ll connect the search later.

## 1:42–2:15 · A click with no answer

*Islam clicks Alina and waits. Sammy points to the message.*

**Islam.** I’ve clicked Alina and it still says three results.

**Sammy.** Good observation. We’ve told the window what to display. We haven’t told it what to do when you click. Let’s give that click a job. When you try this, keep the terminal open behind the window. Close the window and you should see your prompt again.

[Work through the example](../../../start/visitor-window-c/01-visitor-list.md) · [Previous episode](620-open-result.md) · [Next episode](622-row-action.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The application coordinates startup and handles activation.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-window-c/01-visitor-list.md) on screen.*

**Sammy** “Here’s a question for the next step. When is the window built?”
-->
