<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/181-check-an-ethernet-frame-after-refill.md

PURPOSE:
Check an Ethernet frame and its independent copy through the local RV64 QEMU fixture.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check an Ethernet frame after refill

A network card can reuse a receive buffer after the driver posts it again. An application that still needs the old frame must read from an independent copy. In this lesson the Kernel receives one frame, returns the buffer and checks that its copy still matches.

## 1. Read the fixture

In the local Kernel checkout, open `tests/virtio_net_fixture/ethernet_fixture.h`. The example starts with a broadcast destination, then a local source address and a type reserved for experiments.

~~~text
First 6 bytes         Next 6 bytes          Type    Payload
ff ff ff ff ff ff     02 00 00 00 00 7a     88 b5   00 01 02 … 2d
~~~

The Ethernet header is 14 bytes. The payload is 46 bytes. The C feeder adds a four-byte length before sending the frame to QEMU. QEMU reads that length to separate frames in the stream. Those four bytes are outside the Ethernet frame.

## 2. Compare before and after refill

Open `platform/qemu-riscv64/network_fixture.c`. Find the first call to `FixtureMatches`. It compares every frame byte and checks where the payload begins. The following poll reposts the descriptor. Find the second call to `FixtureMatches` and check that it reads the same output.

~~~text
Receive into the posted buffer
         ↓
Copy the frame and compare 60 bytes
         ↓
Clear and repost the original buffer
         ↓
Compare the independent copy again
         ↓
Wait for device reset before releasing memory
~~~

## 3. Follow the two-window check

Open `docs/VIRTIO_NETWORK_RECEIVE.md` in your Kernel checkout and follow “Receive one frame on the same computer”. It gives the build commands and the two launch commands for PowerShell and Bash. The local address is `127.0.0.1`. Keep it as shown so the example stays on your computer.

~~~text
Guest:   UMICOM_KERNEL_VIRTIO_NET_FRAME_WAITING
Feeder:  Sent 60 Ethernet bytes.
Guest:   UMICOM_KERNEL_VIRTIO_NET_FRAME_READY
Guest:   UMICOM_KERNEL_END
~~~

Run the feeder after the waiting line appears. Its message only confirms that it wrote the test bytes. The guest's ready line confirms receipt, an unchanged copy and a completed reset. If the window closes before you send the frame, start QEMU again with both windows ready.

**Recap.** Copy bytes that must outlive a receive buffer. Check the independent copy after refill. Release the shared memory only after the card acknowledges reset.

[Previous · Follow a frame through a VirtIO receive queue](180-follow-a-frame-through-a-virtio-receive-queue.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/181-check-an-ethernet-frame-after-refill.html)

[Next · Find the original Pi 4 device tree](182-find-the-original-pi4-device-tree.md)
