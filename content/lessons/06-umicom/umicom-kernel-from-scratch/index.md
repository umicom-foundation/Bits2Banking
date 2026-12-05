# Umicom Kernel from Scratch

Start with the first module and follow its lessons in order. Later project modules build on the earlier ideas. Each exercise identifies the source files, setup, expected result and recovery steps; keep your practice work in a separate folder.

## First boot and bounded input

Read the boot guide, distinguish host models from a native kernel, and handle input without crossing its bounds.

1. [Understand your first boot](understand-your-first-boot.md)
1. [Read a native kernel without booting it](01-native-kernel-and-host-models.md)
1. [A byte span is not a string](02-bounded-input.md)
1. [Reject overflow before multiplying](03-overflow-and-ownership.md)
1. [Never execute a damaged prefix](04-damaged-console-lines.md)

## Firmware, services and storage

Follow firmware reservations, system calls, file operations and ownership.

1. [Read firmware bytes without following their addresses](05-firmware-metadata.md)
1. [Keep firmware-owned pages out of the allocator](06-reserved-pages.md)
1. [How a program asks the Kernel for a service](07-native-system-calls.md)
1. [Create a file and run a program at the Kernel console](08-files-at-the-console.md)
1. [Check what a native program needs](09-program-requirements.md)
1. [Understand how the Kernel counts disk space](10-understanding-disk-space.md)
1. [Test storage boundaries without changing a disk](11-testing-storage-boundaries.md)
1. [Keep results separate from the memory they describe](12-ownership-and-cleanup.md)

## Memory boundaries and diagnostics

Inspect bounded file ranges, discover native contracts and read timers without allocating diagnostic storage.

1. [Read a file one bounded part at a time](13-read-file-ranges.md)
1. [Inspect file bytes in hexadecimal](14-inspect-binary-files.md)
1. [Test the boundary between a program and the Kernel](15-test-user-memory-boundaries.md)
1. [Discover the contract a native program needs](16-discover-the-native-program-contract.md)
1. [Publish a kernel contract only after validation](17-publish-a-contract-only-after-validation.md)
1. [Read a memory-mapped timer](18-read-a-memory-mapped-timer.md)
1. [Distinguish a deadline from a delay](19-distinguish-a-deadline-from-a-delay.md)
1. [Bound emergency diagnostics](20-bound-emergency-diagnostics.md)
1. [Format a register without allocation](21-format-a-register-without-allocation.md)

## Project: a physical frame inventory

Reserve, allocate and release modeled frames with explicit exhaustion and overflow checks.

