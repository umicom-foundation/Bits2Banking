<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/222-separate-ipc-owner-and-result-storage.md

PURPOSE:
Give a blocking IPC snapshot its own checked storage.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Separate IPC owner and result storage

The scheduler keeps task states and saved registers. The blocking message service keeps each pending call and the data it owns. Both objects stay live while the kernel takes a snapshot. Put the snapshot in separate storage so it cannot overwrite either object.

## 1. Mark the ranges on paper

Write down a start address and a byte count for each object. Add the count to find the first address after the object. The addresses below are small examples. The real kernel measures each object with its type size.

~~~text
Object       Start   Byte count   First address after
Scheduler    1000    200          1200
IPC owner    1536    200          1736
Snapshot     1200     48          1248
~~~

The scheduler ends just before 1200. The snapshot begins at 1200, so those ranges are separate. If the snapshot begins at 1192 instead, its first eight bytes fall inside the scheduler.

## 2. Follow the two checks in the Kernel

Open `kernel/user_ipc.c` in the Kernel checkout. Find the attachment function and the result-storage check.

~~~text
Attachment    Check the two live object ranges before reading either object.
Snapshot      Check its alignment and both live object ranges before writing.
End address   Refuse if adding a size would wrap the address space.
~~~

Alignment means a value starts at a suitable address for its type. It does not tell you whether another object occupies the same bytes. The code checks both requirements.

## 3. Run the local cases

Use the hosted build in `docs/BLOCKING_IPC.md`. Run these cases in PowerShell or Bash from the Kernel checkout.

~~~text
ctest --test-dir build/native-blocking-ipc --output-on-failure --no-tests=error -R "^kernel[.]blocking_ipc[.](attach|snapshot)-storage$"
~~~

Expect two tests. The model compares the bytes of both live objects before and after refusal. The snapshot test also takes an ordinary caller-owned snapshot to show that correct storage still works.

**Recap.** Check the end, alignment and owner of each range before writing a report.

[Previous · Check a durable rename before publication](221-check-a-durable-rename-before-publication.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/222-separate-ipc-owner-and-result-storage.html) · [Next · Check endpoint publication after refusal](223-check-endpoint-publication-after-refusal.md)
