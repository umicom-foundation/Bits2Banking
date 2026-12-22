<!--
Umicom Bits2Banking
File: content/start/computer-to-c/02-ports-and-networks.md

PURPOSE:
Distinguish the physical connectors, devices and addresses used on a small network.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 2. Ports, USB and networks

Lesson 2 of 14

A **physical port** is a socket on a device. A cable has a connector that fits a socket. Look at the outside of a computer or at the picture in its guide. You can do this lesson without opening the computer or unplugging anything.

| What you see | What it can carry |
| --- | --- |
| USB port | USB can carry data, power or both. A keyboard can send input through it. Connector shapes include USB-A and USB-C. |
| Wired Ethernet port | A common wired Ethernet connection uses a plug usually called RJ45. The cable links the computer to a network device. |
| Wi-Fi connection | A network link carried by radio. The computer may have this connection without a cable plugged in. |

Matching USB connector shapes tell you that the plug fits. The device, cable and port determine the features available.

## Follow a local connection

```text
Computer ── Ethernet cable or Wi-Fi ── local network ── another device
                                               │
                                               └── router ── other networks
```

A **network** lets devices exchange data. On a local network, a switch can pass traffic between wired devices. A wireless access point connects devices by radio. A router passes traffic between networks. A home device can do all three jobs.

An **IP address** helps deliver data to a network destination. Some protocols also use a numbered **network port** to identify a service on a device. That number is separate from the USB or Ethernet sockets on the case.



## Follow a file onto a USB flash drive

![The USB connector links the computer to a controller and flash storage.](../../assets/illustrations/computer-basics/usb-drive.png)

1. Find the connector on the left of the diagram. It plugs into a port on the computer.
2. Follow the arrow to the controller. It handles requests to read and write data.
3. Find the flash memory. This is where the drive stores file data. Flash memory keeps its contents when the power is off. This property is called **non-volatile storage**.

A USB keyboard uses the same connection standard. What makes the flash drive suitable for storing files? It has memory designed to keep the data after you disconnect it. The shape of a plug alone tells you very little about what a device can do.

[Follow the demonstration in script 13](../../videos/scripts/meet-umicom/13-usb-cables-that-look-the-same.md).

## Trace a file across one local link

![Two computers exchange a 50 KB JPEG file over one Ethernet link.](../../assets/illustrations/computer-basics/local-link.png)

Use the diagram for this exercise. Assume the computers have been set up to exchange files.

1. Start with the 50 KB picture on computer A. JPEG is a file format for images. KB means kilobytes.
2. Trace the Ethernet cable to computer B. You have followed one local link. The two computers form a small local area network, or LAN.
3. An Ethernet **frame** is a unit of data sent over the link. A 50 KB file takes several standard Ethernet frames. The receiving software assembles the data into the complete file.
4. Check whether the file has to travel to the internet to reach computer B. The path ends at the other computer. Both ends are on the same link.

If a transfer fails, first check whether both computers have a working link. A connected cable on its own does not set up a file transfer. The receiving program must also be ready and the sender must have permission to transfer the file.

[Follow the demonstration in script 14](../../videos/scripts/meet-umicom/14-network-without-the-internet.md).

[Previous: Computer parts](01-parts-of-a-computer.md) · [Next: Follow data through the network layers](03-network-layers.md) · [Course contents](index.md)
