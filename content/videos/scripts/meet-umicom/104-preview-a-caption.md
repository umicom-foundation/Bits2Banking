<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/104-preview-a-caption.md

PURPOSE:
Trace the C program in 18-preview-an-edit.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I see the new text before changing the original?

**Episode 104** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Choose a separate destination

*Sara and Sammy follow the program on the office display.*

**Sara** “Sammy, can I see the new greeting next to the original before I decide whether I want to keep it?”

**Sammy** “Yes. We already know how to check the length and how to keep two independent copies. Let’s put those two ideas together. Which array do you want the editing function to work on?”

## 0:25–1:15 · Keep the original separate

*Show [Keep the original separate](../../../assets/illustrations/c-workshop/score-series/pointer-18-trace.svg) on @image1. Follow the preview address into the edit.*

**Sara** “The preview. If we give it the original, we’ve already made the change before I can compare them.”

**Sammy** “That’s the important decision. We begin with both arrays showing hello. Now I’ll take the text you supplied on the command line and pass it to the function with the address of the preview.”

**Sara** “There they are. Hello on the first line and the full greeting on the second. What happens if I put an exclamation mark at the end?”

## 1:15–2:20 · Try one more byte

*Show [Try one more byte](../../../assets/illustrations/c-workshop/score-series/pointer-18-result.svg) on @image1. Compare the successful preview with the longer request.*

**Sammy** “Try it. Remember to keep the exclamation mark inside the quotes. How many places would we need for that extra character and the terminating zero?”

**Sara** “Fourteen. We’ve only got thirteen. It says too long and it’s still showing hello. Can we keep a longer version without having to guess the size in advance?”

**Sammy** “That’s the next question. We can measure the text first and then ask for the amount of storage we actually need. For now, notice that neither of these runs has changed our original.”

[Follow the written steps](../../../start/computer-to-c/pointers/18-preview-an-edit.md) · [Previous episode](103-second-edit.md) · [Next episode](105-space-for-a-draft.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Can I preview a new caption before changing the list?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I preview a new caption before changing the list?

**Episode 104** · Target 2:37 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Build a local preview from a selected picture number and a proposed caption.

## 0:00–0:30 · Before and after

*@image3 brings two alternative captions. @image5 makes space at the desk beside @image2.*

**Islam.** Sammy, could I see West door beside the original caption before I decide?

**Sammy.** Yes. Sara, do you remember the time we had two pointers and both views changed together?

**Sara.** I do. If you want me to keep the original, I need a copy of the picture record.

**Sammy.** That's exactly where we're heading.

## 0:30–1:18 · Type a proposal

**Screen shot · Terminal comparison**

Load [record-cli.png](../../../assets/illustrations/office-video/record-cli.png) as @image1.

![Both commands pass the same picture number and one two-word caption.](../../../assets/illustrations/office-video/record-cli.png)

*Fill @image1 with the two commands. @image2 points to the quoted text. @image3 reads it aloud.*

**Sammy.** We've got the program built. Choose the command for the terminal you're using. What's the first thing I'm giving it after the program name?

**Islam.** Five. That's my picture number. Then West door.

**Sara.** Why the quotation marks?

**Sammy.** Take them away and the shell would normally give us West and door separately. I want both words together as one caption. The program checks the digit, searches for the picture and makes sure it found one before it does anything with that address.

**Islam.** When does Sara's copy come in?

## 1:18–2:08 · Leave the list alone

**Screen shot · Full-screen insert**

Load [record-preview.png](../../../assets/illustrations/office-video/record-preview.png) as @image1.

![A preview shows West door beside Bay 2. A longer proposal is rejected.](../../../assets/illustrations/office-video/record-preview.png)

*Switch @image1 to the results. @image5 points at the two captions. @image2 covers the lower proposal until the second run.*

**Sammy.** Right here. We follow the pointer to the picture and copy that whole structure into a variable called preview. Our letters are inside the structure, so the new record gets its own copy of them.

**Sara.** Then you give the editing function the address of preview.

**Sammy.** Exactly. Read those first three lines.

**Islam.** Picture five. List, Bay 2. Preview, West door. That's what I wanted. Can I try East entrance as well?

**Sammy.** Go ahead. That's a separate run. Too long for our field, so you get the rejection and the original title.

## 2:08–2:37 · A last check

*@image3 keeps the two paper proofs. @image2 points at the second picture beside @image5.*

**Islam.** Have we saved anything to disk?

**Sammy.** No, this is just a preview. Try picture eight and give it the caption Bay 3. Before you press Enter, see if you can tell me what the list line should say.

**Sara.** East door.

**Sammy.** That's right. Now check it on your own screen.

[Work through the example](../../../start/computer-to-c/pointers/18-preview-an-edit.md) · [Previous episode](103-second-edit.md) · [Preview a caption](../../../simple-steps/preview-one-caption.md) · [Opening series](index.md)

[Next episode · How much room does a draft need?](105-space-for-a-draft.md)

-->
