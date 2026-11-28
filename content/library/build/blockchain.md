<!--
Umicom Bits2Banking
File: content/library/build/blockchain.md

PURPOSE:
Build a classroom blockchain.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Build a classroom blockchain

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Give each practice block a record of the previous block. This produces an ordered chain that a reader can verify.

## Start with a small working model

Make three paper cards A, B and C. Give B a reference to A and C a reference to B. Exchange the order of B and C and check the references.

The reordered sequence fails because C still points to B. In code, a digest can bind a reference to particular bytes.

[Open the first lesson](../../lessons/14-blockchain-ledgers/building-blockchain-from-scratch/01-an-exact-record-format.md) · [Full project course](../../courses/building-blockchain-from-scratch/index.html)

[Build from scratch](index.md) · [Library](../index.md)
