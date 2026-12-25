<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/120/script.md

PURPOSE:
Record a practical demonstration of Search and exit in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 120 · Search and exit

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Search and exit](../../../../../lessons/learning-c/move-copy-and-find-lines-in-ed.md)

**Before recording** · Stop at the numbered listing before the delete command. If the buffer differs, locate the temporary copy by its position first. After saving, compare the disk copy with the four lines described below.

## 0:00–0:22 · The question

*At the office monitor, Islam points to the example. Use the left pane of @image1.*

**Islam.** There are two identical entries. How do we know which one the search found?

**Sammy.** First print the heading to make line one current. Type a slash, the word Database, another slash and n. Read the number beside the match. Now repeat the same search from there.

## 0:22–0:58 · Search

*Show the numbered practice buffer. Keep editor commands separate from text being entered. Allow about 15 seconds for the close-up.*

![Search and exit — worked example and result](screen.svg)

```text
1p
/Database/n
/Database/n
1,$n
5d
1,$n
w
q
```

**Sammy.** We land on two and then five. Check the whole list before removing the temporary fifth line. Keep the first match directly under the heading. List the four remaining entries, write the practice file and quit only after the write succeeds.

## 0:58–1:40 · Verify copy

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Search — 2 then 5. Verify copy — line 5. Finish — w then q](trace.svg)

**Sammy.** Can the search decide which one of those identical lines was the temporary copy?

**Islam.** No. We know where we put it. I’d check the position and the lines around it before removing anything.

*Islam turns back to the example.*

**Islam.** How do I check the final order after the editor closes?

*Show both lines and wait for viewers to identify the copy. If the numbering differs, do not enter 5d. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Finish

**Sammy.** At the shell prompt, read report-notes.txt with Get-Content or cat. You should see the heading, Database failed, Run local and Window passed. Count the database entries. There should be exactly one.

*Hold on the result while Islam checks it against the example.*

```text
First match: 2
Next match: 5
After review: 4 lines
Save and quit
```

**Pause and practise** · Find both matches, save the intended result and leave the editor.

[Previous · 119](../119/script.md) · [C video guide](../index.md) · [Written course](../../../../../lessons/learning-c/workshops/outline.md)

[Continue with a C program · Find the first column of each word](../../practical/121/lesson.md) · [Video script 121](../../practical/121/script.md)
