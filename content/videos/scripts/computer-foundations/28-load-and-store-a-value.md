<!--
Umicom Bits2Banking
File: content/videos/scripts/computer-foundations/28-load-and-store-a-value.md

PURPOSE:
Provide a short spoken lesson with a staged office demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What is the difference between a load and a store?

**Clip 28** · About 2:48 · Umicom office  
**Cast** Sammy, Islam, Adam, Sara  
**Written lesson** [Read your first Assembly instructions](../../../start/computer-to-c/09-first-assembly-instructions.md)

## 0:00–0:35

*On screen.* Set a terminal diagram on the wall screen: memory cell counter with 7, one empty register. Keep the direction arrows hidden initially.

**Adam:** If I load seven from this box, is the box empty afterwards?

**Sammy:** A load reads a value and copies it into somewhere the processor can use it, often a register. A register is a small storage location inside the processor. Watch the seven go into the register. Leave the original seven where it is.

**Sara:** I'll draw the arrow pointing into the register.

## 0:35–1:17

*On screen.* Reveal the load arrow from counter to register. Show a separate Add 1 step, with the register becoming 8.

**Sammy:** Now the register holds seven. Add one to the register. It now holds eight.

**Adam:** But the box in memory still says seven. I thought the addition changed the counter.

**Sammy:** So far we've only changed the register. We have one more step if we want the named place in memory to hold the new value.

## 1:17–2:09

*On screen.* Reveal the store arrow from register to counter. Then show a two-row comparison with the opposite arrow directions.

**Sammy:** Store eight back into counter. A store writes the value from the register to memory in this example. Now both places show eight.

**Adam:** And if I don't store it, a later load from counter will still get seven.

**Sammy:** Yes. You can see why the two arrows matter when you read an Assembly program.

**Islam:** Both arrows touch memory, but each points a different way.

## 2:09–2:48

*On screen.* Reset the diagram to 12 in memory. Let Adam point out what changes first. Reveal the result after a pause.

**Sammy:** Try again with twelve. Load it, add one, then stop before the store. Say what each box contains. Memory still has twelve and the register has thirteen. When you add the store, memory changes to thirteen too.

[Previous script](27-check-the-assembly-tools.md) · [Series contents](index.md) · [Next script](29-how-assembly-prints-text.md)
