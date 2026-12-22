<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/index.md

PURPOSE:
Follow a selected photograph from the first draft to a checked export.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Editing records in C

Sara has picked the cover photograph. Its caption says `Door "A"`. She wants to see a different label before the printer makes a hundred copies. How would you let her change her mind?

You’ll write a small C editor. You can start with a pencil and two slips of paper. By the last lesson you’ll have a program that reads corrections, shows what would change and saves a separate copy you can check.

![An editing mock-up showing the original caption and West door side by side.](../../../assets/illustrations/office-video/caption-decision-desk.png)

## Where to begin

1. New to programming? Begin with [what a computer does](../index.md). For this project you should be able to compile a program, read an array and recognise a pointer.
2. [Review how we selected picture 12](../records/48-remember-id.md). The same picture can move to a new place in the list.
3. [Prepare the practice folder](00-files.md). You only need one small header for the first three lessons.
4. Open [the first proof](01-preview.md). The right column below takes you to the matching office conversation.

## How a correction reaches the printer

```text
Choose a photograph by number
              |
       Copy the picture
              |
       Check the new title ---- invalid ----> keep the old one
              |
         Show a preview ------- cancel -----> leave it alone
              |
     Check the current title -- changed ----> ask for a new review
              |
      Apply the change in memory
              |
  Write a new file and read it back
```

| Episode | Written lesson | Office conversation |
| --- | --- | --- |
| 165 | [Make a private copy of a caption](01-preview.md) | [Can I see the change before you make it?](../../../videos/scripts/meet-umicom/165-preview.md) |
| 166 | [Follow a pointer to the original picture](02-alias.md) | [Why did both captions change?](../../../videos/scripts/meet-umicom/166-alias.md) |
| 167 | [Mark the end of a shorter title](03-shorter.md) | [Where did those extra letters come from?](../../../videos/scripts/meet-umicom/167-shorter.md) |
| 168 | [Check a title before accepting it](04-fit.md) | [Can a title look right and still be wrong?](../../../videos/scripts/meet-umicom/168-fit.md) |
| 169 | [Check whether anything changed](05-same.md) | [Why is the editor asking me to save again?](../../../videos/scripts/meet-umicom/169-same.md) |
| 170 | [Preview a change and cancel it](06-decision.md) | [If I press Cancel, what has to go back?](../../../videos/scripts/meet-umicom/170-decision.md) |
| 171 | [Apply the edit after a change of order](07-moved-edit.md) | [Did I just rename the wrong photograph?](../../../videos/scripts/meet-umicom/171-moved-edit.md) |
| 172 | [Stop when the original has changed](08-conflict.md) | [Whose caption are we about to replace?](../../../videos/scripts/meet-umicom/172-conflict.md) |
| 173 | [Undo one accepted edit](09-undo.md) | [Can we take that change back?](../../../videos/scripts/meet-umicom/173-undo.md) |
| 174 | [Keep one step of Undo and Redo](10-history.md) | [Why did Redo disappear?](../../../videos/scripts/meet-umicom/174-history.md) |
| 175 | [Read a title with spaces at the keyboard](11-typing.md) | [Why did it take only the first word?](../../../videos/scripts/meet-umicom/175-typing.md) |
| 176 | [Ask for a decision after the preview](12-confirm.md) | [Does a word beginning with a mean Apply?](../../../videos/scripts/meet-umicom/176-confirm.md) |
| 177 | [Choose and edit a picture at the terminal](13-desk.md) | [Can we edit the cover together?](../../../videos/scripts/meet-umicom/177-desk.md) |
| 178 | [Read a list of requested corrections](14-plan.md) | [Why has the photographer sent a second list?](../../../videos/scripts/meet-umicom/178-plan.md) |
| 179 | [Keep a set of corrections together](15-staging.md) | [What if the second picture is missing?](../../../videos/scripts/meet-umicom/179-staging.md) |
| 180 | [Print only the captions that changed](16-difference.md) | [Do we really need three new labels?](../../../videos/scripts/meet-umicom/180-difference.md) |
| 181 | [Rehearse the export in a temporary file](17-proof-copy.md) | [Will a comma split my caption in two?](../../../videos/scripts/meet-umicom/181-proof-copy.md) |
| 182 | [Save under a fresh file name](18-new-copy.md) | [What happens if that file already exists?](../../../videos/scripts/meet-umicom/182-new-copy.md) |
| 183 | [Check the file the printer will receive](19-read-back.md) | [What if all the names are right but the cover is wrong?](../../../videos/scripts/meet-umicom/183-read-back.md) |
| 184 | [Review the changes and save a checked copy](20-editor.md) | [Can we go from the correction slip to the finished file?](../../../videos/scripts/meet-umicom/184-editor.md) |

