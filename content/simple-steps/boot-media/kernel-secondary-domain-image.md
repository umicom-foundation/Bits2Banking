<!--
Umicom Bits2Banking
File: content/simple-steps/boot-media/kernel-secondary-domain-image.md

PURPOSE:
Follow a trusted ELF from its stored bytes to execution on hart 1 and read the guest's return evidence.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

# Run a small ELF on hart 1

Start with [Read a secondary-hart stack receipt](kernel-secondary-hart-receipt.md). In that exercise, hart 1 borrows memory and proves it returned the loan. Here the same hart runs a separate program before returning the borrowed stack.

## Draw the two addresses

1. Draw a box called **ELF file**. Write **program bytes** and **entry address** inside. ELF is a file format that tells the Kernel which bytes to load and where execution should begin.
2. Draw a box called **physical RAM**. This is where the Kernel copies the bytes.
3. Put **virtual entry address** on a note above the RAM box. A page table links that address to the frame that holds the bytes. The copying address and execution address refer to the same instructions through different views.

~~~text
Hart 0       ELF file → copy and check bytes in RAM → publish the offer
                                                          ↓
Hart 1       finish and leave stack ← run through Sv39 ← claim and fence
                       ↓
Hart 0       verify the return → release the domain and the stack
~~~

The mailbox is a shared page for observations. In this fixture it holds the
seed value, the program's live page-table setting, stack address and result.

## Check the space after the program

The page table maps a whole page, even when the program needs only part of it.
The ELF gives the Kernel two lengths. The **file size** tells it how much to
copy. The **memory size** tells it where the segment ends. The Kernel also
clears the padding between that point and the end of the page.

~~~text
start of page                                           end of page
| bytes copied from ELF | zero fill inside segment | cleared padding |
                       file size                  memory size
~~~

Take a 4,096-byte page. If the segment has a file size of 136 bytes and a
memory size of 184 bytes, the loader copies 136 bytes and fills 48 with zero.
The separate padding check covers the remaining 3,912 bytes. In the fixture,
the Kernel writes nonzero markers at the ends of the padding before clearing
it. It reads back every padding byte before handing the page to hart 1.

## Predict a result

1. Use a paper token of `1`. Write it in an eight-bit row as `00000001`.
2. Write the program's mask `0x35` beneath it as `00110101`. XOR writes a
   `1` where the two bits differ. You should get `00110100`, or `0x34`.
3. Put that result on your paper stack. The real program loads its seed,
   performs the same operation, stores the result on its supervisor stack
   and reads it back. Hart 1 compares the mailbox, return register and
   physical stack word against the same expected result.

## Read the guest output

Use a Kernel checkout that includes the fixture, with the RISC-V preset and
QEMU available. Run each command from the Kernel source root. Stop if a
command reports an error.

~~~powershell
cmake --preset riscv64-clang-debug -B build/riscv64-secondary-domain -DUMICOM_KERNEL_SECONDARY_DOMAIN_IMAGE=ON
cmake --build build/riscv64-secondary-domain --target umicom-kernel --parallel 2
ctest --test-dir build/riscv64-secondary-domain --verbose --no-tests=error -R '^kernel[.]riscv64[.]secondary_domain_image(_no_target)?$'
~~~

1. Find `hardware.secondary-domain=loaded target=1 elf=verified`. That line
   reports that hart 0 compared the loaded program with the file before the
   offer. Just before it, look for `hardware.secondary-domain-padding=zero`.
   That line confirms the separate padding readback.
2. Find the acknowledged stack receipt and then
   `hardware.secondary-domain=retired target=1 trap=supervisor-ecall machine=restored`.
   The Kernel reached the program's planned exit, checked the result, restored
   its control registers and returned the domain's frames.
3. Look for `hardware.secondary-domain=closed-no-target` in the one-hart
   run. Write **no target** in your notes. That run checks the decision to
   leave the executable domain unallocated.

If the run stops after the load record, save the image hash, QEMU version
and last lines. They show how far startup reached and whether the required
return was observed. Use the [boot release worksheet](../../lessons/06-umicom/multikernel-systems/08-qualify-a-bootable-release-in-stages.md) to record the two outcomes.

**Check yourself.** Which hart must run the instruction fence? Which result
would justify returning the borrowed stack? Hart 1 runs `FENCE.I` before its
instruction fetch. Hart 0 releases the stack after it observes the completed
receipt and checks the token. The page-table fence `SFENCE.VMA` makes the
prepared page-table changes visible to subsequent address translation. [RISC-V instruction-fetch fence](https://docs.riscv.org/reference/isa/v20260120/unpriv/zifencei.html) ·
[RISC-V supervisor address translation](https://docs.riscv.org/reference/isa/v20260120/priv/supervisor.html)
