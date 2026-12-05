<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/176-stop-a-disk-read-before-it-starts.md

PURPOSE:
Follow the path where a caller cancels a read before it reaches a device.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Stop a disk read before it starts

A block driver needs to tell the device where to put the bytes it reads. It writes those instructions into a descriptor in a shared queue. Until the driver updates the available index, the device has no new descriptor to use. That makes the moment before publication a safe place to stop a read.

## 1. Check a stop flag

`UmicomKernelBlockReadCancellable` takes a function that the driver calls during the read. A function passed this way is called a callback. Here it reads a flag that the caller has already set.

~~~c
static UmicomBoolean StopRequested(void *context)
{
    const UmicomBoolean *stop = context;
    return *stop;
}
~~~

In this example the caller keeps the flag and buffer valid until the read returns. The callback returns quickly. It never opens or closes the device. When the driver has a read-only handle, the caller can set the flag to `UMICOM_TRUE` and pass it with the callback.

~~~c
UmicomBoolean stop = UMICOM_TRUE;
UmicomU8 sector[512] = {0};
UmicomKernelBlockStatus status = UmicomKernelBlockReadCancellable(
    domain, handle, 7U, 1U, sector, sizeof sector, StopRequested, &stop);
~~~

The request asks for one sector, starting at sector 7. With this flag set and valid arguments, the driver returns `UMICOM_BLOCK_CANCELLED`. The buffer keeps its previous bytes and the same handle can be used again.

## 2. Check the read-only fixture

Use a local Kernel checkout with a C23 compiler, CMake 3.24 or newer, Ninja and an ELF linker that supports GNU `--wrap`. On Windows, open your WSL shell with those tools installed. On Linux, open Bash. Go to the Kernel checkout and run each command in order. The hosted case uses an in-memory device model, so a physical disk and QEMU are unnecessary.

~~~text
cmake -S tests/virtio_block -B build/host-virtio-block -G Ninja
cmake --build build/host-virtio-block
ctest --test-dir build/host-virtio-block --output-on-failure --no-tests=error -R "^block[.]cancel-before-publish$"
~~~

If the linker cannot find its sanitizer runtime, add `-DUMICOM_BLOCK_SANITIZERS=OFF` to the first command and rerun the build. The fixture checks still run.

## 3. Check what the test proved

Look for `block.cancel-before-publish`. The test checks that the driver never sends the first request and changes neither DMA page. It then uses the original handle to read sector 7 and compares the returned bytes with the fixture.

**Recap.** Before publication, the driver can stop a read without starting a reset. In the next lesson, see what changes once the device can reach the buffers.

[Previous · Read a sector after a partial write](175-read-a-sector-after-a-partial-write.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/176-stop-a-disk-read-before-it-starts.html) · [Next · Keep DMA pages until reset](177-keep-dma-pages-until-reset.md)
