<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/221-check-a-durable-rename-before-publication.md

PURPOSE:
Compare durable FAT16 media with the mounted namespace after refusal.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a durable rename before publication

A disk can contain a clean rename even when the mounted provider cannot confirm it changed the file it originally inspected. Use the hosted FAT16 rename exercise to see why the disk and the mount keep separate records.

## 1. Read the source entry

Open `tests/disk_writable_filesystem/mounted_rename_cases.inc` in the Kernel checkout. The provider has cached `/FRAG.BIN` at 1,300 bytes. After the provider reads the source, the simulated disk reports an otherwise valid entry with a length of 1,299 bytes.

~~~text
Mounted source snapshot    /FRAG.BIN    1300 bytes
Source seen by the planner /FRAG.BIN    1299 bytes
Rule                       The mounted provider must confirm both entries before publishing.
~~~

The change keeps the file within the same three clusters. The lower layer can carry out the rename of the shorter file on disk. The mounted provider refuses because the completed operation disagrees with its original snapshot.

## 2. Compare both results

The lifecycle checks the disk and accepts one clean operation. The mounted provider keeps its previous directory epoch. A directory epoch changes when a mounted directory view changes.

~~~text
Lifecycle     One committed operation, clean disk contains /SAVED.BIN.
Mounted view Zero acknowledged operations, cached /FRAG.BIN unchanged.
Mount status  corrupt-state
~~~

After such a refusal, stop using that mount for media operations. Preserve the disk copy and inspect it with a fresh read-only mount. The cached name describes what the refused mount last accepted.

## 3. Run the hosted case

Use the writable mount build from the Kernel checkout. If the build is new, configure and build the test target before running CTest. These commands work in PowerShell or Bash.

~~~text
cmake -S tests/disk_writable_filesystem -B build/fat16-mounted-rename-host -G Ninja
cmake --build build/fat16-mounted-rename-host --target umicom-disk-writable-filesystem-tests
ctest --test-dir build/fat16-mounted-rename-host --output-on-failure --no-tests=error -R "^disk-writable-filesystem[.]rename[.]result-disagrees$"
~~~

Expect one selected test. It checks the entire simulated durable image as well as the two operation counts. For the normal guest workflow, use `docs/FAT16_MOUNTED_RENAME.md` and a disposable disk copy.

**Recap.** A clean disk operation and acceptance by a mounted view are two separate checks. Read both before deciding what to do next.

[Previous · Check the Pi 4 timer arrival](220-check-the-pi4-timer-arrival.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/221-check-a-durable-rename-before-publication.html)

[Next · Separate IPC owner and result storage](222-separate-ipc-owner-and-result-storage.md)
