<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/177-keep-dma-pages-until-reset.md

PURPOSE:
Trace the queue and buffer through cancellation, reset and release.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep DMA pages until reset

Once the Kernel publishes a disk read, the device can write into a buffer in RAM. Moving bytes this way is called direct memory access, or DMA. The Kernel reserves two pages for the device, one for the queue and one for the data. The caller's own buffer stays separate. If the caller cancels after publication, neither reserved page can be reused until the driver knows the device has stopped.

## 1. Follow the handle through reset

The handle is the token the caller uses to refer to its open device. When the Kernel cancels a pending read, it asks the device to reset and keeps the same handle for cleanup.

~~~text
Read published → caller asks to stop → driver requests reset
                                          ↓
                                  Device status is zero?
                                   No                 Yes
                                   ↓                  ↓
                             Keep both pages     Close may clear
                             and the handle      and free the pages
~~~

If reset has not finished when the read returns, its result is `UMICOM_BLOCK_RESET_PENDING`. The device may still finish the earlier transfer into the pages it was given. The driver leaves those pages in place, and the caller keeps the handle for a later `UmicomKernelBlockClose`.

## 2. Watch a late completion in the model

Reuse the build from the previous lesson. From your local Kernel checkout, run the following command in Bash or WSL.

~~~text
ctest --test-dir build/host-virtio-block --output-on-failure --no-tests=error -R "^block[.]cancel-reset-retained$"
~~~

Open `tests/virtio_block/read_cancellation_cases.inc` and find `CheckCancelledReadRetained`. The case waits for the driver's first cancellation result and tries to close the handle. Once the model has withheld reset again, `Complete()` writes the original device response to the old pages. The case compares both pages after another failed close. The caller's output buffer should still contain its original bytes.

## 3. Compare the two results

After the model allows reset, the next close can release both pages. The same device can then be opened again with a new handle. If you later run the named RV64 guest test, it may report either branch below.

~~~text
block.cancel-after-publish=completion-observed
block.cancel-after-publish=cancelled-closed-and-reopened
~~~

The first line means the device finished before the driver accepted the stop request. The second means the driver cancelled the read and completed cleanup. To force a late device write while reset remains pending, use the hosted case above. If it fails, read the first assertion to see whether the early close, the late device write or the final release behaved differently.

**Recap.** Keep the original handle until close succeeds. The device's reset acknowledgement makes it safe to clear and return the pages.

[Previous · Stop a disk read before it starts](176-stop-a-disk-read-before-it-starts.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/177-keep-dma-pages-until-reset.html)

[Next · Check a recovery record before using it](178-check-a-recovery-record-before-using-it.md)
