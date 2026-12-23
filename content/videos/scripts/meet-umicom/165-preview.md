<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/165-preview.md

PURPOSE:
Show how to make a separate copy of a score with copy-result.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I see the change before I accept it?

**Episode 165** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Draw the two fields

*Islam and Sammy look at `copy-result.c` on the office monitor.*

**Islam** “Sammy, I want to put 33 back against position three. Can I see it alongside the 72 before I decide? Every time I change the number, I lose the one I was looking at.”

**Sammy** “Of course. Let's leave the 72 exactly where it is. Have a look at those two lines under main. What have we called the first record?”

## 0:25–1:15 · Copy both fields

*Show [Copy both fields](../../../assets/illustrations/c-workshop/score-series/edit-01-trace.svg) on @image1. Underline the field after the dot. Pause before showing the second screen.*

**Islam** “Current. I've got a three and a 72 in there. And the next one's called draft. Have you typed both numbers again?”

**Sammy** “No, that's the nice thing about this. We've given the draft the value of the whole record. Follow each number across with me. What position have we got in the draft?”

**Islam** “Three again. So if I'm changing the score, all I need to type is draft, a dot, score, equals 33. Is that right?”

## 1:15–2:20 · Read the two structures

*Show [Read the two structures](../../../assets/illustrations/c-workshop/score-series/edit-01-result.svg) on @image1. Read both positions aloud, then compare the scores.*

**Sammy** “That's right. Now, before we run it, tell me what you're expecting on the first line. Watch which of the two names we've used in that first print statement.”

**Islam** “Current, so I should still see 72. There we are. Underneath I've got 33. I can see them both now.”

**Sammy** “And check the number on the left. Both say three. We've made a second copy of the same record. Next, let's see what happens if I only copy its address.”

[Follow the written steps](../../../start/computer-to-c/editing/01-preview.md) · [Previous episode](164-remember-my-picture.md) · [Next episode](166-alias.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I see the change before you make it?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I see the change before you make it?

**Episode 165** · Target 2:42 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Change one letter in a draft and keep the original caption.

## 0:00–0:35 · Two proofs

*Sara (@image5) puts a photograph on the desk. Sammy (@image2) has the catalogue open.*

**Sara.** Sammy, can you change that A to a B for me?

**Sammy.** Of course. Give me a second.

**Sara.** Hang on, don’t change it!

**Sammy.** I haven’t even touched the keyboard yet. What’s happened?

**Sara.** I think it’s B. Can I see what the cover would look like before we change anything?

**Sammy.** Ah, you want a preview. Islam, can I borrow two of those labels?

## 0:35–1:35 · Find the letter

**Screen shot · Office display**

Load [caption-preview-desk.png](../../../assets/illustrations/office-video/caption-preview-desk.png) as @image1.

![Two copies of Door "A" with position 6 marked below each A.](../../../assets/illustrations/office-video/caption-preview-desk.png)

*Show @image1 on the office monitor. Trace the eight positions with Sara, including the space.*

*Islam (@image3) hands Sammy (@image2) two labels and he copies the caption onto each one.*

**Sammy.** There you are, Sara. Which one can I write on?

**Sara.** The one on the right. Keep the other one for me.

**Sammy.** Right. Now tell me where that A is. Start with the D and call it zero.

**Sara.** Zero, one, two, three. Then there’s a space. Does that count?

**Sammy.** It does. What comes after it?

**Sara.** The quotation mark. That’s five. So A is six.

**Islam.** I’d have counted the letters and missed both of those.

**Sammy.** Exactly. The computer keeps the spaces and the punctuation as well.

**Sara.** If I started from one I’d have my finger on the quotation mark.

**Sammy.** Try it. Now slide your finger along one place. There’s the A.

## 1:35–2:14 · Make the preview

**Screen shot · Full-screen insert**

Load [caption-preview-result.png](../../../assets/illustrations/office-video/caption-preview-result.png) as @image1.

![The draft changes to Door B and the current caption still says Door A.](../../../assets/illustrations/office-video/caption-preview-result.png)

*Cut to @image1 full screen. Keep both lines visible as Sammy covers the preview.*

*Sammy (@image2) sits down and points to the two lines of C.*

**Sammy.** Look at the first line. We’ve called the copy draft. It’s got the picture number and all the characters in the title.

**Sara.** And that little six is where you’re going to put the B.

**Sammy.** That’s right. Now read the two lines underneath.

**Sara.** Current says A, preview says B. Can we put the photograph in between?

**Islam.** Have a look at the reflection in the glass.

## 2:14–2:42 · Check the photograph

*Sara (@image5) turns the print towards the window.*

**Sara.** Oh, it is A. Sorry, Sammy. Can you change it back?

**Sammy.** What does the original say?

**Sara.** A. You didn’t change it!

**Sammy.** Exactly. I can put this draft in the bin. Now, if I’d just given the original another name, would that have worked? Let me show you.

[Work through the example](../../../start/computer-to-c/editing/01-preview.md) · [Previous episode](164-remember-my-picture.md) · [Next episode](166-alias.md) · [Opening series](index.md)

-->
