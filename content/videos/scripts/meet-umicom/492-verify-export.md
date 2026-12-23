<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/492-verify-export.md

PURPOSE:
Demonstrate the lesson with verify-exported-topics.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which file should the saved copy match?

**Episode 492** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Choose the right reference

*Islam and Sammy look at `verify-exported-topics.c` on the office monitor.*

**Islam** “I reopened the file and compared it with the original outline. It tells me the first two entries are out of order. That's exactly how I asked to save them.”

**Sammy** “Write down the three lists involved. The outline tells you which numbers and titles are allowed. The input file tells you the requested order. The new file is the one you need to verify. Which two must agree position by position?”

## 0:25–1:15 · Trace the two comparisons

*Show [Trace the two comparisons](../../../assets/illustrations/c-workshop/score-series/outline-compare-08-trace.svg) on @image1. Connect the reference to the request and the request to the saved copy.*

**Islam** “The request and the saved copy. I was comparing the right entries with the wrong list. No wonder I thought the order was wrong.”

**Sammy** “Before writing, the content check compares the input against the outline. After writing, the sequence check compares the reopened copy against the input. The reader checks the entries as records, so different line endings can represent the same list.”

**Islam** “If a file uses a different line ending, does that mean this check has missed something?”

## 1:15–2:20 · Read back every entry

*Show [Read back every entry](../../../assets/illustrations/c-workshop/score-series/outline-compare-08-result.svg) on @image1. Point to the checked sequence after the file has been reopened.*

**Sammy** “Look at how the line reader handles the end of each row. Which fields are still available once the reader has built the structure?”

**Islam** “Just the lesson number and title. We've checked the records and their order. If I wanted to check every byte of the file I'd need a different comparison.”

**Sammy** “Use loop-revised.txt and another unused output name. Confirm that the content check stops the export. For the valid case open the saved copy and read the first two entries. Which one should appear first?”

[Follow the written steps](../../../start/computer-to-c/photo-approvals/08-verify-export.md) · [Previous episode](491-export-captions.md) · [Next episode](493-one-decision.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did we save the right pictures in the right order?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did we save the right pictures in the right order?

**Episode 492** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use an unordered check before saving and an ordered check after reading back.

## 0:00–0:34 · An extra pair of eyes

*Sara (@image5) is looking at the saved file on the monitor. Sammy (@image2) sits down beside her.*

**Sara.** Sammy, the one you just saved looks different from the one you started with.

**Sammy.** Show me what you’ve spotted.

**Sara.** There are quotation marks round every caption. They weren’t there on the printer’s list.

**Sammy.** Good eye. When you read that first caption out to me, what do you say?

**Sara.** East entry.

**Sammy.** And what about the other file?

**Sara.** East entry as well.

## 0:34–1:10 · Ask two questions

**Screen shot · Office display**

Load [approval-verify-export-desk.png](../../../assets/illustrations/office-video/approval-verify-export-desk.png) as @image1.

![Compare the records first, then the printer’s order.](../../../assets/illustrations/office-video/approval-verify-export-desk.png)

*Show @image1 on the office monitor. Trace the arrow as Sara explains why position matters.*

*Sammy (@image2) places the photographer’s list beside the printer’s list. Sara (@image5) holds the saved copy.*

**Sammy.** Before I saved it, did I mind where they put photo forty four?

**Sara.** No. You wanted to know if forty four was there and whether it said Lift lobby.

**Sammy.** Now I’m handing over a copy of the printer’s order. Can I swap the second and third pictures?

**Sara.** No. They’re going to put those pictures on different parts of the page.

## 1:10–1:49 · Read it back

**Screen shot · Full-screen insert**

Load [approval-verify-export-result.png](../../../assets/illustrations/office-video/approval-verify-export-result.png) as @image1.

![Both the quoted and unquoted title decode to Lift lobby.](../../../assets/illustrations/office-video/approval-verify-export-result.png)

*Cut to @image1 full screen. Point at the quote marks and then the two equal titles.*

*Sara (@image5) points at the second position in both lists. Sammy (@image2) opens the saved copy again.*

**Sammy.** This time we’ll read what’s actually in the new file. Check the second row on each.

**Sara.** Both say forty four. Both say Lift lobby. Where did the quotes go?

**Sara.** I can still see them when I open the file in the editor.

**Sammy.** Our file reader understands those marks. They show where the words are in the file. They aren’t part of this caption.

## 1:49–2:10 · Pass on the list

*Sara (@image5) puts the checked copy in the folder. Sammy (@image2) passes her the original note.*

**Sara.** So I can give them the same pictures, the same words and the same order, even though the files look different.

**Sammy.** Exactly. And you can tell them how you checked all three.

[Work through the example](../../../start/computer-to-c/photo-approvals/08-verify-export.md) · [Previous episode](491-export-captions.md) · [Opening series](index.md)

[Next episode · How do I test a C function on its own?](493-one-decision.md)

-->
