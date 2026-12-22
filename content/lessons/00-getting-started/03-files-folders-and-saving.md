---
hide:
  - footer
---

# Save a file and find it again

Introduction to Computers · Lesson 3 of 8

You can see `ABC` in your editor. How will you find it after you close the window? Give the document a filename and choose a folder where you can find it again.

A **file** is a named collection of data. A **folder**, also called a directory, groups files. A **path** tells your computer how to reach a particular file or folder.

## 1. Choose where to save

1. Choose File → Save As, or File → Save for a new document.
2. Open your home folder. On Windows, enter `%USERPROFILE%` in the folder address bar of the Save As window and press Enter. On Ubuntu choose Home. On macOS press Shift, Command and H together in the save window.
3. Create a new folder called `Letters`. If the name is already in use, choose a fresh name and use that name throughout the lessons.
4. Open the new folder. Enter `letters.txt` as the filename. Choose plain text and UTF-8 if the editor offers those choices.

![A Letters folder under Home contains letters.txt.](../../assets/illustrations/computer-basics/file-path-1.png)

*The same filename can exist in several folders. Check the folder as well as the name.*

## 2. Save and reopen

Choose Save. If you are asked to replace a file, cancel and use an empty folder. Check the filename at the top of the editor. Close this document. Choose File → Open, open the Letters folder and select `letters.txt`.

![The editor tab reads letters.txt and the first line contains ABC.](../../assets/illustrations/computer-basics/file-path-2.png)

*Check both the filename and the contents after reopening the file.*

## Check your understanding

Which name belongs to the folder? `Letters`. Which name belongs to the file? `letters.txt`. The ending `.txt` is the filename extension. It helps applications recognise a plain text file.

If the name ends in `.txt.txt`, the editor added an extension as well. Check the full name in the file properties before using it in a command.

[Course contents](index.md) · [Previous · Edit a line of text](02-input-instructions-and-results.md) · [Next · What changes when you save?](04-memory-storage-and-information.md) · [Video script 7](../../videos/scripts/meet-umicom/07-save-the-note-where-you-can-find-it.md)

[Original reading and activities](../../courses/computing-from-the-beginning/lessons/03-files-folders-and-saving.html) · [Words explained](../../courses/learning-computer-architecture/glossary.html)

<span id="a-file-holds-information"></span><span id="an-address-for-a-file"></span><span id="editing-saving-and-reopening"></span><span id="an-optional-device-activity"></span><span id="try-it-step-by-step"></span><span id="check-your-understanding"></span><span id="before-you-continue"></span>

<!-- Use the same three characters in the editor, saved file and character table. Keep the previous exercise for source review.
# Save the note and find it again

Introduction to Computers · Lesson 3 of 8

Give the note a name and a place you can find tomorrow. A file stores the note. A folder groups files together.

## Save and reopen a file

1. Choose **File → Save As**. If this is the first save, **File → Save** also opens the naming window. In TextEdit, use **File → Save** for a new document.
2. Select **Documents**. Use **New folder** to create a folder called `Equipment notes`, then open that folder. If it already contains someone else’s work, make a separate practice folder and use it for the rest of the course.
3. Enter `handover.txt` as the filename. Keep the plain-text format and select **Save**. The ending `.txt` indicates a text file. If prompted to replace an existing file, choose **Cancel** and select a different practice folder.
4. Close just this document. In File Explorer on Windows, Files on Ubuntu, or Finder on a Mac, open **Documents → Equipment notes** and double-click `handover.txt`.

## What you should see

```text
Accessory: charger
```

The note opens and you can read the charger line. You found the file by its location and name, even after closing the document.

**If you get a different result.** If the folder looks empty, return to the editor’s **File → Open Recent** list and open the note. Open **Save As** to inspect the current folder and filename, then cancel the dialog.

[Previous · Edit the note](02-input-instructions-and-results.md) · [Course contents](index.md) · [Next · Keep two versions](04-memory-storage-and-information.md)


-->
<!-- Bookmarks to earlier sections land beside the link to the original reading. -->


