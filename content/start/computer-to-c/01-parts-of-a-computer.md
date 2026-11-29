<!--
Umicom Bits2Banking
File: content/start/computer-to-c/01-parts-of-a-computer.md

PURPOSE:
Explain what a computer's main parts do.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 1. What is inside a computer?

Picture yourself typing a note. The keyboard sends input. The processor follows the program that deals with that input. The screen shows the letter you typed. If you save the note, a copy goes to storage.

```text
Keyboard ── input ──► processor and memory ── output ──► screen
                              │
                              └── save or open a file ── storage
```

This is a simplified diagram. The operating system and device controllers help move information between these parts.

## Find the parts

| Part | What it does |
| --- | --- |
| Input device | Gives the computer information. A keyboard, microphone and camera are examples. |
| Output device | Gives you a result. A screen, speaker or printer can do this. |
| Microprocessor | A processor on a chip. The CPU in a desktop computer is one example. It reads and executes instructions. |
| ALU | The arithmetic logic unit is part of a processor. It performs operations such as adding numbers or applying a logical rule to bits. |
| RAM | Holds programs and data while the computer is working. The main RAM in a typical computer loses its contents when power is removed. |
| ROM and other firmware storage | Keep startup instructions when the power is off. Modern computers often keep updateable firmware in flash memory. ROM means read-only memory. |
| BIOS and UEFI | Firmware starts the computer, prepares hardware and helps hand control to the next part of startup. Older PCs commonly used BIOS. Many current PCs use UEFI firmware. |
| GPU | A graphics processing unit. It can work on many similar calculations at once, such as calculations for a picture. |
| NPU | A neural processing unit. Some computers include one to speed up operations used by neural networks. |
| Storage | Keeps files after power is removed. An SSD is one example. |

## Follow a note

1. Type a letter. The keyboard supplies input and the program displays it.
2. Imagine the unsaved note in RAM. RAM holds working data while the program is open.
3. Save the file. The program asks the operating system to write it to storage.

Which part helps add two numbers? Which part normally keeps a saved note when the computer is off? The ALU helps with the addition. Storage keeps the saved file.

[Next: Ports, USB and networks](02-ports-and-networks.md) · [Course contents](index.md)

