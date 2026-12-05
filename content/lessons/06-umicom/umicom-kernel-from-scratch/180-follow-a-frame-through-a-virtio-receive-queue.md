<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/180-follow-a-frame-through-a-virtio-receive-queue.md

PURPOSE:
Follow one Ethernet frame through the Kernel's VirtIO receive queue.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow a frame through a VirtIO receive queue

A virtual network card needs a place to put incoming Ethernet bytes. The driver sets aside memory and gives the card its location. VirtIO uses a queue to pass those locations to the card and collect the results.

## 1. Identify the three records

A descriptor names a buffer and gives its size. The available ring lists descriptors the card may use. The used ring lists descriptors the card has finished using. The Kernel keeps all three records in one shared page.

~~~text
Offset    Record          Who fills it?
0         Descriptors     Driver
128       Available ring  Driver
152       Used ring       Device
~~~

The frame itself goes into a separate receive buffer. In this example the driver offers eight buffers. It clears each one before telling the card it can write there.

## 2. Trace a completion

Suppose the card reports descriptor 7 and 72 written bytes. The driver first checks that descriptor 7 was offered and that the write fits the allocated space. The 12-byte VirtIO prefix leaves 60 bytes for the Ethernet frame.

~~~text
Descriptor 7 returned
          ↓
Check identity and used length
          ↓
72 written bytes = 12 VirtIO bytes + 60 Ethernet bytes
          ↓
Copy the Ethernet frame before returning the descriptor
~~~

A modern device normally reports a buffer count of one. Some QEMU versions leave the count at zero when buffer merging is disabled. The checked descriptor identifies the only buffer in either case. A bigger count is refused. A zero count never allows the card to claim a longer write.

## 3. Run the copy and queue examples

Open PowerShell or Bash in your local Kernel checkout. With CMake, Ninja and a C23 compiler installed, run each line and stop if it reports an error.

~~~text
cmake -S tests/network_packet -B build/host-network-packet -G Ninja
cmake --build build/host-network-packet --target umicom-virtio-net-receive-tests umicom-virtio-net-queue-tests
ctest --test-dir build/host-network-packet --output-on-failure --no-tests=error -R "^kernel[.]virtio_net_(receive[.]zero-buffers(-short)?|queue[.]pressure)$"
~~~

The first two cases compare a complete frame with a short write that has the same zero count. The pressure case returns eight descriptors in a different order from the order in which the driver posted them. Find how the descriptor number selects the right buffer in `kernel/virtio_net_receive_queue.c`.

**Recap.** The available ring hands the device a place to write. The used ring returns the descriptor and length. Check both before reading or copying the bytes.

[Previous · Recover the right stage of a FAT16 write](179-recover-the-right-stage-of-a-fat16-write.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/180-follow-a-frame-through-a-virtio-receive-queue.html) · [Next · Check an Ethernet frame after refill](181-check-an-ethernet-frame-after-refill.md)
