<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/196-follow-a-virtio-transmit-buffer.md

PURPOSE:
Follow one Ethernet buffer as the Kernel lends it to a VirtIO network device.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow a VirtIO transmit buffer

The Kernel sends an Ethernet frame by giving a network device access to a small area of memory. The device can read that memory directly. This is called direct memory access, or DMA. The driver needs to know when the device has finished reading before it can use the same memory for another frame.

## 1. Read the three parts of the buffer

Open `kernel/virtio_net_transmit.c` in the Kernel checkout. Find `UmicomKernelVirtioNetTransmitPrepare`. Follow a frame with 46 bytes into its new buffer.

~~~text
Offset    Bytes    Contents
 0–11       12     VirtIO header
12–57       46     Original Ethernet bytes
58–71       14     Zero padding
Descriptor length = 12 + 46 + 14 = 72 bytes
~~~

The VirtIO header tells the device how to treat the frame. In this profile all 12 header bytes are zero. The driver supplies the complete Ethernet data and adds zeroes to reach the 60-byte minimum before any Ethernet frame check sequence.

## 2. Watch the driver lend the slot

Open `kernel/virtio_net_transmit_ring.c`. A descriptor is a small record with the slot address, the byte count and access flags. The driver writes it before advancing the available index. The device watches that index to find new work.

~~~text
Driver fills slot → publishes descriptor → advances available index
                                              ↓
Driver reclaims slot ← checks used entry ← device finishes reading
~~~

The device returns the descriptor's head number in the used ring. Its used length is zero because it wrote no data into the slot. The driver reads the whole reported group before returning any of its slots. A repeated head in that group means the driver must stop and reset the device while keeping the memory reserved.

## 3. Compare a good submission with a bad completion

From the Kernel checkout, run the hosted checks in PowerShell or Bash with a C23 compiler, CMake and Ninja.

~~~text
cmake -S tests/network_packet -B build/host-network-packet -G Ninja
cmake --build build/host-network-packet --target umicom-virtio-net-transmit-ring-tests
ctest --test-dir build/host-network-packet --output-on-failure --no-tests=error -R "^kernel[.]virtio_net_transmit_ring[.](layout|duplicate|written-length)$"
~~~

In `layout`, the descriptor and frame are visible before the available index moves. The other two cases give the driver invalid completion records. Find the assertion in `tests/network_packet/virtio_net_transmit_ring_tests.c` that keeps both heads posted after a refusal.

**Recap.** Fill the buffer, publish it, then wait for a checked completion before reusing it.

[Previous · Check the pinned x64 CVM boot](195-check-the-pinned-x64-cvm-boot.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/196-follow-a-virtio-transmit-buffer.html) · [Next · Check a VirtIO transmit capture](197-check-a-virtio-transmit-capture.md)