## Once you have a working editor

Try [the print desk walkthrough](../../../simple-steps/review-a-caption.md). A second proof has the right captions but a different cover. Find out which check will catch it. Then [compare the decision in five languages](21-decisions.md) or [look up a message from the editor](../../../wiki/caption-editor.md).

These exercises use up to four pictures and short English captions in printable ASCII. The pictures themselves stay with the photographer. Only numbers and titles go in the files.

## Working from two copies

The photographer sends a reply after the office has changed the file. [Prepare the two versions](22-two-editors.md). Compare each note with the title the photographer saw before you decide whether to make a change.

| Episode | Written lesson | Office conversation |
| --- | --- | --- |
| 185 | [Put three versions of a caption side by side](23-three-copies.md) | [Who changed the name of the door?](../../../videos/scripts/meet-umicom/185-three-copies.md) |
| 186 | [Recognise an edit that is already there](24-agreement.md) | [What if we both made the same correction?](../../../videos/scripts/meet-umicom/186-agreement.md) |
| 187 | [Keep a correction made after the notes were written](25-old-note.md) | [Did I ask you to put the old title back?](../../../videos/scripts/meet-umicom/187-old-note.md) |
| 188 | [Distinguish two missing pictures](26-missing-id.md) | [Why can’t you find my photograph?](../../../videos/scripts/meet-umicom/188-missing-id.md) |
| 189 | [Explain each correction before applying it](27-verdict.md) | [Can I see which changes need my attention?](../../../videos/scripts/meet-umicom/189-verdict.md) |
| 190 | [Keep the new cover and the extra photograph](28-combine.md) | [Where did the picture of the lift go?](../../../videos/scripts/meet-umicom/190-combine.md) |
| 191 | [Record a decision without hiding another conflict](29-resolution.md) | [Who gets to choose the final wording?](../../../videos/scripts/meet-umicom/191-resolution.md) |
| 192 | [Check every reply with small examples](30-review-cases.md) | [How do we know we haven’t missed a case?](../../../videos/scripts/meet-umicom/192-review-cases.md) |
| 193 | [Deliver a checked edition after a second review](31-final-proof.md) | [Which four pictures are we sending to the printer?](../../../videos/scripts/meet-umicom/193-final-proof.md) |

[Check the edition once more before printing](../../../simple-steps/check-an-edition.md).

## Rearrange the visitor guide

[Set out four photographs](32-print-order.md). Reception needs a new cover. Can you move the lift to the front and keep all the other pages in order?

| Episode | Written lesson | Office conversation |
| --- | --- | --- |
| 194 | [Match a page to an array element](33-page-number.md) | [Which photograph is on page four?](../../../videos/scripts/meet-umicom/194-page-number.md) |
| 195 | [Exchange two photographs and check the brief](34-swap-pages.md) | [Is swapping two pictures the same as moving a page?](../../../videos/scripts/meet-umicom/195-swap-pages.md) |
| 196 | [Make room at the front of the array](35-move-cover.md) | [Which picture do we move first?](../../../videos/scripts/meet-umicom/196-move-cover.md) |
| 197 | [Move the first picture to the back with memmove](36-move-back.md) | [Can we move three pictures together?](../../../videos/scripts/meet-umicom/197-move-back.md) |
| 198 | [Place a photograph on a chosen page](37-place-photo.md) | [Can you put the lift on page two?](../../../videos/scripts/meet-umicom/198-place-photo.md) |
| 199 | [Check every move on the four-page sheet](38-page-cases.md) | [Would moving it back prove we got it right?](../../../videos/scripts/meet-umicom/199-page-cases.md) |
| 200 | [Save a visitor guide and check the order](39-visitor-proof.md) | [Which copy did the printer open?](../../../videos/scripts/meet-umicom/200-visitor-proof.md) |

<!-- The two-editor check belongs to the previous section. Keep its original destination here for comparison with earlier editions.
[Prepare and check both booklets](../../../simple-steps/check-an-edition.md).
-->
[Prepare and check both booklets](../../../simple-steps/prepare-a-visitor-guide.md).

## A fifth photograph

The four places are full. [Find room for the ramp without losing any of the other pictures](../growing/index.md).
