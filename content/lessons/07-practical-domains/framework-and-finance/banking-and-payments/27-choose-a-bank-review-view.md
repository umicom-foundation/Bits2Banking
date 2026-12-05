<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/framework-and-finance/banking-and-payments/27-choose-a-bank-review-view.md

PURPOSE:
Practise picking the local file and command needed for a Bank review.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom](../../../../assets/branding/umicom-wordmark.svg)

# Choose a read-only Bank review

[Previous lesson](26-open-the-installed-bank-guide.md) · [Course contents](../../../../courses/framework-and-finance/banking-and-payments/index.html)

A review archive saves statement observations. A SQLite ledger holds account operations and may also hold saved reconciliation comparisons. The command you choose depends on the question.

| Question | File and details | Command |
| --- | --- | --- |
| What did the statement review save? | Review archive. The original statement file is optional. | `--statement-review` |
| What did a saved comparison record? | Practice SQLite ledger and comparison ID. | `--inspect-reconciliation` |
| What funds were available in an account earlier? | Practice SQLite ledger, account ID and decimal revision. | `--observe-account` |

## Work through a case

1. On paper, write `review.json`, `bank.sqlite` and `account a1 at revision 7`.
2. To look up the amount available while a transfer was reserved, select the practice ledger and the account and revision from your note.
3. To see which statement observations were saved, select the archive.
4. If asked for a saved comparison, stop and find its comparison ID. An account ID cannot stand in for it.

## Try it with a practice file

If you have a sample ledger, use `--help` to confirm that your console supports the command. The examples below assume the console is on PATH and the file is in the current folder. Replace the sample details with details from your practice ledger.

```powershell
umicom-bank-console --observe-account '.\bank.sqlite' a1 7
```

```bash
umicom-bank-console --observe-account './bank.sqlite' a1 7
```

Compare the observed revision with your note. Record the booked, reserved and available amounts with their currency and scale. If you cannot open a file or find a revision, write down the missing evidence before drawing a conclusion.

## Check your choice

You have `review.json` and account `a1`. What else do you need to find its balance at revision 7? Use the practice SQLite ledger containing that account and revision.

[Review how a balance changes between revisions](25-observe-an-account-at-a-retained-revision.md)

[Next: Find Help and Learn in Bank](28-find-help-and-learn-in-bank.md)