1. [Represent physical frames as an inventory](22-physical-frames-as-an-inventory.md)
1. [Validate a frame-pool base before changing state](23-alignment-and-address-validation.md)
1. [Reserve a whole frame range or leave it unchanged](24-reserve-a-range-before-allocation.md)
1. [Follow first-fit allocation and reuse](25-first-fit-and-reuse.md)
1. [Reject invalid and repeated frame releases](26-release-and-double-release.md)
1. [Test exhaustion without losing the caller's output](27-exhaustion-and-output-preservation.md)
1. [Compare unchanged storage with a reliable snapshot](28-snapshots-and-padding.md)
1. [Keep the modeled address range inside its integer type](29-address-overflow-and-pool-boundaries.md)

## Project: task scheduling

Trace ready, running and waiting states, cancellation and task identity.

1. [Model ready, running and waiting tasks](30-model-ready-running-and-waiting.md)
1. [Dispatch in ready-queue order](31-dispatch-in-ready-queue-order.md)
1. [Require an idle processor before dispatch](32-require-an-idle-processor-before-dispatch.md)
1. [Match a wake event to its wait](33-match-a-wakeup-to-its-wait.md)
1. [Reuse a task slot without reusing its identity](34-exit-and-reuse-task-slots.md)
1. [Cancel a waiting task explicitly](35-cancel-a-wait-with-an-explicit-result.md)
1. [Check scheduler accounting](36-check-scheduler-accounting.md)
1. [Read the native scheduler boundary](37-read-the-native-scheduler-boundary.md)

## Project: storage writeback

Separate staged bytes from stable bytes, budget flushes and validate a complete imported image.

1. [Distinguish staged and stable sectors](38-distinguish-staged-and-stable-sectors.md)
1. [Explain a dirty marker](39-explain-a-dirty-marker.md)
1. [Flush with a limited budget](40-flush-with-a-limited-budget.md)
1. [Retry only remaining storage work](41-retry-only-remaining-storage-work.md)
1. [Simulate loss of unflushed data](42-simulate-loss-of-unflushed-data.md)
1. [Export the stable view](43-export-the-stable-view.md)
1. [Import into a candidate first](44-import-into-a-candidate-first.md)
1. [Reject extra storage-image bytes](45-reject-extra-storage-image-bytes.md)

## Project: an asynchronous device queue

Prepare requests, publish them, check completion ownership and wait for reset acknowledgement.

1. [Copy a request before publication](46-copy-a-request-before-publication.md)
1. [Publish only a prepared request](47-publish-only-a-prepared-request.md)
1. [Check owner before consuming a result](48-check-owner-before-consuming-a-result.md)
1. [Record cancellation without freeing memory](49-record-cancellation-without-freeing-memory.md)
1. [Respect the model's completion order](50-respect-the-models-completion-order.md)
1. [Validate completed byte counts](51-validate-completed-byte-counts.md)
1. [Wait for reset acknowledgement](52-wait-for-reset-acknowledgement.md)
1. [Retire a slot before generation wrap](53-retire-a-slot-before-generation-wrap.md)

## Project: a system-call boundary

Check rights, revisions, text and capacity before publishing an event and its reply.

1. [Describe a service request](54-describe-a-service-request.md)
1. [Read a service without changing it](55-read-a-service-without-changing-it.md)
1. [Check a publish right](56-check-a-publish-right.md)
1. [Refuse a stale revision](57-refuse-a-stale-revision.md)
1. [Bound and validate service text](58-bound-and-validate-service-text.md)
1. [Publish an event and its reply](59-publish-event-and-reply-together.md)
1. [Report full capacity without overwriting](60-report-full-capacity-without-overwriting.md)
1. [Design a kernel-boundary test table](61-design-a-kernel-boundary-test-table.md)

<!-- The module guide above owns the reading order. Earlier explanations and reference links remain available for readers following existing material. -->

<details markdown="1">
<summary>Additional explanations and reference links</summary>

# Umicom Kernel from Scratch

A kernel manages access to a computer's memory, devices and processor. This course follows small pieces of Umicom Kernel so that each new idea has a source file to read and a practical question to answer. Begin with the boot overview, then learn how the Kernel checks input, manages memory and offers services to programs.

## Get ready

1. Read [Introduction to Computers](../../01-computers/index.md) if files, programs and operating systems are unfamiliar.
2. Follow the [terminal lab](../../learning-c/terminal-lab.md) to install a C compiler, CMake and Ninja and practise creating, compiling and running a small program. Keep practice work in a folder you choose.
3. Keep an Umicom Kernel checkout available beside Bits2Banking. The examples use `C:\umicom\umicom-kernel` on Windows and `$HOME/umicom/umicom-kernel` on Linux. Substitute your own checkout path when it differs.
4. Read each lesson's setup recap before running its commands. Host tests run on your current operating system; boot exercises need the separately prepared Kernel image and emulator described in the boot lesson.

You can read the lessons without running commands. Building a host test does not install an operating system or qualify the Kernel for physical hardware. Work through [Learning C](../../learning-c/index.md) alongside this course when a C concept is new.

## Learning sequence

The first group explains what is being built. The next group studies how untrusted bytes become checked input. Storage and program contracts follow once those foundations are familiar.

1. [Understand your first boot](understand-your-first-boot.md): identify the emulator, firmware and Kernel in a boot journey.
2. [Read a native kernel without booting it](01-native-kernel-and-host-models.md): distinguish source inspection, host checks and native execution.
3. [A byte span is not a string](02-bounded-input.md): describe input using an address and a length.
4. [Reject overflow before multiplying](03-overflow-and-ownership.md): check the size of an operation before accessing memory.
5. [Never execute a damaged prefix](04-damaged-console-lines.md): keep incomplete console input from becoming a command.
6. [Read firmware bytes without following their addresses](05-firmware-metadata.md): interpret metadata as bounded input.
7. [Keep firmware-owned pages out of the allocator](06-reserved-pages.md): preserve memory that another component owns.
8. [How a program asks the Kernel for a service](07-native-system-calls.md): follow a system call across the program boundary.
9. [Create a file and run a program at the Kernel console](08-files-at-the-console.md): practise a prepared console workflow.
10. [Check what a native program needs](09-program-requirements.md): compare program requirements with Kernel capabilities.
11. [Understand how the Kernel counts disk space](10-understanding-disk-space.md): connect storage metadata to a reported result.
12. [Test storage boundaries without changing a disk](11-testing-storage-boundaries.md): use controlled input to study refusal cases.
13. [Keep results separate from the memory they describe](12-ownership-and-cleanup.md): follow ownership and cleanup.
14. [Read a file one bounded part at a time](13-read-file-ranges.md): choose and check a range of bytes.
15. [Inspect file bytes in hexadecimal](14-inspect-binary-files.md): make binary data readable during investigation.

## Practical labs: read, change and check

Follow these after the introductory lessons. Each lab includes its own setup recap and explains the expected result.

- [Test the boundary between a program and the Kernel](15-test-user-memory-boundaries.md)
- [Discover the contract a native program needs](16-discover-the-native-program-contract.md)

For each lab, write down the input, expected decision and observed result. If a command fails, keep its first diagnostic and stop before the next stage. A failing test is evidence to investigate; changing its expected result requires an explanation of the intended behaviour.

## Continue learning

- [Learning RISC-V Assembly](../../03-native-code/learning-riscv-assembly/index.md) connects C calls to registers and instructions.
- [Framework functionality and lab map](../../umicom-development/functionality-lab-map.md) connects reusable user-space services to small applications.
- [Umicom lessons](../index.md) provides related Framework, OS and application material.

The course is growing. Hardware installation, device support and complete operating-system administration require their own implementation and qualification; these lessons describe the specific source and exercises they cover.

## Continue with a practical source study

A native program asks a kernel what services and data sizes it supports. Several queries can succeed before a later query fails. This lab follows the code that keeps a partly discovered contract from becoming a caller's accepted result.

- [Publish a kernel contract only after validation](17-publish-a-contract-only-after-validation.md)


- [Read a memory-mapped timer](18-read-a-memory-mapped-timer.md)

- [Distinguish a deadline from a delay](19-distinguish-a-deadline-from-a-delay.md)

- [Bound emergency diagnostics](20-bound-emergency-diagnostics.md)

- [Format a register without allocation](21-format-a-register-without-allocation.md)

- [Represent physical frames as an inventory](22-physical-frames-as-an-inventory.md)

- [Validate a frame-pool base before changing state](23-alignment-and-address-validation.md)

- [Reserve a whole frame range or leave it unchanged](24-reserve-a-range-before-allocation.md)

- [Follow first-fit allocation and reuse](25-first-fit-and-reuse.md)

- [Reject invalid and repeated frame releases](26-release-and-double-release.md)

- [Test exhaustion without losing the caller's output](27-exhaustion-and-output-preservation.md)

- [Compare unchanged storage with a reliable snapshot](28-snapshots-and-padding.md)

- [Keep the modeled address range inside its integer type](29-address-overflow-and-pool-boundaries.md)

- [Model ready, running and waiting tasks](30-model-ready-running-and-waiting.md)

- [Dispatch in ready-queue order](31-dispatch-in-ready-queue-order.md)

- [Require an idle processor before dispatch](32-require-an-idle-processor-before-dispatch.md)

- [Match a wake event to its wait](33-match-a-wakeup-to-its-wait.md)

- [Reuse a task slot without reusing its identity](34-exit-and-reuse-task-slots.md)

- [Cancel a waiting task explicitly](35-cancel-a-wait-with-an-explicit-result.md)

- [Check scheduler accounting](36-check-scheduler-accounting.md)

- [Read the native scheduler boundary](37-read-the-native-scheduler-boundary.md)

- [Distinguish staged and stable sectors](38-distinguish-staged-and-stable-sectors.md)

- [Explain a dirty marker](39-explain-a-dirty-marker.md)

- [Flush with a limited budget](40-flush-with-a-limited-budget.md)

- [Retry only remaining storage work](41-retry-only-remaining-storage-work.md)

- [Simulate loss of unflushed data](42-simulate-loss-of-unflushed-data.md)

- [Export the stable view](43-export-the-stable-view.md)

- [Import into a candidate first](44-import-into-a-candidate-first.md)

- [Reject extra storage-image bytes](45-reject-extra-storage-image-bytes.md)

- [Copy a request before publication](46-copy-a-request-before-publication.md)

- [Publish only a prepared request](47-publish-only-a-prepared-request.md)

- [Check owner before consuming a result](48-check-owner-before-consuming-a-result.md)

- [Record cancellation without freeing memory](49-record-cancellation-without-freeing-memory.md)

- [Respect the model's completion order](50-respect-the-models-completion-order.md)

- [Validate completed byte counts](51-validate-completed-byte-counts.md)

- [Wait for reset acknowledgement](52-wait-for-reset-acknowledgement.md)

- [Retire a slot before generation wrap](53-retire-a-slot-before-generation-wrap.md)

- [Describe a service request](54-describe-a-service-request.md)

- [Read a service without changing it](55-read-a-service-without-changing-it.md)

- [Check a publish right](56-check-a-publish-right.md)

- [Refuse a stale revision](57-refuse-a-stale-revision.md)

- [Bound and validate service text](58-bound-and-validate-service-text.md)

- [Publish an event and its reply](59-publish-event-and-reply-together.md)

- [Report full capacity without overwriting](60-report-full-capacity-without-overwriting.md)

- [Design a kernel-boundary test table](61-design-a-kernel-boundary-test-table.md)

</details>

## From a booted kernel to observable services

- [Boot is the start of a service lifetime](82-boot-is-the-start-of-service-lifetime.md)
- [Treat readiness and heartbeats as expiring evidence](83-readiness-heartbeats-and-expiring-evidence.md)
- [Restart a provider without stale consumers](84-restart-a-provider-without-stale-consumers.md)
- [Copy one owned service observation](85-copy-one-owned-service-observation.md)


## Laboratory: protect the user-memory boundary

Begin with virtual addresses and page ownership. Follow preflight and copying, then study refusal tests, cleanup and the difference between a host model and a booted guest.

1. [Draw virtual addresses and physical storage](62-draw-virtual-and-physical-memory.md)
1. [Read the permission bits attached to a page](63-read-permission-bits.md)
1. [Check who owns the backing frame](64-check-the-backing-owner.md)
1. [Check the last requested byte without wrapping](65-check-the-last-requested-byte.md)
1. [Inspect every page in the requested span](66-inspect-every-page-in-a-span.md)
1. [Preflight the whole copy before changing output](67-preflight-before-copying.md)
1. [Copy bytes across nonadjacent physical frames](68-copy-across-nonadjacent-frames.md)
1. [Explain empty copies and work limits](69-explain-zero-and-oversized-copies.md)
1. [Keep writable executable pages outside the user policy](70-keep-writable-code-out-of-the-model.md)
1. [Release test memory in ownership order](71-release-test-memory-in-owner-order.md)
1. [Distinguish host checks from guest execution](72-distinguish-host-and-guest-evidence.md)
1. [Design a new buffer service from its contract](73-design-a-safe-new-buffer-service.md)


## Laboratory: validate a boot handoff

Read bytes, bound counts, validate memory ownership and publish a complete observation. Continue into firmware descriptors and freestanding qualification without changing the existing boot path.

1. [Describe the startup handoff](74-describe-the-startup-handoff.md)
1. [Read little-endian fields without alignment assumptions](75-read-little-endian-fields.md)
1. [Bound counts before reading sections](76-bound-counts-before-reading-sections.md)
1. [Check physical-memory spans without integer wrap](77-check-physical-memory-spans.md)
1. [Reserve what startup already owns](78-reserve-what-startup-already-owns.md)
1. [Admit firmware and framebuffer descriptions](79-admit-optional-boot-descriptors.md)
1. [Publish one owned boot observation](80-publish-one-owned-boot-observation.md)
1. [Qualify host and freestanding boot boundaries](81-qualify-host-and-freestanding-boundaries.md)


## Laboratory: produce a validated boot handoff

Encode through the production Kernel writer, inspect narrowing and ownership, and qualify bytes independently of the reader.

1. [Encode a boot handoff through the Kernel](86-encode-a-boot-handoff-through-the-kernel.md)
1. [Admit fields before narrowing](87-admit-fields-before-narrowing.md)
1. [Publish encoded bytes only after admission](88-publish-encoded-bytes-only-after-admission.md)
1. [Qualify a boot producer independently](89-qualify-a-boot-producer-independently.md)

## Laboratory: own aligned contiguous physical pages

Use the production Kernel allocator to understand absolute alignment, fragmented capacity and complete release, then separate host bookkeeping from platform evidence.

1. [Align a physical frame run](90-align-a-physical-frame-run.md)
1. [Explain fragmentation before retrying](91-explain-fragmentation-before-retrying.md)
1. [Release owned pages as one operation](92-release-owned-pages-as-one-operation.md)
1. [Qualify contiguous memory without device claims](93-qualify-contiguous-memory-without-device-claims.md)

## Trace normal startup, output and recovery

Follow the real Kernel coordinator, distinguish image purposes, preserve output ownership and qualify exact recovery decisions.

1. [Choose a Kernel startup purpose](94-choose-a-kernel-startup-purpose.md)
1. [Follow startup owner transitions](95-follow-startup-owner-transitions.md)
1. [Read linker boundaries as addresses](96-read-linker-boundaries-as-addresses.md)
1. [Preserve startup stream identity](97-preserve-startup-stream-identity.md)
1. [Require the intended recovery cause](98-require-the-intended-recovery-cause.md)
1. [Qualify normal boot at separate boundaries](99-qualify-normal-boot-at-separate-boundaries.md)

## Bind native guest and storage evidence

- [Bind a guest run to current source and images](100-bind-a-guest-run-to-current-source.md)
- [Qualify storage with disposable images and fresh readback](101-qualify-kernel-storage-on-disposable-media.md)

## Bounded packet admission

- [Read a packet as a bounded capture](102-read-a-packet-as-a-bounded-capture.md)
- [Check headers without trusting payloads](103-check-headers-without-trusting-payloads.md)
- [Separate parser evidence from network readiness](104-separate-parser-evidence-from-network-readiness.md)

## Execute packet admission in the diagnostic guest

- [Move a packet check from host to guest](105-move-a-packet-check-from-host-to-guest.md)
- [Require a complete guest test transcript](106-require-a-complete-guest-test-transcript.md)

## Guest runtime and source grammar boundary

- [Separate a guest runtime from source grammar](107-separate-a-guest-runtime-from-source-grammar.md)

## Configuration and guest identity

- [Distinguish input identity from guest evidence](108-distinguish-input-identity-from-guest-evidence.md)

## UDP capture admission and guest evidence

- [Admit UDP with an explicit checksum policy](109-admit-udp-with-an-explicit-checksum-policy.md)
- [Separate capture, IP and UDP lengths](110-separate-capture-ip-and-udp-lengths.md)
- [Check UDP in the real diagnostic guest](111-check-udp-in-the-real-diagnostic-guest.md)

## Caller output ownership and device lifetime

- [Protect diagnostic and handle outputs](112-protect-diagnostic-and-handle-outputs.md)
- [Prove refusal with models and a real guest](113-prove-refusal-with-models-and-a-real-guest.md)

## Private VM locals in user mode

- [Qualify private VM locals in user mode](114-qualify-private-vm-locals-in-user-mode.md)

## Forward VM paths in user mode

- [Execute forward VM paths in user mode](115-execute-forward-vm-paths-in-user-mode.md)


## ICMP echo admission and ownership

Trace mandatory checksums and copied observations without confusing accepted bytes with sender trust or a live network.

1. [Admit ICMP echo without trusting the sender](116-admit-icmp-echo-without-trusting-the-sender.md)

## TCP capture inspection and connection boundaries

Inspect a fixed TCP header and mandatory pseudo-header checksum while keeping payload ownership and endpoint state separate.

1. [Inspect TCP without claiming a connection](117-inspect-tcp-without-claiming-a-connection.md)

## Outbound sequence accounting and VM slices

- [Account for outbound TCP sequence positions](118-account-for-outbound-tcp-sequences.md)
- [Test wraparound and refused acknowledgments](119-test-wraparound-and-refused-acknowledgments.md)
- [Qualify shared VM slices in a guest](120-qualify-shared-vm-slices-in-a-guest.md)

1. [Encode a UDP frame without sending it](121-encode-a-udp-frame-without-sending-it.md)

1. [Encode and check an ICMP echo message in RAM](122-encode-and-check-an-icmp-echo-message.md)

1. [Own received bytes before advancing the stream](123-own-received-bytes-before-advancing.md)

1. [Keep sent bytes until they are acknowledged](124-keep-sent-bytes-until-they-are-acknowledged.md)

1. [Construct a TCP capture before transmission](125-construct-a-tcp-capture-before-transmission.md)

1. [Walk TCP options without trusting lengths](126-walk-tcp-options-without-trusting-lengths.md)

1. [Decode option values before changing connection state](127-decode-option-values-before-changing-connection-state.md)

1. [Observe the boot reservation plan](128-observe-the-boot-reservation-plan.md)

1. [Set up the x64 Kernel stack](129-set-up-the-x64-kernel-stack.md)

## Message readiness and rights

Observe a queued message without consuming it, then check its header before publishing readiness.

1. [Observe a message with query rights](130-observe-a-message-with-query-rights.md)
1. [Check the front message header](131-check-the-front-message-header.md)

## Kernel build evidence

Read the scope of a saved build identity and connect it to separate test evidence.

1. [Read the scope of a Kernel build identity](132-read-the-scope-of-a-kernel-build-identity.md)
1. [Check the configured Kernel platform](133-check-the-configured-kernel-platform.md)

## Read complete startup transcripts

Count complete boot records and match one terminal path to its independent process result.

1. [Count complete boot handoff records](134-count-complete-boot-handoff-records.md)
1. [Check boot mode and process exit separately](135-check-boot-mode-and-process-exit.md)

## Review build and artifact evidence

Inspect one Kernel output and decide which claims the saved build and test records support.

1. [Review one Kernel ELF from a partial build record](136-review-one-kernel-elf-from-a-partial-build.md)
1. [Run Kernel evidence checks on the host](137-run-kernel-evidence-checks-on-the-host.md)
1. [Match ELF files to a finished Kernel build](138-match-elf-files-to-a-finished-kernel-build.md)

## Check device-tree discovery on the host

Follow exact node paths and observe which hardware values were declared.

1. [Find a short device-tree path after a long branch](139-find-a-short-device-tree-path-after-a-long-branch.md)
1. [Read a declared hardware timebase](140-read-a-declared-hardware-timebase.md)

## Plan and verify page permissions

Set restrictions first and interpret exact progress from an interrupted callback sequence.

1. [Order page permission changes](141-order-page-permission-changes.md)
1. [Read a partial permission transition](142-read-a-partial-permission-transition.md)

## Verify each optical input

Track the exact diagnostic EFI from its linked ELF to the staged file, FAT image and optical catalogue.

1. [Read an exact EFI and ELF pair](143-read-an-exact-efi-elf-pair.md)
1. [Admit a verified optical input](144-admit-a-verified-optical-input.md)
1. [Trace an EFI file through a diagnostic ISO](145-trace-efi-through-a-diagnostic-iso.md)
1. [Follow a native function call in the guest](../running-a-cvm-program.md)

## Read the x64 firmware tables

1. [Read the live UEFI services](147-read-the-live-uefi-services.md)

## Check a native text callback

1. [Check text through a guest callback](148-check-text-through-a-guest-callback.md)

## Read the Arm64 startup

1. [Follow an Arm64 Kernel start](149-follow-an-arm64-kernel-start.md)

## Follow an Arm64 user call

1. [Follow an Arm64 user call](150-follow-an-arm64-user-call.md)

## Read Arm64 executable loads

1. [Read an Arm64 ELF load plan](151-read-an-arm64-elf-load-plan.md)

## Run a linked Arm64 ELF

1. [Run a linked Arm64 ELF](152-run-a-linked-arm64-elf.md)

## Prepare x64 mappings

1. [Find the boot stack in an x64 ELF](153-find-the-boot-stack-in-an-x64-elf.md)
1. [Check the x64 Kernel's proposed page table](154-check-the-proposed-x64-page-table.md)

## Read x64 interrupt routes

1. [Trace an x64 interrupt route](155-trace-an-x64-interrupt-route.md)
1. [Check the x64 ACPI tables before boot](156-check-the-x64-acpi-tables-before-boot.md)
1. [Keep ACPI tables through a page switch](157-keep-acpi-tables-through-a-page-switch.md)
1. [Match an interrupt to its handler](158-match-an-interrupt-to-its-handler.md)
1. [Stop a one-shot timer safely](159-stop-a-one-shot-timer-safely.md)

## Run x64 code on separate stacks

1. [Follow an x64 thread through a yield](160-follow-an-x64-thread-through-a-yield.md)
1. [Read an x64 user trap frame](161-read-an-x64-user-trap-frame.md)

## Load a separate x64 program

1. [Read a separate x64 ELF load](162-read-a-separate-x64-elf-load.md)

## Compare native service calls

1. [Compare native service calls](163-compare-native-service-calls.md)

## Find the Pi 4 timer route

1. [Trace the Pi 4 timer interrupt](164-trace-the-pi-4-timer-interrupt.md)
1. [Identify the Pi 4 interrupt controller](165-identify-the-pi-4-interrupt-controller.md)

## Run tasks on Cortex-M3

1. [Prepare a Cortex-M3 task frame](166-prepare-a-cortex-m3-task-frame.md)
1. [Switch between Cortex-M3 tasks](167-switch-between-cortex-m3-tasks.md)

## Run separate x64 programs

1. [Read two x64 page-table roots](168-read-two-x64-page-table-roots.md)
1. [Follow two x64 programs to EXIT](169-follow-two-x64-programs-to-exit.md)

## Pause and resume x64 programs

1. [Read an x64 user trap frame](170-read-an-x64-user-trap-frame.md)
1. [Resume two x64 programs](171-resume-two-x64-programs.md)

## Run separate programs on Arm64

1. [Check two Arm64 translation roots](172-check-two-arm64-translation-roots.md)
1. [Restore an Arm64 user context](173-restore-an-arm64-user-context.md)

## Check a FAT16 write after restart

1. [Check what a FAT16 dirty marker tells you](174-check-what-a-fat16-dirty-marker-tells-you.md)
1. [Read a sector after a partial write](175-read-a-sector-after-a-partial-write.md)

## Cancel a disk read safely

1. [Stop a disk read before it starts](176-stop-a-disk-read-before-it-starts.md)
1. [Keep DMA pages until reset](177-keep-dma-pages-until-reset.md)

## Inspect a FAT16 recovery record

1. [Check a recovery record before using it](178-check-a-recovery-record-before-using-it.md)
1. [Recover the right stage of a FAT16 write](179-recover-the-right-stage-of-a-fat16-write.md)

## Receive and keep an Ethernet frame

1. [Follow a frame through a VirtIO receive queue](180-follow-a-frame-through-a-virtio-receive-queue.md)
1. [Check an Ethernet frame after refill](181-check-an-ethernet-frame-after-refill.md)

## Read the Raspberry Pi 4 boot record

1. [Find the original Pi 4 device tree](182-find-the-original-pi4-device-tree.md)
1. [Check the Pi 4 boot record and its pages](183-check-the-pi4-boot-record-and-its-pages.md)

## Handle an Arm64 user fault

1. [Read an Arm64 user fault](184-read-an-arm64-user-fault.md)
1. [Resume the Arm64 program that did not fault](185-resume-the-arm64-program-that-did-not-fault.md)

## Handle an x64 peer page fault

1. [Read the x64 page-fault frame](186-read-the-x64-page-fault-frame.md)
1. [Return to the surviving x64 program](187-return-to-the-surviving-x64-program.md)

## Switch Cortex-M3 tasks after a timer interrupt

1. [Follow a Cortex-M3 timer request](188-follow-a-cortex-m3-timer-request.md)
1. [Check the Cortex-M3 register restore](189-check-the-cortex-m3-register-restore.md)

## Rename a file on a mounted FAT16 disk

1. [Read a FAT16 short-name change](190-read-a-fat16-short-name-change.md)
1. [Rename a report and check it after reboot](191-rename-a-report-and-check-it-after-reboot.md)

## Run the original CVM cases on Arm64

1. [Follow one CVM program across two architectures](192-follow-one-cvm-program-across-two-architectures.md)
1. [Read the Arm64 CVM completion bitmap](193-read-the-arm64-cvm-completion-bitmap.md)

## Run the original CVM cases on x64

1. [Follow the x64 CVM call and exit](194-follow-the-x64-cvm-call-and-exit.md)
1. [Check the pinned x64 CVM boot](195-check-the-pinned-x64-cvm-boot.md)

## Send Ethernet frames through VirtIO

1. [Follow a VirtIO transmit buffer](196-follow-a-virtio-transmit-buffer.md)
1. [Check a VirtIO transmit capture](197-check-a-virtio-transmit-capture.md)

## Keep a FAT16 recovery record through an interruption

1. [Read two FAT16 recovery slots](198-read-two-fat16-recovery-slots.md)
1. [Check FAT16 publication after an interruption](199-check-fat16-publication-after-an-interruption.md)

## Inspect and use a sealed FAT16 record

1. [Inspect a FAT16 scratch file](200-inspect-a-fat16-scratch-file.md)
1. [Recover a copy from a sealed FAT16 record](201-recover-a-copy-from-a-sealed-fat16-record.md)

## Read a CVM result from the guest

1. [Compare CVM case results across guests](202-compare-cvm-case-results-across-guests.md)
1. [Find the first unset CVM case bit](203-find-the-first-unset-cvm-case-bit.md)

## Match the CVM console and boot evidence

1. [Match CVM console cases to a guest](204-match-cvm-console-cases-to-a-guest.md)
1. [Check which firmware ran the CVM cases](205-check-which-firmware-ran-the-cvm-cases.md)

## Keep processor state through a refused check

1. [Restore an Arm64 page-table root](206-restore-an-arm64-page-table-root.md)
1. [Check a register that clears when read](207-check-a-register-that-clears-when-read.md)

## Trace CVM expressions from bytecode to exit

1. [Follow two branches of a CVM update](208-follow-two-branches-of-a-cvm-update.md)
1. [Compare CVM integer expressions across guests](209-compare-cvm-integer-expressions-across-guests.md)

## Inspect an exported boot handoff

1. [Read the exact boot handoff file](210-read-the-exact-boot-handoff-file.md)
1. [Compare boot record addresses and reservations](211-compare-boot-record-addresses-and-reservations.md)

## Check a FAT16 recovery preview

1. [Verify the two FAT16 recovery inputs](212-verify-the-two-fat16-recovery-inputs.md)
1. [Read the prospective FAT16 image digest](213-read-the-prospective-fat16-image-digest.md)

## Save and compare live boot records

1. [Save the accepted Arm64 boot record](214-save-the-accepted-arm64-boot-record.md)
1. [Compare Arm64 and x64 boot records](215-compare-arm64-and-x64-boot-records.md)

## Check allocator and board boot records

1. [Check the RV64 allocator record](216-check-the-rv64-allocator-record.md)
1. [Save a Pi 4 firmware record](217-save-a-pi4-firmware-record.md)

## Check failed processor transitions

1. [Confirm the x64 page-table root](218-confirm-the-x64-page-table-root.md)
1. [Return a refused timer to boot](219-return-a-refused-timer-to-boot.md)

## Check device and disk observations

1. [Check the Pi 4 timer arrival](220-check-the-pi4-timer-arrival.md)
1. [Check a durable rename before publication](221-check-a-durable-rename-before-publication.md)

## Check blocking IPC result storage

1. [Separate IPC owner and result storage](222-separate-ipc-owner-and-result-storage.md)
1. [Check endpoint publication after refusal](223-check-endpoint-publication-after-refusal.md)

## Inspect IPv6 frame bytes

1. [Read an IPv6 frame length](224-read-an-ipv6-frame-length.md)
1. [Check zero checksums in IPv6](225-check-zero-checksums-in-ipv6.md)

## Observe a pending block reset

1. [Follow one reset through two closes](226-follow-one-reset-through-two-closes.md)
1. [Close a block handle before DMA starts](227-close-a-block-handle-before-dma-starts.md)

## Drain accepted IPC messages

1. [Separate queued and waiting messages](228-separate-queued-and-waiting-messages.md)
1. [Read the queue after cancelling the sender](229-read-an-accepted-queue-after-sender-reap.md)

## Match cached FAT16 entries

1. [Read a FAT16 file length](230-read-a-fat16-file-length.md)
1. [Compare a cached entry before writing](231-compare-a-cached-entry-before-writing.md)

## Observe a UEFI graphics mode

1. [Calculate a framebuffer row stride](232-calculate-a-framebuffer-row-stride.md)
1. [Check a firmware graphics mode](233-check-a-firmware-graphics-mode.md)

## Run a scheduled UDP client

1. [Follow a UDP call through the scheduler](234-follow-a-udp-call-through-the-scheduler.md)
1. [Retry a UDP receive after a buffer refusal](235-retry-a-udp-receive-after-refusal.md)

## Run and install native applications

1. [Run an RV64 Framework application](236-run-an-rv64-framework-application.md)
1. [Resume a verified package after reboot](237-resume-a-verified-package-after-reboot.md)

## Follow a native TCP and HTTP exchange

1. [Follow a user TCP connection](238-follow-a-user-tcp-connection.md)
1. [Read an HTTP health reply](239-read-an-http-health-reply.md)

## Close a TCP connection and recognise a reset

1. [Finish one side of a TCP connection](240-finish-one-side-of-a-tcp-connection.md)
1. [Recognise a TCP peer reset](241-recognise-a-tcp-peer-reset.md)

## Open a TCP connection and recover missing bytes

1. [Read the last TCP handshake ACK](242-read-the-last-tcp-handshake-ack.md)
1. [Find the first missing TCP byte](243-find-the-first-missing-tcp-byte.md)

## Play audio through VirtIO

1. [Choose a stream for audio playback](244-choose-a-stream-for-audio-playback.md)
1. [Trace a VirtIO audio underrun](245-trace-a-virtio-audio-underrun.md)

## Present a frame through VirtIO

1. [Choose an output for a VirtIO GPU frame](246-choose-a-virtio-gpu-output.md)
1. [Refresh a VirtIO display](247-refresh-an-owned-virtio-scanout.md)

## Verify FAT16 recovery

1. [Verify a recovered FAT16 copy](248-verify-a-recovered-fat16-image.md)

## Read a checked CVM shift result

1. [Read a tagged CVM shift report](249-read-a-tagged-cvm-shift-report.md)
