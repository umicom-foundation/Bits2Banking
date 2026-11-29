---
title: Review the Python basics
---

<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-python/foundations/03-review-the-python-basics.md

PURPOSE:
Check that learners know the basic terms and can predict the first exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the Python basics

Before writing a program, open the terminal in your practice folder and find the version number you checked in [setup](01-set-up-python.md).

- The **editor** saves the source file. The **interpreter** runs it.
- A **name** refers to a **value**. The value's **type** determines what you can do with it.
- A **condition** chooses which instructions run. A **loop** repeats instructions. A **function** groups instructions into a task you can call.
- Spaces at the start of the line show which instructions belong together.
- A prompt reads input. A screen message reports the result. A file can keep the result for the next run.

## Work out what happens

Write the expected result for each situation before looking at the answers.

1. Someone enters `Review the forecast` with spaces at both ends. What should go into the file?
2. Someone presses Enter without typing a note. Should the program create the file?
3. A note already exists. What should happen if someone tries to save another one under the same filename?

<details markdown="1">
<summary>Check your answers</summary>

1. Save `Review the forecast` without the surrounding spaces.
2. Report the missing note and leave the disk as it was.
3. Keep the existing file and tell the operator why the new note could not be saved.

</details>

Keep the [Python keyword index](python-keywords.md) open when a reserved word is unfamiliar. The next lesson puts the three cases above into practice.

[Previous · How a Python program works](02-how-python-programs-work.md) · [Next · Save a handover note](04-save-a-handover-note.md)
