<!--
Umicom Bits2Banking
File: content/library/build/index.md

PURPOSE:
Build from scratch.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Build from scratch

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Choose what to build. Begin with a small model, then follow the linked project lessons.

## Accounting and markets

- [Build a bank ledger](ledger.md) — Begin with two account balances and one transfer. Store both changes under one reference so a retry can be recognised.
- [Build a Bitcoin-style ledger in C](bitcoin.md) — Model how a transaction spends an earlier output. Use classroom values and test records while building the model.
- [Build a bookkeeping journal](bookkeeping.md) — Create a journal that can explain one cash movement at a time. Start with dates, amounts and references before writing any totals.
- [Build a classroom blockchain](blockchain.md) — Give each practice block a record of the previous block. This produces an ordered chain that a reader can verify.
- [Build a trading application](trading.md) — Separate a market quote from a filled order. Start by recording a single fill, then introduce orders and prices that arrive later.

## Languages and tools

- [Build a compiler](compiler.md) — Read a short expression as separate pieces, recognise their order and evaluate it. A token is one of the pieces a compiler reads.
- [Build a text editor](editor.md) — An editor keeps document text, a cursor and a saved copy. Begin with one insert operation before adding files or tabs.

## Web and systems

- [Build a kernel](kernel.md) — A first kernel experiment needs an entry point and an observable signal that execution reached it. Pair the source with a named target and boot method.
- [Build a Linux system](linux.md) — A Linux system combines a kernel with tools, libraries and startup files. A small build inventory helps explain which part supplies each command.
- [Build an HTTP server in C](webserver.md) — Map a request path to a response. A plain text file and a missing file are enough to test two different outcomes.
- [Build an operating-system image](os.md) — Choose the image contents and the machine it should run on. A kernel, user-space tools and a root filesystem each have a separate job.
- [Build and serve a website](site.md) — Create a page, give it a stylesheet, then serve it locally. Opening the HTML file and requesting it from a server are two steps you can check separately.

## Design and media

- [Build a graphics library](graphics.md) — Represent a picture as rows of pixels. Begin with a four-by-three grid so every coordinate can be checked before drawing a larger image.

## Data and models

- [Build a small language model](llm.md) — Start by mapping text to tokens, small units represented by numbers. Compare a predicted next token with the one that actually follows.

[Library](../index.md)
