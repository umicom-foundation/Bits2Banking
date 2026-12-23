<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/753-later-slip.md

PURPOSE:
Demonstrate validate_index.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 753 · Why clear the error indicator?

[Step 5 · Check an array index before use](../../../start/visitor-confirm-c/05-later-slip.md) · [Program and commands](../../../start/visitor-confirm-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/validate_index/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why clear the error indicator?”

**Sammy** “A successful conversion need not clear an older error. Setting it to zero makes a new range error meaningful.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/validate_index/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    char *end;
    errno = 0;
    long pos = strtol(argv[1], &end, 10);
~~~

**Adam** “Can I rely on the returned number alone to detect overflow?”

**Sammy** “A value at the limit of the type may be a valid result. Clear the indicator just before conversion, then check it for a range error before using the result.”

## 1:00–1:40 · Work through the example

**Sammy** “Read the order of the reset, the call and the ERANGE check. Try a string of 50 nines on a 64-bit long system.”

*On @image1, keep the exact command line visible. Trace the argument through conversion and bounds checks before highlighting any array element.*

## 1:40–2:10 · Check the answer

**Adam** “The value exceeds the range of long. The program refuses the index.”

*Next question on @image1 · Why check the sign before the cast?*

*Leave the [written exercise](../../../start/visitor-confirm-c/05-later-slip.md) on screen.*

[Work through the example](../../../start/visitor-confirm-c/05-later-slip.md) · [Previous episode](752-phone-note.md) · [Next episode](754-read-conflict.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which list did you open?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which list did you open?

**Episode 753** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Detect an outdated quantity after reading the same reference from two files.

## 0:00–0:38 · The right slip in the wrong file

*Sara (@image5) waves Sammy (@image2) over to a monitor in the Umicom office.*

**Sara.** Sammy, come and look at this. I found the request. I've checked the spelling, the reference and the quantity. Why won't it let me change it?

**Sammy.** Which list did you open?

**Sara.** The one you gave me this morning.

**Sammy.** I sent you another one after lunch. Did you open that one as well?

**Sara.** No. I thought I only needed the first one.

## 0:38–1:17 · Compare the files

*Zoom to @image1. Sara traces the number on her slip to the top of the later list.*

![The first file holds three copies. The later one has four. The proposed total is five.](../../../assets/illustrations/visitor-confirm/later-slip-start.png)

**Sammy.** That's exactly what I would have done if I hadn't been here when the phone rang. Look at that same number now.

**Sara.** It's at the top. And somebody's changed the three to a four.

**Sammy.** Right. What would have happened if you'd gone ahead with your five?

**Sara.** I'd have replaced the four without even knowing it was there.

## 1:17–1:46 · Stop at the difference

*Switch @image1 to the message asking for a review.*

![The note says three to five. The reply asks to review the changed quantity.](../../../assets/illustrations/visitor-confirm/later-slip-result.png)

**Sara.** Can the program tell which file came first?

**Sammy.** We're telling it which one to read first. It doesn't know who made the changes, or when they made them.

**Sara.** So I need the two files for two different reasons.

## 1:46–2:05 · Give each file a job

*Sammy leaves the two file tabs in view.*

**Sammy.** Exactly. The morning one tells you what you started with. The other one tells you what you're about to change.

[Work through the example](../../../start/visitor-confirm-c/05-later-slip.md) · [Previous episode](752-phone-note.md) · [Next episode](754-read-conflict.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The number 1 selects the middle value, 73.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-confirm-c/05-later-slip.md) on screen.*

**Sammy** “Here’s a question for the next step. Why check the sign before the cast?”
-->
