<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/226-follow-one-reset-through-two-closes.md

PURPOSE:
Trace a delayed VirtIO reset from published read cancellation to frame release.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow one reset through two closes

A cancellation tells the disk driver to stop waiting for a read. If the driver has already sent the request to the device, the device can still write to the two memory pages it was given. In this exercise you will follow one reset until the device gives those pages back.

## 1. Find the request and the reply

Open `kernel/virtio_block.c`. Find `UmicomBlockReset` and `UmicomBlockWaitZero`. The Status register is a place where the driver and device exchange a small value. Writing zero requests a reset. Reading zero confirms that the device has finished it.

~~~text
Driver writes zero to Status     Request a reset.
Driver reads a nonzero value     Keep the original handle and both pages.
Driver reads zero                Record acknowledgement before releasing pages.
~~~

Find where `resetPending` changes. The driver sets it before writing and clears it only after the read returns zero.

## 2. Count the waits

In `tests/virtio_block/read_cancellation_cases.inc`, find `CheckResetContinuesAcrossClose`. The model takes 80 Status reads to finish. Each call gets a 32-tick wait, with one tick per unsuccessful Status read.

~~~text
Call                    Reads still needed    Result
Cancel published read         48              Reset pending
Close the same handle         16              Reset pending
Close the same handle          0              Both pages can be released
~~~

Find the assertion for `model.writes`. The two closes read the original request's status. They make no new Status writes. The case also checks the caller's output buffer before and after cleanup.

## 3. Check one result

From a Kernel checkout with the hosted block tests already built, run this one case.

~~~text
ctest --test-dir build/host-virtio-block --output-on-failure --no-tests=error -R "^block[.]cancel-reset-continuation$"
~~~

Expect one test. If it fails at the assertion for `model.writes`, compare the write count after cancellation with the write count after the first close. A larger count means cleanup made an extra device write.

**Recap.** Give each wait a time limit. Keep waiting on the original reset until the device acknowledges it.

[Previous · Check zero checksums in IPv6](225-check-zero-checksums-in-ipv6.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/226-follow-one-reset-through-two-closes.html) · [Next · Close a block handle before DMA starts](227-close-a-block-handle-before-dma-starts.md)
