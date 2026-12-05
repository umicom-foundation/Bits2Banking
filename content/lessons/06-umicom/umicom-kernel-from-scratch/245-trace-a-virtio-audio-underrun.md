<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/245-trace-a-virtio-audio-underrun.md

PURPOSE:
   Match an audio underrun to the selected stream and check reset ownership.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Trace a VirtIO audio underrun

An underrun happens when the device is ready to play the next sample and has none waiting. If the selected stream offers underrun notifications, the Umicom Kernel asks the device to report them. The report includes the stream ID.

## 1. Read the event

In the previous exercise, the driver chose stream 1. Here is the event the hosted model gives it. Each pair of hex digits represents one byte. The least significant byte comes first in each field.

~~~text
01 11 00 00     Event 0x1101 (PCM underrun)
01 00 00 00     Stream 1
~~~

The Kernel first checks that the event came from the exact buffer it gave the device. It checks the event type, the stream ID and whether underrun reporting was requested. If the model changes the second row to `00 00 00 00`, the event refers to stream 0.

## 2. Match the ID in a small C program

Save this as `audio-event.c`. It takes the two possible events above and prints the decision for each. In the Kernel, the same comparison happens after the buffer and event length have been checked.

~~~c
#include <stdint.h>
#include <stdio.h>

static void report(uint32_t playing, uint32_t event_stream)
{
    puts(playing == event_stream ? "Playback underrun" : "Unexpected playback event");
}

int main(void)
{
    report(1, 1);
    report(1, 0);
    return 0;
}
~~~

Compile with GCC or Clang. On Windows with GCC in PowerShell, use these commands.

~~~powershell
gcc -std=c17 -Wall -Wextra audio-event.c -o audio-event.exe
.\audio-event.exe
~~~

In Bash, use these commands with GCC available on your path.

~~~bash
gcc -std=c17 -Wall -Wextra audio-event.c -o audio-event
./audio-event
~~~

The terminal should show this output.

~~~text
Playback underrun
Unexpected playback event
~~~

## 3. Check the driver, then follow reset

From the local Kernel checkout, use the hosted test build from the previous lesson. The command is the same in PowerShell and Bash.

~~~text
ctest --test-dir build/host-virtio-sound -R "second-output-(xrun|wrong-event)" --output-on-failure --no-tests=error
~~~

Expect both cases to pass. They check how the driver responds to a matching underrun and an event for the wrong stream. Either event stops this playback attempt. The Kernel waits for the device to acknowledge reset before returning its memory. Until then, the device can still hold an address for that memory, even though the Kernel has stopped posting commands.

## 4. Check whether the queue can start again

The device can finish a command and return a refusal. The queue can
still be ready to send commands. The playback diagnostic has already
used that queue owner, so it waits for a fresh owner after reset.

~~~text
ctest --test-dir build/host-virtio-sound --output-on-failure --no-tests=error -R "owner-(event-before-write|retry-rejected-params)$"
~~~

In `owner-event-before-write`, the driver finds a waiting event before
it writes a request. In `owner-retry-rejected-params`, the first attempt
receives a refusal and the second leaves the arena unchanged. Neither
case posts a new command after the refusal.

[Previous · Choose a stream for audio playback](244-choose-a-stream-for-audio-playback.md) · [Course contents](index.md)

[Next · Choose an output for a VirtIO GPU frame](246-choose-a-virtio-gpu-output.md)
