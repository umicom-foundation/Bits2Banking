<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/218-confirm-the-x64-page-table-root.md

PURPOSE:
Read back an x64 root and verify restoration after refusal.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Confirm the x64 page-table root

The x64 paired-program test switches between two address spaces. Each program can use the same numbers for its instruction and data addresses, so the kernel checks which page-table root is active before it uses either saved context.

## 1. Follow the switch request

Open `arch/x86_64/boot_staged_root_switch.c` in the Kernel checkout. CR3 holds the active page-table root for this image. The input names the root the caller expects to be active and the root the caller wants to select.

~~~text
Read the current CR3.
If it differs from the expected root, stop before any write.
If it already matches the requested root, keep it.
Otherwise write and read back the requested root.
If the new value cannot be confirmed, restore and check the incoming root.
~~~

The cooperative handler edits the saved frame after it confirms the new root. The sequential test also checks the root before it reads the program's data or restores the caller's tables.

## 2. Run the local controls

Use the hosted build in `docs/X86_64_EXECUTABLE_ADMISSION.md`. Run these cases in PowerShell or Bash from the Kernel checkout.

~~~text
ctest --test-dir build/host-x64-pages --output-on-failure --no-tests=error -R "^kernel[.]x86_early_user_pair_root[.](stale|rollback|restore-fails)$"
~~~

Expect three cases. The host tests use ordinary integers for CR3 and check the order in which the selector calls the model. They do not change your computer's page tables.

## 3. Read the model on paper

In `tests/x86_early_page_tables/early_user_pair_root_tests.c`, the incoming root is `0x100000` and the requested peer is `0x125000`. Compare the outcome of each row.

~~~text
Case             Writes recorded       End of the model
stale            none                  incoming root was never confirmed
rollback         peer, then first      first root confirmed
restore-fails    peer, then first      first root could not be confirmed
~~~

Both of the last two rows record two writes. The difference is the value read back after restoration. In the native cooperative test either refusal stops the attempted context switch before the next user frame is installed.

## 4. Compare two CR3 observations

The writer returns the CR3 value it read back just after the write. The
selector then reads CR3 separately. Follow these two cases in the same
hosted model.

| Case | What the model reports | What the selector does |
| --- | --- | --- |
| `candidate-read-disagrees` | The write reports the peer. The separate read sees another root. | Restore the incoming root and report a refusal. |
| `restore-read-disagrees` | The rollback write reports the incoming root. The separate read sees another root. | Report that restoration failed. |

~~~text
ctest --test-dir build/host-x64-pages --output-on-failure --no-tests=error -R "^kernel[.]x86_early_user_pair_root[.](candidate-read-disagrees|restore-read-disagrees)$"
~~~

Both cases record two writes and three separate reads. Mark the first read
as the check before writing, the second as the check after selecting the
peer and the third as the check after rollback.

**Recap.** Check which root is active. Treat restoring it as a separate operation with its own readback.

[Previous · Save a Pi 4 firmware record](217-save-a-pi4-firmware-record.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/218-confirm-the-x64-page-table-root.html) · [Next · Return a refused timer to boot](219-return-a-refused-timer-to-boot.md)
