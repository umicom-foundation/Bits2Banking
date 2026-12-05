<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/framework-studies/studio-workflows/check-an-applied-studio-patch.md

PURPOSE:
Verify the saved files from one reviewed patch before deciding what to test.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the files from an applied Studio patch

A patch is a proposed set of file changes. In Studio, approval records a decision about the proposal. Apply writes the approved changes to the workspace. Checking the applied files reads them back and compares their current bytes with the proposal.

## Before you start

Use a disposable practice project and a Studio build that offers Check Applied Files in AI Patch Review. For the hands-on route, you need one recorded patch ready to review. You can also follow the example on paper and use the next lesson to run a local test.

## Check one patch

1. Open **AI Patch Review**. Read the patch ID and file paths. Review the proposed edit before choosing **Approve Patch**.
2. Select **Apply Patch** and use the same patch ID. Stop if the operation reports a conflict or incomplete recovery.
3. Select **Show Action History**. Find the approval and the apply result. Note the ID beside the file list.
4. Select **Check Applied Files**. Confirm the result names the same patch. Check that the number of matching files equals the total.
5. Open the changed file in your practice project and make a harmless saved edit. Check again. The readback should identify the first file whose bytes differ. Restore your practice edit, save and repeat the check.

## Read the result

**Example output for a one-file patch:**

```text
Patch studio.practice
Applied files verified: 1/1.
Project validation: no build or test was started.
```

If the patch removed a file, the check expects that path to be absent. If the result names a file, inspect it in the project before you apply or revert anything. A saved change, a missing file or a read problem can stop the check.

## Recap

Record three observations for the same patch ID: the approval, the file operation and the readback. The next lesson runs a test separately and saves the evidence.

[Previous lesson](read-incomplete-ctest-console-results.md) · [Next lesson](keep-build-and-test-evidence.md) · [HTML edition](../../../../courses/framework-and-finance/studio-workflows/lessons/check-an-applied-studio-patch.html)
