<!--
Umicom Bits2Banking
File: content/library/build/ledger.md

PURPOSE:
Build a bank ledger.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Build a bank ledger

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Begin with two account balances and one transfer. Store both changes under one reference so a retry can be recognised.

## Start with a small working model

A has 800 cents and B has 200. Transfer 125 from A to B. Before coding, work out the two results and their combined total.

675, 325 and 1000 cents. Use the same reference for a second request. A duplicate must not move the money twice.

[Open the first lesson](../../lessons/07-practical-domains/build-a-bank-application-in-c/01-write-the-smallest-ledger-contract.md) · [Full project course](../../courses/build-a-bank-application-in-c/index.html)

[Build from scratch](index.md) · [Library](../index.md)
