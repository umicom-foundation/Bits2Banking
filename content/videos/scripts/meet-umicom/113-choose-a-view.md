<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/113-choose-a-view.md

PURPOSE:
Trace the C program in 29-select-a-function.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can one call print two different formats?

**Episode 113** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read the declaration from the name

*Sara and Sammy follow the program on the office display.*

**Sara** “Sammy, I can see two calls to display. They both have 72 between the brackets. Why do I get the word Score on just one line?”

**Sammy** “Well, let’s find display. Where would you normally look for the function that prints the number?”

## 0:25–1:15 · Select a function by name

*Show [Select a function by name](../../../assets/illustrations/c-workshop/score-series/pointer-29-trace.svg) on @image1. Read the declaration starting at display.*

**Sara** “Above main. I’ve got plain and labelled up there. I can’t find a function called display.”

**Sammy** “Have a look at the first line inside main. Start with the name display. The star inside those parentheses tells us we have a pointer. Follow the line across. Which function have I given it?”

**Sara** “Plain. That takes one integer and prints it. So when we reach display with 72, it’s plain that gets called.”

## 1:15–2:20 · One argument and two displays

*Show [One argument and two displays](../../../assets/illustrations/c-workshop/score-series/pointer-29-result.svg) on @image1. Underline the word Score on the second line.*

**Sammy** “Exactly. Now put your finger over the second call. Read just the line above it. Does that line print anything?”

**Sara** “No. It changes display to point to labelled. Oh, so if I leave that line out, I should see the number twice on its own.”

**Sammy** “Try that in your copy. Then put the line back. Look again at the two functions. Both take one integer and return nothing. That’s the agreement we’ve written into the declaration of display. We can choose either function and still make the call in exactly the same way.”

[Follow the written steps](../../../start/computer-to-c/pointers/29-select-a-function.md) · [Previous episode](112-swap-views.md) · [Next episode](114-one-loop.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “How can one button print two different reports?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can one button print two different reports?

**Episode 113** · Target 2:35 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Store a compatible function address and use it to choose a presentation.

## 0:00–0:29 · Two questions about a title

*@image4 points to the report control in a paper sketch. @image2 sits at the terminal.*

**Adam.** Sammy, can I have a button that shows me the caption, and then another button to check how long it is?

**Sammy.** You can. What if I gave you one report button and let you choose what sort of report you want?

**Adam.** Would I still need two functions?

**Sammy.** Let's start with two and see.

## 0:29–1:18 · Match the two functions

**Screen shot · Office monitor**

Load [report-format.png](../../../assets/illustrations/office-video/report-format.png) as @image1.

![One display prints East door, the other prints 9 bytes.](../../../assets/illustrations/office-video/report-format.png)

*Show @image1. @image4 compares both headings. @image2 points at the common input.*

**Sammy.** Read the first one. I've called it full. What do I give it?

**Adam.** East door. And it prints East door.

**Sammy.** Now the second one, length. Same letters going in. What appears this time?

**Adam.** Nine bytes.

**Sammy.** Good. They do different jobs. But both accept a pointer to the text and both finish without returning a value. That's what lets me use one function pointer for either job.

**Adam.** A pointer to a function? I thought we'd been pointing at bits of data.

**Sammy.** We have. This time we're choosing which code to call.

## 1:18–2:06 · Name or call?

**Screen shot · Full-screen insert**

Load [report-call.png](../../../assets/illustrations/office-video/report-call.png) as @image1.

![Assigning length to display changes what the next call prints.](../../../assets/illustrations/office-video/report-call.png)

*Replace @image1 with the trace. @image2 points first to the assignment and then to the call below it.*

**Sammy.** Start in the middle of the first line. Display is the pointer. The bit on the right tells me what argument the function expects. For the first choice I've given it the name full.

**Adam.** Are you calling full there?

**Sammy.** No. Watch the next line. Now I've put the caption inside the parentheses. That's the call.

**Adam.** Then you give display the name length. You haven't printed anything else yet.

**Sammy.** Right. Read the last line.

**Adam.** Same call as before. Only now I get nine bytes.

## 2:06–2:35 · Try the choice twice

*@image4 taps the first call twice. @image2 points back at the sketch.*

**Adam.** So if I call display twice before I change the choice, I get East door twice.

**Sammy.** Exactly. Try that in the terminal first. When you understand which line picks the function and which line calls it, the action behind that button will make a lot more sense.

[Work through the example](../../../start/computer-to-c/pointers/29-select-a-function.md) · [Previous episode](112-swap-views.md) · [Next episode](114-one-loop.md) · [Opening series](index.md)

-->
