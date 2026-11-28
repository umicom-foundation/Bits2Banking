<!--
Umicom Bits2Banking
File: content/library/build/editor.md

PURPOSE:
Build a text editor.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Build a text editor

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

An editor keeps document text, a cursor and a saved copy. Begin with one insert operation before adding files or tabs.

## Start with a small working model

Start with CT and the cursor between the letters. Insert A. Save the new text and then append S without saving.

The saved text is CAT. The current editing buffer is CATS. This distinction makes an unsaved-change indicator meaningful.

[Open the first lesson](../../lessons/05-engineering/building-a-text-editor/01-plan-a-small-editor.md) · [Full project course](../../courses/building-a-text-editor/index.html)

[Build from scratch](index.md) · [Library](../index.md)
