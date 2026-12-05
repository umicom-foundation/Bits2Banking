<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/246-choose-a-virtio-gpu-output.md

PURPOSE:
   Teach how a virtual display driver selects and retires an advertised output.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose an output for a VirtIO GPU frame

A *scanout* is a display output that shows pixels from a framebuffer. A VirtIO GPU can advertise several outputs. The Umicom Kernel checks which ones are enabled and chooses the first one large enough to show its test frame.

## 1. Read the output list

The test frame is 320 pixels wide and 240 pixels high. Start at output 0 and read each row in order. The first output that is enabled and has room for the whole frame wins.

~~~text
Output         Enabled        Width × height       Can show the frame?
0              No            800 × 600             No
1              Yes           319 × 600             No
2              Yes           320 × 240             Yes
3              Yes           640 × 480             Yes
~~~

Choose output 2. It fits exactly. The driver keeps that number while the frame is visible. When it finishes, it disables output 2 before releasing the framebuffer.

~~~text
Read outputs → choose 2 → show the frame on 2 → disable 2 → release the buffer
~~~

## 2. Write the selection in C

Save this program as `select-output.c`. The loop reads only the advertised entries that fit in the table. The demo prints the two steps a driver would request. It does not need a GPU or a virtual machine.

~~~c
#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>

struct output {
    bool enabled;
    unsigned width;
    unsigned height;
};

int main(void)
{
    const struct output outputs[] = {
        {false, 800, 600}, {true, 319, 600},
        {true, 320, 240}, {true, 640, 480}
    };
    const size_t advertised = 4;
    const size_t capacity = sizeof outputs / sizeof outputs[0];

    if (advertised > capacity) {
        puts("Invalid output count");
        return 1;
    }
    for (size_t id = 0; id < advertised; ++id) {
        const struct output current = outputs[id];
        if (current.enabled && current.width >= 320 && current.height >= 240) {
            printf("Show frame on output %zu\n", id);
            printf("Disable output %zu\n", id);
            return 0;
        }
    }
    puts("No output can show the frame");
    return 0;
}
~~~

On Windows, open PowerShell in the folder with your source file.

~~~powershell
gcc -std=c17 -Wall -Wextra select-output.c -o select-output.exe
.\select-output.exe
~~~

In Bash, compile and run the same file.

~~~bash
gcc -std=c17 -Wall -Wextra select-output.c -o select-output
./select-output
~~~

Compare your terminal with this expected output.

~~~text
Show frame on output 2
Disable output 2
~~~

Change `advertised` from 4 to 2, then compile and run again. The program prints `No output can show the frame`. It only checks outputs 0 and 1, even though the table still contains the other rows.

## 3. Compare with the Kernel driver

From the Kernel checkout, configure and build the hosted test. The same commands work in PowerShell and Bash with CMake, Ninja and a C23 compiler.

~~~text
cmake -S tests/virtio_gpu_2d -B build/host-virtio-gpu-2d -G Ninja -DBUILD_TESTING=ON
cmake --build build/host-virtio-gpu-2d --target umicom-virtio-gpu-2d-tests
ctest --test-dir build/host-virtio-gpu-2d --output-on-failure --no-tests=error -R "scanout-(later-enabled|outside-inventory)$"
~~~

Expect two hosted cases. `scanout-later-enabled` checks output 2 in both the bind and disable requests. `scanout-outside-inventory` verifies that the driver stops before creating a resource when the only suitable row is outside the advertised list. For the RV64 guest and its display window, use `docs/VIRTIO_GPU_2D_OUTPUT.md` in the Kernel checkout.

[Previous · Trace a VirtIO audio underrun](245-trace-a-virtio-audio-underrun.md) · [Course contents](index.md)

[Next · Refresh a VirtIO display](247-refresh-an-owned-virtio-scanout.md)
