---
hide:
  - footer
---

# What changes when you save?

Introduction to Computers · Lesson 4 of 8

The document is open and `letters.txt` contains `ABC`. The editor can hold a change that hasn’t yet reached the saved file. Some editors save changes automatically, so we’ll use two separate files to make the difference visible.

## 1. Make a separate copy

1. Open `letters.txt`. Before editing it, choose File → Save As. In TextEdit you can choose File → Duplicate and save the duplicate.
2. Save the copy as `letter.txt` in the same folder. Look carefully at the final s. If the destination already exists, cancel and select an unused name.
3. Confirm that the active document is the new file, `letter.txt`.

![The original and the new copy both contain ABC.](../../assets/illustrations/computer-basics/file-saved-1.png)

*The names differ by one letter. Both files still contain the same text.*

## 2. Change only the copy

Select the last two characters, B and C. Press Backspace or Delete. Leave A in place. Save the document, then open the original `letters.txt` as well.

![The original contains ABC. The saved copy contains A.](../../assets/illustrations/computer-basics/file-saved-2.png)

*Reopen both files to check the contents independently.*

Editing changes the text the application is working with. Saving asks the operating system to write that version to storage. A saved file can be opened again when the application is no longer running. An editor’s recovery feature may also remember an unsaved draft, so a restored tab by itself tells you very little about what was saved.

## Check your understanding

Which file contains three letters? `letters.txt`. Which contains just one? `letter.txt`. If both files contain A, check the exact paths you opened. If you changed the original by mistake, recreate the three-letter example in a fresh folder and repeat the steps.

[Course contents](index.md) · [Previous · Save a file and find it again](03-files-folders-and-saving.md) · [Next · Follow instructions and check the result](05-instructions-and-checking.md) · [Video script 8](../../videos/scripts/meet-umicom/08-keep-the-original-and-work-on-a-copy.md)

[Original reading and activities](../../courses/computing-from-the-beginning/lessons/04-memory-storage-and-information.html) · [Words explained](../../courses/learning-computer-architecture/glossary.html)

<span id="working-space-and-a-saved-record"></span><span id="saving-connects-the-two"></span><span id="two-choices-can-represent-information"></span><span id="numbers-need-an-interpretation"></span><span id="try-it-step-by-step"></span><span id="check-your-understanding"></span><span id="before-you-continue"></span>

<!-- Use the same three characters in the editor, saved file and character table. Keep the previous exercise for source review.
# Keep an original and edit a copy

Introduction to Computers · Lesson 4 of 8

The first note records what was supplied. Keep it as an original while you prepare a working copy for the return. This also lets you see the difference between what an editor is working on and what was saved.

## Keep two versions

1. In the file manager, select `handover.txt`. Choose **Copy**, then **Paste** in the same folder. On a Mac you can use **File → Duplicate**. Find the newly created copy and rename it `return.txt`. If your file manager hides the `.txt` ending, rename the visible part to `return`.
2. Open `return.txt`. Go to the end of the charger line, press **Enter** and type `Returned: pending`. The editor uses working memory, or **RAM**, while it displays and changes the text.
3. Choose **File → Save**. Open `handover.txt` separately. Compare its last line with the last line of `return.txt`.

![Equipment notes contains handover.txt, the original, and return.txt, the copy with a return status.](../../assets/diagrams/return-file-locations.svg)

## Compare the last lines

```text
handover.txt ends with:  Accessory: charger
return.txt ends with:    Returned: pending
```

The two files show different last lines. Saving commits the edit to the selected file on storage. Some editors also save automatically. The two filenames make this comparison work in either case.

**If you get a different result.** If both windows show the same last line, look at the filename in each title bar. Reopen the two distinct files from the folder before editing again.

[Previous · Save and reopen a file](03-files-folders-and-saving.md) · [Course contents](index.md) · [Next · Apply a decision](05-instructions-and-checking.md)


-->
<!-- Bookmarks to earlier sections land beside the link to the original reading. -->


