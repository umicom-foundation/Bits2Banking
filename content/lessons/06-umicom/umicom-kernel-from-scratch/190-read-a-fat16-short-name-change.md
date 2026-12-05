<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/190-read-a-fat16-short-name-change.md

PURPOSE:
Read the directory entry bytes and cache identity involved in a FAT16 rename.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a FAT16 short-name change

The FAT16 directory tells the Kernel which name belongs to each file. A directory entry also stores the first cluster, the file size and the dates. A cluster is a group of sectors that the filesystem allocates together. Renaming a file in its current directory changes how you find the file, so the bytes that make up the file can stay where they are.

## 1. Look at the eleven name bytes

A short FAT name has room for eight characters before the dot and three after it. The dot is part of the displayed name. On disk the two fields sit next to each other and spaces fill any unused character positions.

~~~text
              Base (8 bytes)   Extension (3 bytes)
FRAG.BIN      "FRAG    "      "BIN"
SAVED.BIN     "SAVED   "      "BIN"
~~~

Open `tests/disk_writable_filesystem/mounted_rename_cases.inc` in the Kernel checkout and find `UmicomKernelWritableTestRenameAlias`. The test builds the expected bytes from the original disk image and compares the complete image after the rename. It also clears the two display bits that can request lowercase.

## 2. Follow the mounted file's identity

The mounted provider remembers a file's identity when you open it. Close the file before renaming it. An accepted rename keeps that identity in the cache and replaces the name. Any directory listing that started earlier must rewind so it can see the new entry.

~~~text
Close the source file → validate its current entry and new name
                      → finish the disk update
                      → publish the cached path and change the directory epoch
~~~

The directory epoch is a number that changes after a name is added, removed or renamed. A listing compares its saved epoch with the current one before advancing. If the numbers differ, the listing asks you to rewind.

## 3. Compare a clean rename with a refusal

Open PowerShell or Bash in the Kernel checkout with CMake, Ninja and a C23 compiler installed. Run these lines in order.

~~~text
cmake -S tests/disk_writable_filesystem -B build/host-writable-filesystem -G Ninja
cmake --build build/host-writable-filesystem --target umicom-disk-writable-filesystem-tests
ctest --test-dir build/host-writable-filesystem --output-on-failure --no-tests=error -R "^disk-writable-filesystem[.]rename[.](accepted|refusals)$"
~~~

In `accepted`, the old name disappears and the new name opens with the original identity and bytes. In `refusals`, the disk stays byte-for-byte the same. Find the entry for `EMPTY.TXT` in the refusal case and check why the existing file is kept.

**Recap.** A same-directory rename changes the short name. The mounted provider publishes the new path after it accepts the disk update.

[Previous · Check the Cortex-M3 register restore](189-check-the-cortex-m3-register-restore.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/190-read-a-fat16-short-name-change.html) · [Next · Rename a report and check it after reboot](191-rename-a-report-and-check-it-after-reboot.md)
