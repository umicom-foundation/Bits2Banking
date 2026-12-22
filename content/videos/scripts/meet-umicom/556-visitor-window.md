<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/556-visitor-window.md

PURPOSE:
Trace the clicked signal to its callback and check the label and button independently.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Who calls the function when I click Continue?

**Episode 556** · Target 2:12 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace the clicked signal to its callback and check the label and button independently.

## 0:00–0:30 · Handle a button click

*Sara opens the GTK window. Sammy places the source code beside it.*

**Sara.** Sammy, I’ve run the program. It says Ready and there’s a Continue button. I can see the function that changes the message. Why hasn’t it run?

**Sammy.** Let’s leave the button alone for a moment. Go back to the part of the program that creates the label. What’s the first word we gave it?

**Sara.** Ready. That’s what’s on the screen.

**Sammy.** Good. Now find the line containing the word clicked.

## 0:30–1:16 · Before clicking the button

*Show @image1. The window is waiting for input. The button is available.*

![The GTK window opens with the label Ready and a Continue button.](../../../assets/illustrations/c-arguments/hello-wait.png)

**Sammy.** The first part identifies the button. The next part names the signal we’re interested in. It’s called clicked. Then we give GTK the name of the function we want it to call when that signal arrives.

**Sara.** Is that why there aren’t any brackets after the function name there?

**Sammy.** Yes. We’re telling GTK which function to call later. We call that function a callback. Look at the last argument. We’ve given it the label as well.

**Sara.** So the callback knows which label to change. Can I click it now?

**Sammy.** Go ahead. Watch the message and the button.

## 1:16–2:12 · After the click

*Show @image1. The same window now displays the greeting. The button is unavailable.*

![The callback replaces Ready with Hello, World! and dims the Continue button.](../../../assets/illustrations/c-arguments/hello-click.png)

**Sara.** Now it says Hello, World! And the button looks different.

**Sammy.** Follow the two instructions in the callback. The first changes the text. The next makes the button unavailable. Try clicking again.

**Sara.** Nothing changes. Is the program still running?

**Sammy.** Yes. You can still move the window or close it. The program is waiting for events. Clicking a button is one event. Closing a window is another.

**Sara.** If I close it and run it again, it should say Ready.

**Sammy.** That’s an excellent check. Close the window completely, wait for the prompt to come back, then run the same program again.

[Work through the example](../../../start/first-workspace/08-visitor-window.md) · [Previous episode](555-prepare-gtk.md) · [Next episode](557-name-preview.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Who calls the function when I click Continue?”


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Who calls the function when I click Continue?

**Episode 556** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Connect the button click to a callback that updates the existing window.

## 0:00–0:28 · The waiting window

*Sammy (@image2) and Sara (@image5) are at reception. Islam (@image3) walks up to try the visitor screen.*

**Islam.** Morning. Am I the first visitor?

**Sara.** You are. Before you press anything, Sammy, I’ve got a question. We’ve opened the window. The program’s still running. What’s it doing while we’re standing here talking?

**Sammy.** It’s waiting for something to happen. Let me show you what we’ve asked it to listen for.

## 0:28–1:06 · What should happen?

*Show @image1 with the first greeting. Sara points to Continue without clicking.*

![Visitor desk window before the click](../../../assets/illustrations/first-programs/visitor-before.png)

**Sammy.** See the button underneath the message? In our program we’ve connected a click on that button to a function called greet.

**Islam.** And what’s a function?

**Sammy.** A group of instructions we’ve given a name to. When you click, GTK calls that function for us. That’s why you’ll hear people call it a callback.

**Sara.** So if we never click the button, we never see the second greeting?

**Sammy.** Exactly. Go on, Islam.

## 1:06–1:42 · An unexpected name

*Change @image1 on the click. Hold on Welcome, Sara! and the dimmed button.*

![The same window after the greeting changes](../../../assets/illustrations/first-programs/visitor-after.png)

**Islam.** Welcome, Sara? I’ve worked here long enough for you to know my name!

**Sara.** Sorry, that’s my fault. I wrote my own name into the example.

**Sammy.** That’s an important point. Did the program ever ask Islam who she was?

**Sara.** No. It just displayed the words I gave it. Then it made the button go grey.

**Islam.** I can see that. It won’t let me try again.

## 1:42–2:07 · A useful change

*Sammy points to the callback, then to the line that changes the label.*

**Sara.** So clicking the button calls this function. Is that the only way our program can receive input?

**Sammy.** We can read from the keyboard as well. In the next example we’ll enter three numbers and check what the program actually received.

[Work through the example](../../../start/first-workspace/08-visitor-window.md) · [Previous episode](555-prepare-gtk.md) · [Opening series](index.md)

[Next C demonstration · What is a C program?](877-recover-set.md)


-->
<!-- The two C chapters now use one calculation from input to file handling. Previous links are retained for comparison.
*Sara picks up the sketch and adds a box above the button.*

**Sara.** What if I put a space here for people to type their name? Then the function could read it when they click.

**Sammy.** Now you’ve got a reason to learn how to read input.

**Islam.** Can I be the first visitor again when you do?

[Work through the example](../../../start/first-workspace/08-visitor-window.md) · [Previous episode](555-prepare-gtk.md) · [Opening series](index.md)

[Build the form Sara sketched](../../../start/visitor-desk-c/18-name-desk.md)

[Next episode · Can I be your first visitor again?](557-name-preview.md)

-->
