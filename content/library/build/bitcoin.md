<!--
Umicom Bits2Banking
File: content/library/build/bitcoin.md

PURPOSE:
Build a Bitcoin-style ledger in C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Build a Bitcoin-style ledger in C

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Model how a transaction spends an earlier output. Use classroom values and test records while building the model.

## Start with a small working model

Draw one unspent output worth 10. Make one transaction that spends it into outputs of 6 and 4. Try to spend the same original output a second time.

The first transaction accounts for all 10 units. The second uses an output already consumed by the first. The course adds checks around this basic rule.

[Open the first lesson](../../lessons/14-blockchain-ledgers/building-bitcoin-in-c/01-scope-bytes-and-compatibility.md) · [Full project course](../../courses/building-bitcoin-in-c/index.html)

[Build from scratch](index.md) · [Library](../index.md)
