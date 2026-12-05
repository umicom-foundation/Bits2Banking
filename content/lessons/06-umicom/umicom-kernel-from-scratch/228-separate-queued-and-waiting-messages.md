<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/228-separate-queued-and-waiting-messages.md

PURPOSE:
Distinguish accepted queue bytes from a native send that is still waiting.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Separate queued and waiting messages

A queue lets one program send a message before another program is ready to read it. A queue has a limit. If it is full, a send can wait for space. This Kernel exercise shows where the message bytes are kept during that wait.

## 1. Fill the queue

Open `kernel/blocking_ipc_cancelled_send.inc` in the Kernel checkout. Find the call to `UmicomIpcBlock(sender)`. It runs the sender while the receiver stays ready for its first turn.

~~~text
Receiver queue    Message 1    Message 2    Message 3    Message 4
Sender wait       Message 5
~~~

The first four sends completed. Their copies are now in the receiver's queue. The fifth send has a private copy in the wait record. The sender cannot continue until the Kernel completes or cancels that call.

## 2. Identify the bytes

Open `programs/blocking_exchange/main.c` and find the line that fills `buffer`. The program starts counting messages at zero and puts 32 bytes in each one.

~~~text
Message 1      0x00 through 0x1f
Message 4      0x60 through 0x7f
Message 5      0x80 through 0x9f
~~~

The case compares all 32 bytes of the fifth message in the wait record. The first byte is `4 × 32 = 128`, written as `0x80` in hexadecimal.

## 3. Check the two owners

Read the checks before `UmicomKernelUserTaskCancel` in the guest case. One check looks at the queue and its endpoint handles. Another checks the suspended sender.

~~~text
Queue snapshot       One channel, two endpoint handles, four messages
Sender wait          One retained send with a 32-byte payload
~~~

If the snapshot shows fewer than four messages, first check whether the receiver ran before the sender stopped. If the snapshot is correct but the wait payload differs, check how the user program fills and submits each buffer.

**Recap.** Once the queue accepts a message, it owns a copy. A send that is still waiting keeps a separate copy.

[Previous · Close a block handle before DMA starts](227-close-a-block-handle-before-dma-starts.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/228-separate-queued-and-waiting-messages.html) · [Next · Read the queue after cancelling the sender](229-read-an-accepted-queue-after-sender-reap.md)