<!-- markdownlint-disable-next-line MD033 -->
<!-- Use the same three characters in the editor, saved file and character table. Keep the previous exercise for source review.

<span id="working-space-and-a-saved-record"></span><span id="saving-connects-the-two"></span><span id="two-choices-can-represent-information"></span><span id="numbers-need-an-interpretation"></span><span id="try-it-step-by-step"></span><span id="check-your-understanding"></span><span id="before-you-continue"></span>

[Original reading and activities](../../courses/computing-from-the-beginning/lessons/04-memory-storage-and-information.html) · [Words explained](../../courses/learning-computer-architecture/glossary.html)


-->
<!-- Earlier wording retained for comparison. The equipment handover sequence above replaces these directions.
# What the computer keeps while it works

Distinguish working memory from storage and explain a bit and a byte.

**Before you begin:** read [Keep something you can find again](03-files-folders-and-saving.md), or use it for a refresher.

## Working space and a saved record

Memory is a general word for information-holding resources. Here, working memory means RAM, short for random-access memory. Applications commonly keep their current working information in RAM. Persistent storage, such as an SSD, keeps information across normal power-off. SSD means solid-state drive. Not every kind of memory behaves the same way, so we name the kind when it matters.

Think of a table where you arrange a puzzle and a cupboard where you keep a photograph of the arrangement. The table helps explain working space; the saved photograph helps explain a lasting record. This is an analogy, a comparison that illustrates one idea. A computer does not literally have a table or take a photograph of every program.

## Saving connects the two

When you type a sentence, the application keeps working information that may differ from the saved file. Saving asks for a stored record. Closing without saving can lose work. Automatic saving and recovery files can change that behaviour, but they are features to check, not promises to assume.

More RAM may let a computer hold more working information at once. More storage may let it keep more files. Neither number alone tells us how quickly a particular program will finish. The kind of work, processor, storage speed and other running programs can all matter.

## Two choices can represent information

A bit is a unit with two possible values, conventionally written 0 and 1. These symbols are labels for two states. One bit can answer a yes-or-no question if we agree that 1 means yes and 0 means no. Without that agreement, a 1 has no built-in meaning such as yes, red or ready.

Two bits give four patterns: 00, 01, 10 and 11. We could agree that they mean stop, wait, go and unknown. Eight bits form a byte. Eight independent two-way choices give 256 possible patterns. You need not memorise that calculation now. Practise noticing that adding one independent bit doubles the number of available patterns.

## Numbers need an interpretation

A group of bytes can represent text, a number or part of a picture. An encoding is an agreed way to represent information. Text encodings tell software how numbers represent characters. One visible character does not always take one byte; different encodings and characters use different amounts.

Later the Kernel lessons use memory addresses. An address identifies a location in a particular memory system; it is not the information stored at that location. For now, think of numbered spaces on paper. The space numbered 3 can contain the value 9. The location and the value answer different questions.

![Working information and a saved file can differ after editing. Saving requests a stored record; opening reads it back.](../../assets/diagrams/learning-information-flow.svg)

## Try it step by step

1. Draw four numbered spaces, 0 through 3, and put a different word in each.
2. Ask a partner, or ask yourself, for the contents of space 2. Give the word rather than the number 2.
3. Write the four two-bit patterns and assign each a different instruction.
4. Change one assignment and explain why everyone using the code needs to know the new agreement.

## Check your understanding

Does adding more storage necessarily let an application keep more unsaved working information in RAM?

**Explanation:** No. Storage and RAM have different roles. Some systems use storage to support memory management, but that does not make their capacities or speeds interchangeable.

## Before you continue

Continue when you can distinguish a location from its contents and a working copy from a saved record.

[Course contents](index.md) · [Words explained](../../courses/learning-computer-architecture/glossary.html) · [Connected learning routes](../../start/systems-learning.md)

**Previous:** [Keep something you can find again](03-files-folders-and-saving.md).

**Next:** [Give instructions and check what happens](05-instructions-and-checking.md).

Sammy Hegab · Umicom Foundation · MIT. Original learning material.
-->
