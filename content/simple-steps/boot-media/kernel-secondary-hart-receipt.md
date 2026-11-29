<!--
Umicom Bits2Banking
File: content/simple-steps/boot-media/kernel-secondary-hart-receipt.md

PURPOSE:
Explain how the RV64 startup fixture hands a stack to hart 1 and knows when it can free the frames.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

# Read a secondary-hart stack receipt

Start with [Boot Umicom Kernel in RISC-V QEMU](kernel-riscv-console.md). A **hart** is a hardware thread that can run instructions. In this exercise hart 0 starts the Kernel. A separate test image gives hart 1 one job and checks when it has finished.

## Follow the stack on paper

A **stack** is memory a program can use while it works. The Kernel clears a group of frames before offering those bytes as a stack. The offer includes a **token**, a number that identifies this particular loan.

~~~text
Hart 0         clears frames     publishes offer         checks receipt     frees frames
                                      ↓                       ↑
Hart 1         waits             claims stack            leaves stack
                                 runs FENCE.I and writes token
~~~

1. Draw four boxes named **Offered**, **Claimed**, **Complete** and **Expired**. From **Offered**, draw one arrow to **Claimed** and another to **Expired**.
2. Follow **Claimed**. Hart 1 has changed the shared record before putting its stack pointer into the borrowed frames. Hart 0 observes that change and keeps the frames allocated.
3. Follow **Complete**. Hart 1 writes the token in the stack, clears its stack pointer, then publishes the completion record. Hart 0 checks both the record and the token before freeing the frames.
4. Go back to **Offered** and follow **Expired**. Hart 0 closed an offer that nobody claimed. Hart 1 can only take a stack from an open offer, so it cannot begin using this run.

The producer orders its memory writes before publishing the offer. On hart 1, `FENCE.I` synchronizes that hart's instruction fetch with data writes already visible to it. Running this routine on hart 1 is one step toward running newly loaded code there. Loading and dispatching a user program needs a separate exercise. [RISC-V instruction-fetch fence](https://docs.riscv.org/reference/isa/unpriv/zifencei.html)

## Read the guest results

Use an approved checkout with the Kernel presets and QEMU already available. Open PowerShell in that checkout. These commands build the separate experimental fixture and select its two guest checks. Stop if a command reports an error.

~~~powershell
cmake --preset riscv64-clang-debug -B build/riscv64-secondary-receipt -DUMICOM_KERNEL_SECONDARY_HART_RECEIPT=ON
cmake --build build/riscv64-secondary-receipt --target umicom-kernel --parallel 2
ctest --test-dir build/riscv64-secondary-receipt --verbose --no-tests=error -R '^kernel[.]riscv64[.]secondary_hart_receipt(_no_target)?$'
~~~

1. In the two-hart output, find `hardware.secondary-stack-preparation=cleared`. Then look for `hardware.secondary-handoff=acknowledged target=1 stack-proof=verified fence=complete stack=left`. The next lifetime record should show `hardware.secondary-stack-check=acquired-and-released`.
2. In the run without a second hart, look for `hardware.secondary-receipt=closed-no-target` followed by `hardware.secondary-stack-check=no-eligible-target`.
3. If the test reports that the target still owns its stack, record the preceding output. Check which fixture ELF and QEMU machine were selected. An owned stack must stay allocated until the target leaves it.

Keep the two results separate in the [boot release worksheet](../../lessons/06-umicom/multikernel-systems/08-qualify-a-bootable-release-in-stages.md). For the ordinary parked outcome, use the Kernel's `kernel.riscv64.hardware_cpu_topology` test and look for `expired target-ack=unobserved`.

Continue with [Run a small ELF on hart 1](kernel-secondary-domain-image.md) to follow the same stack loan through a real program load and return.
