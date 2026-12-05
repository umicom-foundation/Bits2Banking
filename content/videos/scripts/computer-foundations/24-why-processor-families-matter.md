<!--
Umicom Bits2Banking
File: content/videos/scripts/computer-foundations/24-why-processor-families-matter.md

PURPOSE:
Provide a short spoken lesson with a staged office demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does a program care which processor it runs on?

**Clip 24** · About 2:51 · Umicom office  
**Cast** Sammy, Islam  
**Written lesson** [Processor families and microcontrollers](../../../start/computer-to-c/07-processor-families.md)

## 0:00–0:36

*On screen.* Show two equipment cards by the Umicom office terminals: x86-64 PC and RV64 development board. Both cards show an add-one task.

**Islam:** This old PC and the development board can both add one. Will they run the same instructions?

**Sammy:** They can do the same job. The instructions written for them may be different. Each processor follows rules defined by its instruction set architecture, or ISA. That's the set of instructions and rules software can use.

## 0:36–1:17

*On screen.* Show two boxes for separately built instructions. Label them x86-64 and RV64; leave the byte sequences out. Keep result 8 on both sides.

**Sammy:** One machine uses x86-64. The other uses a 64-bit form of RISC-V, called RV64. We'll ask both to turn seven into eight. The instructions in a program built for one of those machines can't simply be assumed to work on the other.

**Islam:** So two versions of a program can arrive at the same answer.

## 1:17–2:10

*On screen.* Show the same program task above two build-output cards. Avoid showing real product binaries.

**Sammy:** That's right. When you build a program, the tools need to know the target. The instruction set is part of that target. Other things matter too, such as the operating system and its rules for starting the program.

**Islam:** That would explain why the later Assembly lessons give me a route to choose.

## 2:10–2:51

*On screen.* Highlight architecture and operating system as two separate boxes on the lesson route.

**Sammy:** Check both names before following build commands. For an x86-64 Linux example, look for x86-64 and Linux. For the RISC-V route, look for RV64 and the Linux environment it names. You can follow the diagrams on either machine.

[Previous script](23-what-is-a-machine-word.md) · [Series contents](index.md) · [Next script](25-what-is-a-microcontroller.md)
