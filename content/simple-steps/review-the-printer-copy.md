<!--
Umicom Bits2Banking
File: content/simple-steps/review-the-printer-copy.md

PURPOSE:
Distinguish a correct reordering from a missing photograph, extra print or changed caption.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the printer’s copy

1. [Set up your folder](../start/computer-to-c/photo-approvals/00-files.md). Check the four CSV filenames against the list of practice files.
2. [Compile the comparison](../start/computer-to-c/photo-approvals/05-approved-set.md). Keep the terminal in the same folder.
3. Use the three commands for your system. After each command, read the counts in the order **Missing**, **Extra**, **Wording**. The first two examples deliberately report problems.

**PowerShell 7**

```powershell
.\approved-set.exe returned-labels.csv
.\approved-set.exe extra-label.csv
.\approved-set.exe printer-order.csv
```

**Ubuntu Bash**

```bash
./approved-set returned-labels.csv
./approved-set extra-label.csv
./approved-set printer-order.csv
```

## Check your findings

| Reply | Missing | Extra | Wording | Next step |
| --- | --- | --- | --- | --- |
| returned-labels.csv | 1 | 1 | 1 | Ask for 8, set aside 55 and check the full words under 44. |
| extra-label.csv | 0 | 1 | 0 | Ask why 55 was included. |
| printer-order.csv | 0 | 0 | 0 | The labels agree. Now check which order to keep. |

![The first reply gives one finding in each of three categories](../assets/illustrations/office-video/approval-approved-set-result.png)

4. Open `printer-order.csv`. Confirm that photo 44 comes second. If you need the original camera order instead, use `approved-prints.csv`.
5. In a fresh folder follow [Read back the saved labels](../start/computer-to-c/photo-approvals/08-verify-export.md). If the file already exists, keep it and use a new folder. Never remove the exclusive creation check.

[How the comparisons work](../wiki/photo-approvals.md) · [Course contents](../start/computer-to-c/photo-approvals/index.md)

[Check the same examples automatically](../start/computer-to-c/caption-tests/index.md).
