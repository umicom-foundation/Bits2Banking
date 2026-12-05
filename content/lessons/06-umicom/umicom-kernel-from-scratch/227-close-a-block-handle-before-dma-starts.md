<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/227-close-a-block-handle-before-dma-starts.md

PURPOSE:
Recognise a live cleanup handle after an incomplete VirtIO block open.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Close a block handle before DMA starts

Opening a VirtIO block device begins with a reset. The driver claims a slot and gives its caller a handle before setting up the device. If the reset takes too long, the caller may need that handle to finish cleanup even though no disk request was sent.

## 1. Follow the opening attempt

Open `kernel/virtio_block.c` and find `UmicomBlockOpenMode`. Read the code from the line that assigns `outHandle` to the first write of `UMICOM_VIRTIO_ACKNOWLEDGE`.

~~~text
Claim the slot and publish a handle.
Request the initial device reset.
Read zero before moving on to device setup.
If the reset still needs time, return the handle for cleanup.
~~~

The handle identifies a slot and its generation, a number that changes when a fresh owner takes the slot. During incomplete open, the handle lets the caller resume cleanup of that exact slot.

## 2. Compare cleanup with a normal open

Find `CheckInitialResetContinuesAcrossClose` in the hosted block cases. It starts a reset that lasts longer than the initial wait and the rollback wait in Open.

~~~text
After Open returns pending     One reset write, no page allocations
After Close finishes           Still one reset write, no page releases
After the next Open            A different handle and a new reset write
~~~

The first close waits for the outstanding reset. A later open starts its own reset before negotiating the device and allocating queue memory.

## 3. Select the initial-open case

Use the same hosted build as in the previous lesson.

~~~text
ctest --test-dir build/host-virtio-block --output-on-failure --no-tests=error -R "^block[.]cancel-initial-reset-continuation$"
~~~

Expect one test. If it fails while checking the next handle, find where Open increments the slot's generation. Then check whether the previous close completed before the fresh open began.

**Recap.** A returned handle can belong to an unfinished open. Close that handle to finish the reset before opening the slot again.

[Previous · Follow one reset through two closes](226-follow-one-reset-through-two-closes.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/227-close-a-block-handle-before-dma-starts.html)

[Next · Separate queued and waiting messages](228-separate-queued-and-waiting-messages.md)
