<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/223-check-endpoint-publication-after-refusal.md

PURPOSE:
Verify endpoint creation only after both result destinations pass.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check endpoint publication after refusal

A message channel gives each task an endpoint token. The blocking IPC layer must check where both tokens will go before it asks the queue service to create their pair. Otherwise the first successful operation could overwrite a live counter or leave behind a channel that nobody can use.

## 1. Follow the connection request

Open `UmicomKernelUserIpcConnect` in `kernel/user_ipc.c`. It starts with two scheduler-issued task handles and two caller-owned places for the endpoint tokens.

~~~text
Check both places where tokens will be written.
Find the two tasks and confirm they have never run.
Ask the channel owner to create the pair.
Return the two tokens to the caller.
~~~

The task handles identify existing tasks. The returned endpoint tokens refer to the message channel. The service gets the task identity from the scheduler before it creates the endpoints.

## 2. Check what stays unchanged

The hosted case in `tests/blocking_ipc/blocking_ipc_tests.c` saves both complete owners before trying the refused connections. It also sets an output marker so the test can detect a partial publication.

~~~text
Refused output points into live storage   No channel or endpoint is added.
Other output starts at 17                 It is still 17 after refusal.
Both outputs are independent              The normal pair can be created.
~~~

The final successful pair is closed through normal task cleanup. This also checks for leftover handles, messages and waits at the end of the case.

## 3. Run the single connection case

From the Kernel checkout, run the test with the hosted build from the previous lesson.

~~~text
ctest --test-dir build/native-blocking-ipc --output-on-failure --no-tests=error -R "^kernel[.]blocking_ipc[.]connect-storage$"
~~~

Expect one selected test. If it fails, check whether the reported condition is about output ownership, partial publication, or the later valid pair. Each condition describes a different step.

**Recap.** Check both output places first. Create the channel only when both can safely receive the tokens.

[Previous · Separate IPC owner and result storage](222-separate-ipc-owner-and-result-storage.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/223-check-endpoint-publication-after-refusal.html)

[Next · Read an IPv6 frame length](224-read-an-ipv6-frame-length.md)
