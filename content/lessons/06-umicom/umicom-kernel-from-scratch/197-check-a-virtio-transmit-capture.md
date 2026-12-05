<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/197-check-a-virtio-transmit-capture.md

PURPOSE:
Read the RV64 transmit transcript and independently verify the captured Ethernet frames.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a VirtIO transmit capture

In the RV64 transmit exercise, the Kernel posts eight frames and waits for their buffers to come back. It then sends a ninth frame through a reclaimed slot. The guest records that the buffers came back. A capture on the host lets you check the bytes that reached the emulated network backend.

## 1. Follow the nine frames

Open `platform/qemu-riscv64/network_transmit_fixture.c` in the Kernel checkout. Find the first loop. Each frame has a different number at the start of its Ethernet payload. The number identifies the frame inside the capture.

~~~text
Guest sends frames 0–7       All eight slots are occupied
Guest asks to post again     The driver reports BUSY
Guest reclaims the heads     All eight slots are available again
Guest sends frame 8          The driver reuses slot 3
~~~

When you find the `BUSY` check, look for the call to reclaim the heads. The device may already have finished reading some buffers. The guest can reuse them only after the driver has seen and checked their completions.

## 2. Run the isolated check

Follow “Check nine frames in QEMU” in `docs/VIRTIO_NETWORK_TRANSMIT.md` in the Kernel checkout. Build the host capture reader first. Then configure and build the separate RV64 image. With both files ready, use this command from the Kernel checkout.

~~~text
ctest --test-dir build/riscv64-virtio-net-transmit --output-on-failure --no-tests=error -R "^kernel[.]riscv64[.]virtio_net_transmit$"
~~~

CTest reports the folder for this run. Open `serial.txt` there. These are the guest lines to look for, in order.

~~~text
virtio-net.transmit-pressure=eight-owned
virtio-net.transmit-reclaimed=nine
UMICOM_KERNEL_VIRTIO_NET_TRANSMIT_READY
UMICOM_KERNEL_END
~~~

## 3. Compare the guest report with the capture

Open `capture-check.txt` in the same folder. `UMICOM_VIRTIO_NET_CAPTURE_READY` means the host reader found all nine 60-byte frames. It checks every byte, including the zero padding through the end of each short frame. Keep `transmit.pcap` and `sha256.txt` with the transcript if you need to compare another run.

If the expected output is missing, open `qemu-stderr.txt` first. Then compare the last guest line with the capture reader's message. This helps you tell whether the guest stopped before reclaiming the buffers or the capture contained different bytes.

**Recap.** Use the guest transcript to check what the driver did. Use the capture to check what QEMU received.

[Previous · Follow a VirtIO transmit buffer](196-follow-a-virtio-transmit-buffer.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/197-check-a-virtio-transmit-capture.html)

[Next · Read two FAT16 recovery slots](198-read-two-fat16-recovery-slots.md)
