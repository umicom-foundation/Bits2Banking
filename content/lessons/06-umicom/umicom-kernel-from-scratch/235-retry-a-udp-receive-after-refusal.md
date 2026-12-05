<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/235-retry-a-udp-receive-after-refusal.md

PURPOSE:
Check how an RV64 user program can retry a receive without losing its datagram.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Retry a UDP receive after a buffer refusal

The previous lesson followed a send into the Kernel. Now follow a reply back to the user program. The test program first offers a read-only page for the reply. You will see how it corrects the buffer address and gets the same message on its next call.

## 1. Follow the two receive attempts

An endpoint is the local address and port a program uses to exchange datagrams. This lab gives the program one endpoint and a known peer. When a reply arrives in time, the Kernel checks the sender and copies the message out of the network buffer. The message waits in the endpoint while the program tries to read it.

~~~text
Incoming reply → one queued message

First receive   → read-only user buffer → error, message stays queued
Second receive  → writable user buffer  → copy, then clear the queue
~~~

Read the two calls to `UMICOM_UDP6_RECEIVE` in `programs/udp6_peer/main.c`. The first points to `expectedReply`, which the loader maps read-only. The second points to `reply`, which is writable. A different check arms a receive and waits until its time runs out. In that case the Kernel returns a timeout without asking the driver for a frame.

## 2. Build the two guests

Use the same RV64 Clang and QEMU tools as the Kernel boot exercises. Open the Kernel checkout. The scheduled user program runs in the initiator. The responder uses the ordinary Kernel peer profile. Build them in separate directories so their roles are easy to check.

~~~text
cmake --preset riscv64-clang-debug -B build/rv64-peer-responder -DUMICOM_KERNEL_VIRTIO_NET_RECEIVE=ON -DUMICOM_KERNEL_VIRTIO_NET_PEER_ROLE=responder
cmake --build build/rv64-peer-responder --target umicom-kernel --parallel 2
cmake --preset riscv64-clang-debug -B build/rv64-udp6-user -DUMICOM_KERNEL_VIRTIO_NET_RECEIVE=ON -DUMICOM_KERNEL_VIRTIO_NET_PEER_ROLE=initiator -DUMICOM_KERNEL_VIRTIO_NET_USER_UDP6=ON
cmake --build build/rv64-udp6-user --target umicom-kernel --parallel 2
~~~

Open `docs/NATIVE_UDP6_ABI.md` in the Kernel checkout and use its two-guest link setup. Start both guests paused, then resume the responder first. The loopback socket stays on your development computer and connects the two virtual Ethernet ports.

## 3. Read the result on each console

These are the key lines to look for. They are expected output from the exercise.

~~~text
Initiator
virtio-net.user-udp-unbound=checked
virtio-net.user-udp-timeout=checked
virtio-net.user-udp-reply=checked
UMICOM_KERNEL_VIRTIO_NET_USER_UDP6_READY

Responder
virtio-net.peer-request=checked-and-replied
UMICOM_KERNEL_VIRTIO_NET_PEER_READY
~~~

If the initiator reaches its role line and reports that the reply is missing, check that the responder resumed and that both launch commands used the same socket port. If the initiator reports a numbered client exit, read the corresponding return in `programs/udp6_peer/main.c` to find the first check that failed.

In this exercise, the receive consumes bytes only after a complete user-memory copy. The final readiness line also tells you the Kernel has reclaimed the user task and confirmed the VirtIO reset.

[Previous · Follow a UDP call through the scheduler](234-follow-a-udp-call-through-the-scheduler.md) · [Course contents](index.md)

[Next · Run an RV64 Framework application](236-run-an-rv64-framework-application.md)