<!-- markdownlint-disable-next-line MD033 -->
<!-- Use the same three characters in the editor, saved file and character table. Keep the previous exercise for source review.

<span id="a-file-holds-information"></span><span id="an-address-for-a-file"></span><span id="editing-saving-and-reopening"></span><span id="an-optional-device-activity"></span><span id="try-it-step-by-step"></span><span id="check-your-understanding"></span><span id="before-you-continue"></span>

[Original reading and activities](../../courses/computing-from-the-beginning/lessons/03-files-folders-and-saving.html) · [Words explained](../../courses/learning-computer-architecture/glossary.html)


-->
<!-- Earlier wording retained for comparison. The equipment handover sequence above replaces these directions.
# Keep something you can find again

Explain a file, a folder and a path, and distinguish editing from saving.

**Before you begin:** read [What does a computer do?](02-input-instructions-and-results.md), or use it for a refresher.

## A file holds information

A file is a named collection of information stored by a computer. A text file holds text; a photograph file holds information used to display a picture. A folder groups files and other folders. Folders are also called directories. These names describe ways of organising information, not separate boxes inside the computer.

A filename identifies one item in a folder. In the name greeting.txt, greeting is a descriptive part and .txt is an extension, a usual clue that the file contains plain text. Plain text contains characters without the rich formatting of a word-processing document. A filename is a label, not proof that the contents have a particular format.

## An address for a file

A path describes how to reach an item through folders. Imagine a paper cabinet named Learning, containing a folder named Practice and a page named greeting.txt. We can write the route as Learning / Practice / greeting.txt. Each slash in this paper example separates one step in the route.

On Windows you may see a path such as C:\Learning\Practice\greeting.txt. C: identifies a drive location and the backslashes separate folders. Other systems commonly use forward slashes. You do not need to create that exact path. The example explains notation; your permitted practice folder may be elsewhere. An absolute path starts from a named root location. A relative path starts from a location already chosen.

## Editing, saving and reopening

Editing changes what you are working on. Saving asks the application to store those changes in a file. Opening or reopening asks it to read a file. Some applications save automatically and some require a Save action; learn which behaviour your application uses. A visible sentence on a screen alone does not prove it was saved where you intended.

If you choose Save As, the application usually asks for a name and location. Choosing the same name in the same folder may replace an existing file. A copy is a separate item; changing a copy does not normally change the original. A shortcut is usually a reference to an item, not an independent copy of its contents. These distinctions matter when practising safely.

## An optional device activity

If you have permission, use a basic text editor on your device. A text editor is an application for writing and changing text. Make a new note rather than opening someone else's work. Type a fictional greeting, choose Save As and select a practice folder that you are allowed to use. Choose a new filename, and stop if the application asks to replace a file.

Record the chosen folder and filename on paper. Close only this practice note, reopen the saved item, and check the greeting. Expected result: the text you saved appears. If it does not, inspect the location and name before saving again. You can learn the same idea with labelled paper folders without a device.

## Try it step by step

1. On paper draw Learning containing Practice containing greeting.txt.
2. Write a greeting on a separate page; call that the working copy.
3. Put a copy into the drawn folder and label that action Save.
4. Change the working greeting. Explain which version someone would find by opening the stored copy before you save again.

## Check your understanding

Are two files called greeting.txt necessarily the same file?

**Explanation:** No. Different folders can contain files with the same name. The location is part of identifying the file. Their contents may also differ.

## Before you continue

Continue when you can explain how you would find a saved practice note again without guessing.

[Course contents](index.md) · [Words explained](../../courses/learning-computer-architecture/glossary.html) · [Connected learning routes](../../start/systems-learning.md)
-->


<!-- The linked title already ends with a question mark. The active navigation uses that punctuation.
**Previous:** [What does a computer do?](02-input-instructions-and-results.md).
-->


<!-- Earlier wording retained for comparison. The equipment handover sequence above replaces these directions.


**Previous:** [What does a computer do?](02-input-instructions-and-results.md)

**Next:** [What the computer keeps while it works](04-memory-storage-and-information.md).

Sammy Hegab · Umicom Foundation · MIT. Original learning material.
-->
