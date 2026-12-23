<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/732-slip-counter.md

PURPOSE:
Demonstrate scan_stream.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 732 · When can the program report success?

[Step 8 · Read integers from a stream](../../../start/visitor-register-c/08-slip-counter.md) · [Program and commands](../../../start/visitor-register-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/scan_stream/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, when can the program report success?”

**Sammy** “The program starts with failure status. It clears that status only on normal completion and checks the close separately.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/scan_stream/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    }
    if (fclose(in) != 0) return 1;
    return status;
~~~

**Adam** “Is seeing all three numbers enough to declare success?”

**Sammy** “Look beyond the print statements. The loop must finish normally and the stream must close successfully. Follow the return paths for a bad field and for a failed close.”

## 1:00–1:40 · Work through the example

**Sammy** “Compare the exit status for the original input and a string starting with x.”

*On @image1, mark the unread part of the stream. Display the conversion result separately from the value assigned, and count only successful assignments.*

## 1:40–2:10 · Check the answer

**Adam** “Normal completion returns 0. An invalid first field returns 1.”

**Sammy** “If the first attempt reaches the end straight away, look at the file position.”

*Leave the [written exercise](../../../start/visitor-register-c/08-slip-counter.md) on screen.*

[Work through the example](../../../start/visitor-register-c/08-slip-counter.md) · [Previous episode](731-retain-list.md) · [Next episode](733-compare-top-slips.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “I saved a change. Why does the desk still say three?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# I saved a change. Why does the desk still say three?

**Episode 732** · Target 2:00 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read references from the keyboard against an independently checked file and handle missing requests.

## 0:00–0:29 · The last collection

*Sara (@image5) sits at the Umicom office desk. Sammy (@image2) hands her two slips.*

**Sammy.** I've got two people here called Sam Lee. Would you mind looking up their requests?

**Sara.** You're going to have to give me their numbers.

**Sammy.** I was hoping you'd say that. Here's the first one. R, dash, zero one three seven.

**Sara.** Three copies.

## 0:29–1:02 · Two places to read from

*Zoom to @image1. Point at the file first, then the keyboard.*

![The file supplies the register. A typed reference chooses one entry for the reply.](../../../assets/illustrations/visitor-register/slip-counter-start.png)

**Sammy.** Where did the three come from?

**Sara.** From the file. I only typed the number on the slip.

**Sammy.** Exactly. When you started the program, it read that file into memory. Now it's waiting for you to ask about each request.

**Sara.** The second number ends in forty-two. That one's for a single badge.

## 1:02–1:37 · Change one quantity

*Switch @image1 to the two answers. Keep the desk program open during the demonstration.*

![The first slip returns three copies, the second returns one. The final empty answer ends the program.](../../../assets/illustrations/visitor-register/slip-counter-result.png)

**Sammy.** Before you finish, open the practice file in your editor. Change the last three to a four. Save it. Ask for the first slip again.

**Sara.** Three. I definitely saved it. Look.

**Sammy.** I believe you. What's the program reading each time it asks you a question?

**Sara.** My keyboard. Oh, it hasn't read the file again.

## 1:37–2:00 · A fresh start

*Sara presses Enter on an empty line and reopens the program.*

**Sammy.** Try that same slip once more.

**Sara.** Four this time.

**Sammy.** Lovely. Now put the original three back so the next person gets the same exercise.

[Work through the example](../../../start/visitor-register-c/08-slip-counter.md) · [Previous episode](731-retain-list.md) · [Opening series](index.md)

[Next episode · Did somebody order three more badges?](733-compare-top-slips.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Each group gives one assignment. The next attempt reaches the end of the stream.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-register-c/08-slip-counter.md) on screen.*
-->
