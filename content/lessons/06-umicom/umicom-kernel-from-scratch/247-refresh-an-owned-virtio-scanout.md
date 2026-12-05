<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/247-refresh-an-owned-virtio-scanout.md

PURPOSE:
   Teach display refresh, matching command replies and safe framebuffer release.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Refresh a VirtIO display

In the previous lesson you chose a scanout, the output that shows a
frame. To change what is on screen, keep that output and send it a new
frame. The driver uploads the changed pixels, then asks the device to
show them.

## 1. Follow a frame from memory to the window

The Kernel copies each row into its own framebuffer. If the source has
extra bytes between rows, the driver skips those bytes. The transfer
command gives the device the new pixels. The flush command updates the
display.

~~~text
Caller pixels → Copy visible rows → Transfer → Flush → Same display
~~~

A **fence** is a number sent with a command and returned in its reply.
The driver checks the reply before it reuses the framebuffer. In this
exercise the first frame finished on fence 6. The next two numbers belong
to the refresh.

~~~text
Fence 7   Transfer the second frame
Fence 8   Flush the second frame
Fence 9   Disable the output when the exercise ends
~~~

The display should change like this. The boxes are mock-ups of the
320 by 240 window. Both frames use the same scanout.

~~~text
Frame 1                             Frame 2
┌──────────────────┐                ┌──────────────────┐
│                  │                │                  │
│  ███ Amber       │                │       Cyan ███  │
│                  │                │                  │
└──────────────────┘                └──────────────────┘
~~~

## 2. Check the two replies in C

Open a text editor and save the following program as `refresh-fences.c`.
The variable `next` is the first fence the driver has yet to use. The
function compares the two replies with the requested fence numbers. The
asterisk in `uint64_t *next` lets the function update the caller’s
variable after both checks pass.

~~~c
#include <inttypes.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

static bool confirm_refresh(uint64_t *next, uint64_t transfer, uint64_t flush)
{
    if (*next > UINT64_MAX - 4 || transfer != *next || flush != *next + 1)
        return false;

    *next += 2;
    return true;
}

int main(void)
{
    uint64_t next = 7;
    const uint64_t transfer_reply = 7;
    const uint64_t flush_reply = 8;

    if (!confirm_refresh(&next, transfer_reply, flush_reply)) {
        puts("Reset required before releasing the framebuffer");
        return 1;
    }

    puts("Second frame completed");
    printf("Next fence: %" PRIu64 "\n", next);
    return 0;
}
~~~

`uint64_t` is an unsigned 64-bit integer. `PRIu64` tells `printf` how
to print that type. The upper limit leaves room for two refresh commands
and three later commands to disable the output, detach the framebuffer
and release the resource.

Open PowerShell in the folder where you saved the file. Compile it and
run it. If the compiler reports an error, correct it before running
the program.

~~~powershell
gcc -std=c17 -Wall -Wextra refresh-fences.c -o refresh-fences.exe
.\refresh-fences.exe
~~~

If you use Bash, enter these commands in the same folder.

~~~bash
gcc -std=c17 -Wall -Wextra refresh-fences.c -o refresh-fences
./refresh-fences
~~~

Your terminal should show these two lines.

~~~text
Second frame completed
Next fence: 9
~~~

Change `flush_reply` from 8 to 6, then compile and run again. A reply
for the earlier frame cannot confirm the new one. The program prints
`Reset required before releasing the framebuffer` and returns an error.

## 3. Compare the replies with the real display

In your Kernel checkout, open `docs/VIRTIO_GPU_2D_OUTPUT.md` and find
**Watch a frame refresh in QEMU**. Follow the build and launch steps
there. Keep the console visible beside the QEMU window.

The first frame marker should appear with the amber bar, and the second
with the cyan bar. Save a window capture for each frame and keep the
console output. The marker shows that the device gave the expected
reply. The two images show which pixels it displayed.

If the first frame appears and the second is missing, look for
`virtio-gpu.failure=`. A failed transfer and a failed flush name different
steps. After a command failure, the driver waits for reset before the
framebuffer can be released.

## Review

The refresh uses the same display output and two new fence numbers.
A valid transfer reply is followed by a valid flush reply. At shutdown,
the driver disables the display resource and resets the device before
returning its memory.

[Previous · Choose an output for a VirtIO GPU frame](246-choose-a-virtio-gpu-output.md) · [Course contents](index.md)

[Next · Verify a recovered FAT16 copy](248-verify-a-recovered-fat16-image.md)
