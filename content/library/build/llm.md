<!--
Umicom Bits2Banking
File: content/library/build/llm.md

PURPOSE:
Build a small language model.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Build a small language model

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Start by mapping text to tokens, small units represented by numbers. Compare a predicted next token with the one that actually follows.

## Start with a small working model

Use the sequence red blue red blue. List the words that immediately follow red. Keep a separate sequence to check the rule.

In this four-word example blue follows each red that has a next word. The tiny pattern can be checked on a held-out sequence before building a larger model.

[Open the first lesson](../../courses/llm-from-scratch/lessons/01-from-source-text-to-learning.html)

[Build from scratch](index.md) · [Library](../index.md)
