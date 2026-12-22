<!--
Umicom Bits2Banking
File: content/simple-steps/check/introduction-to-bitcoin.md

PURPOSE:
Give learners an additional practical case for Introduction to Bitcoin.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a required signature on two transactions

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

Compare two proposed transactions that each reference an output requiring a valid signature. The first supplies valid evidence for that condition. The second omits the signature. For this exercise, consider only this one requirement.

1. Identify the spending condition and the evidence provided by the first transaction.
2. Apply the same check to the second transaction. Can you tell from this check whether either transaction appears in a block?

**Check your result.** The first satisfies this condition. The second fails because the signature is absent. This check alone tells you nothing about inclusion in a block.

[Step-by-step course guide](../course-guides/introduction-to-bitcoin.md) · [Full course](../../courses/introduction-to-bitcoin/index.html) · [Acceptance checks by course](index.md) · [First practice case](../practice/introduction-to-bitcoin.md)

<!-- Distinguish the unspent output from the evidence needed to spend it. The earlier wording is retained for comparison.
# Check the ownership evidence on two paper payments
A classroom validation sheet represents Alice's authority with a labelled signature card. The first paper payment presents a matching card. The second omits it.
1. Use the worksheet rules to mark whether the first payment supplies the required ownership evidence.
2. Check the second with the same rules and keep the result separate from the question of block inclusion.
**Check your result.** The first satisfies the worksheet's signature requirement. The second has missing signature evidence. Neither result supplies a confirmation count.
-->
