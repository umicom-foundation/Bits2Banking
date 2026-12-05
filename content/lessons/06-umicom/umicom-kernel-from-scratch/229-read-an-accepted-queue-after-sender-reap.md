<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/229-read-an-accepted-queue-after-sender-reap.md

PURPOSE:
Check an RV64 receiver after its blocked sender is cancelled and its pages are released.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the queue after cancelling the sender

In the previous lesson, the sender filled the queue and waited on one more send. Now the Kernel cancels that task and reaps it, which releases the memory still owned by the task. The receiver then runs for the first time.

## 1. Check the queue before the receiver runs

Continue from `UmicomKernelUserTaskCancel` in `kernel/blocking_ipc_cancelled_send.inc`. Cancellation clears the sender's wait and closes its endpoint. Reaping returns the sender's pages. The guest checks the queue after both steps.

~~~text
Before cancellation    Two endpoint handles    Four accepted messages
After sender reap      One endpoint handle     Four accepted messages
~~~

The remaining endpoint belongs to the receiver. The first queued message still carries the original sender identity. The sender's pages can be gone because the queue holds its own copy.

## 2. Read to the end of the queue

The receiver uses the normal receive call for every message. It checks the sequence numbers and payload bytes. After reading four messages it calls receive once more.

~~~text
First four calls    Receive messages in order, with their original bytes.
Next call           Receive a peer-closed result.
~~~

A fifth message would fail this case. The fifth send never entered the queue, so cancelling that send leaves only the earlier four messages for the receiver.

## 3. Find the evidence in the guest log

In the existing RV64 Kernel build, run the named blocking IPC check.

~~~text
ctest --preset riscv64-clang-debug --output-on-failure --no-tests=error -R "^kernel[.]riscv64[.]blocking_ipc$"
~~~

In the guest output, find `blocking-ipc.case=cancel-blocked-sender`. Look for `sender=reaped` followed by `owners=released` on the next result line. If either line is missing, read `blocking-ipc.reason=` for the step that stopped the guest.

**Recap.** Releasing the sender leaves the receiver's already accepted messages available. It also removes the sender's unaccepted call.

[Previous · Separate queued and waiting messages](228-separate-queued-and-waiting-messages.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/229-read-an-accepted-queue-after-sender-reap.html)

[Next · Read a FAT16 file length](230-read-a-fat16-file-length.md)
