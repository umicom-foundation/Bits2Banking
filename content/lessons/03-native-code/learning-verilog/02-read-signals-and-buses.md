<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-verilog/02-read-signals-and-buses.md

PURPOSE:
Explain binary and four-state simulation values before introducing Verilog syntax.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read signals and buses

A bit has two known values, 0 and 1. A circuit uses signals to carry those values between its parts. A **bus** groups several bits. Two address bits give four possible addresses, from 00 to 11. Eight data bits carry a byte.

![Two address bits enter the decoder while eight data bits leave it](../../../labs/hardware/verilog-device/address-and-data.svg)

## Read the signal names

| Signal | Width | What it carries |
| --- | --- | --- |
| address | 2 bits | Which device value the caller wants |
| status | 8 bits | The current device status |
| read_data | 8 bits | The byte selected by the decoder |
| mapped | 1 bit | Whether the address selects a known entry |

The diagram has separate arrows for address and data. An address chooses a location. The byte read from that location can be a different number.

## Read all four simulation values

- **0** and **1** are known logic values.
- **X** means the simulator cannot determine a known value. An uninitialised storage element can start at X.
- **Z** means high impedance. An output set to Z does not actively drive the wire. Another output might still drive the shared wire.

These are simulator states. X does not tell you which voltage a real pin would have.

## Try it on paper

Address 00 selects the status byte. Address 01 selects the device ID. If the status byte is binary 0011 1100, the data at address 00 is hexadecimal 3C. Write the outputs for address 01 if the device ID is A5. The result is data A5 with mapped equal to 1.

A bus has a width and a purpose. Keep both in view when reading a circuit diagram.

[Course guide](index.md) · [Previous lesson](01-set-up-verilog.md) · [Next lesson](03-read-a-module-before-writing-one.md) · [Tool setup](01-set-up-verilog.md)
