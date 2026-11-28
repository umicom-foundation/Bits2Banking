<!--
Umicom Bits2Banking
File: content/library/subjects/utf-8-emojis.md

PURPOSE:
UTF-8 / Emojis tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# UTF-8 / Emojis tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A visible character and a stored byte measure different things. UTF-8 uses one byte for some characters and several for others. A text file's size therefore depends on the characters it contains.

## Count bytes and characters

1. In your browser developer console, type each line separately.
2. TextEncoder turns text into UTF-8 bytes.

```text
new TextEncoder().encode("A").length
new TextEncoder().encode("✓").length
```

The results are 1 and 3. Each sample displays one symbol. A program saving text must allow for the number of bytes.

[Follow the second worked example](../../courses/projects/draw-an-explanation.html#utf-8-emojis) · [Count text at the right boundary](../../lessons/04-web/learning-php/03-count-text-at-the-right-boundary.md) · [Subject tutorials](index.md)
