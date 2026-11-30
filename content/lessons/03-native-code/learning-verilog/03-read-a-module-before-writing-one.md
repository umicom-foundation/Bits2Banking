<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-verilog/03-read-a-module-before-writing-one.md

PURPOSE:
Distinguish circuit descriptions, simulation, synthesis, nets and procedural variables.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a module before writing one

A **module** names a piece of hardware and lists the signals at its boundary. An **input** brings a value in. An **output** takes a value out. Connecting a module into a larger circuit makes an **instance** of that module. Two instances can work at the same time.

## Follow the connections

Think of a device inside a small computer. The processor puts an address on a bus. A decoder uses the address to choose a device. The chosen device can receive a read request. The first lab describes the last step in that chain.

A **net** connects a driver to other parts of the circuit. A **procedural variable** receives values from statements inside a block. Later you will see the names `wire` and `reg` for these roles. A variable declared as `reg` can describe either a calculated output or clocked storage. The surrounding block tells you which.

## Think about time

- **Combinational logic** calculates its output from its current inputs.
- **Clocked logic** can remember a value. Its output can depend on inputs sampled on an earlier clock edge.
- A **testbench** supplies inputs over simulated time and checks the result. It lives beside the device design so you can tell which code describes the circuit.

## From a file to a circuit

The **compiler** reads Verilog and prepares the simulation. The simulator then follows events such as an input change or a rising clock edge. **Synthesis** turns suitable parts of the design into a hardware representation, using a particular tool and target. The testbench’s print statements and delays belong to the simulation.

Verilog supports different ways to describe hardware. Some statements explicitly connect parts, some continuously calculate a signal, and some run inside a procedural block. Those blocks can still run concurrently with other parts of the design.

Before you write anything, predict the first lab’s rule. The device accepts a read if it is selected and the read request is high. If the request goes high while the device is unselected, the result stays low.

[Course guide](index.md) · [Previous lesson](02-read-signals-and-buses.md) · [Next lesson](04-run-the-request-gate.md) · [Tool setup](01-set-up-verilog.md)
