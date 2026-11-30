<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/147-read-the-live-uefi-services.md

PURPOSE:
Teach how the x64 preflight finds firmware functions and when those functions expire.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the live UEFI services

In [Trace an EFI file through a diagnostic ISO](145-trace-efi-through-a-diagnostic-iso.md), you followed the files that firmware finds on a disc image. Here you follow what happens after firmware starts the preflight on an x64 machine.

## Follow the tables

Firmware gives the application a System Table. A table is a block of fields in a documented order. One field points to the Boot Services Table. That table contains the functions the application can ask firmware to run.

~~~text
Firmware starts BOOTX64.EFI
    |
    v
System Table        Check length and checksum first
    |
    | Boot Services pointer
    v
Boot Services       Check the linked table
    |
    v
Allocate pages -> read memory map -> release pages -> return
~~~

The checksum helps detect a damaged table. A saved report can show the numeric address of a function. Only the table provided by the running firmware supplies that callable function.

## Check the flow on your computer

Use the Windows C23 toolchain from [Set up your C development tools](../../../simple-steps/toolchain.md). Open PowerShell in your Umicom Kernel checkout. Run these commands separately and stop on errors.

~~~powershell
$env:Path = "C:\msys64\ucrt64\bin;$env:Path"
cmake -S tests/x86_uefi_table_view -B build/x64-uefi-services -G Ninja
cmake --build build/x64-uefi-services
ctest --test-dir build/x64-uefi-services --output-on-failure --no-tests=error -R '^kernel[.]x86_uefi_live_services[.]'
~~~

Expect seven cases. They use test functions in place of firmware. Find `header-before-link` in the results. That case damages the System Table and checks that the binder stops before using its pointer. The `missing-method` case finds a permission interface with a missing operation and checks that the binder leaves the result untouched. If CMake selects a different compiler, open the UCRT64 toolchain first and use a fresh build directory.

## Check the image and the handoff page

The Kernel needs its image in memory and one separate page for the boot record.
The record tells the Kernel which memory was set aside. The preflight asks for
the image at its linked address and lets firmware choose the page for the
record. Both must appear in the same memory map.

~~~text
Request image -> request record page -> check one map
                                      -> release record page -> release image
~~~

In your Kernel checkout, open `docs/X86_64_UEFI_HANDOFF_PREFLIGHT.md`. Use the
hosted commands with the linked x64 ELF. Start with the `split` case. It
checks that several map entries can describe one image. Then read
`release-refused`. The case checks that a failed release of the record page
still gives the image its own release attempt. A map match alone cannot tell
you whether either release succeeded.

## Check the bytes in the image allocation

Open `docs/X86_64_UEFI_IMAGE_STAGE.md` in your Kernel checkout. Follow its
hosted commands with the same linked ELF. The `verified` case fills a test
buffer with known bytes and follows these steps.

~~~text
Check the memory map -> confirm writable and non-executable pages
 -> copy the image -> compare its bytes -> clear it -> release both pages
~~~

Look at `readonly` next. The check stops before borrowing a memory view
when firmware says the pages are read-only. The `release-refused` case
shows why a successful copy and a successful release need separate checks.
The guide also shows how to use the named image-stage EFI file with virtual
firmware. That probe returns after clearing and releasing its allocations.

## When do the functions expire?

During boot, the firmware controls allocation and can offer a protocol that reads or changes page permissions. A full loader completes that preparation before taking its final memory map. After a successful `ExitBootServices`, the operating system takes over and those boot services expire. The diagnostic preflight releases its pages and returns while the services are still active.

**Quick check.** A report from yesterday shows the address of `GetMemoryMap`. Can today's loader call that address? No. The address is a record of yesterday's run. Today's loader obtains its functions from the current firmware table.

[Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/147-read-the-live-uefi-services.html)

[Next · Check text through a guest callback](148-check-text-through-a-guest-callback.md)
