<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/231-compare-a-cached-entry-before-writing.md

PURPOSE:
Trace why a mounted operation refuses a different file identity before any media write.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare a cached entry before writing

A mount keeps a copy of the directory record when a file is opened. The planner reads the disk again before changing it. If the planner sees a different record, the mount must stop before it writes to the wrong file state.

## 1. Compare the observations

Open `tests/disk_writable_filesystem/mounted_mutation_identity_cases.inc`. Follow the case from opening `FRAG.BIN` to changing the length in the test image.

~~~text
Mounted copy            FRAG.BIN, 1300 bytes
Verified disk plan      FRAG.BIN, 1299 bytes
~~~

The name, kind, first cluster and attributes stay the same. The length alone is enough to refuse the operation. The source check compares these fields individually so unused bytes in the C record do not determine identity.

## 2. Check where Stage stops

Find `UmicomLifecycleStage` in `kernel/fat16_update.c`. The plan checks the original directory sector first. Then Stage compares the planned entry with the saved copy.

~~~text
Read and verify the original sectors.
Compare the planned entry with the cached entry.
Return UMICOM_VFS_CHANGED when the entries differ.
Leave the image, mounted commit count and directory epoch as they were.
~~~

The mounted commit count records accepted operations. The directory epoch changes when the set of names changes. Both values stay unchanged in this case. The mount still allows existing descriptions to be closed.

## 3. Run the focused checks

From the Kernel directory, use the existing hosted writable filesystem build.

~~~text
ctest --test-dir build/host-disk-writable-filesystem --output-on-failure --no-tests=error -R "^disk-writable-filesystem[.]entry-drift[.]"
~~~

Expect three cases. They try a write, a shrink and a removal. If one reports a write or flush, follow the entry comparison and check that it happens before the first dirty marker is written.

**Recap.** Check that the verified plan still describes the mounted file before allowing the drive to change it.

[Previous · Read a FAT16 file length](230-read-a-fat16-file-length.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/231-compare-a-cached-entry-before-writing.html)

[Next · Calculate a framebuffer row stride](232-calculate-a-framebuffer-row-stride.md)
