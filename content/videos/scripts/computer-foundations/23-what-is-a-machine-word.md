<!--
Umicom Bits2Banking
File: content/videos/scripts/computer-foundations/23-what-is-a-machine-word.md

PURPOSE:
Provide a short spoken lesson with a staged office demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How big is a machine word?

**Clip 23** · About 2:49 · Umicom office  
**Cast** Sammy  
**Written lesson** [Store numbers, text and addresses](../../../start/computer-to-c/06-bits-in-memory.md)

## 0:00–0:36

*On screen.* Sammy alone at the office terminal. The screen shows an original diagram of four adjacent byte boxes. A desk card asks “How wide is a word?”

**Sammy:** If I say “word” in a note, you think of letters. In a processor manual a machine word is a group of bits treated as a unit. The size depends on which processor or convention the manual is describing. Let's see how much difference that makes.

## 0:36–1:18

*On screen.* Mark the four boxes as eight bits each. Bracket the first two, then bracket all four separately.

**Sammy:** Each box holds eight bits. This short bracket covers two bytes. That's sixteen bits. The long bracket covers four bytes. That's thirty-two bits. Both group bits together, but they tell a program to work with different amounts of data. Keep the unit written next to the number.

## 1:18–2:11

*On screen.* Show “x86 term: word = 16 bits”. In a second isolated annotation put “x86-64 can work with values wider than 16 bits.” Keep both notes visible.

**Sammy:** You'll see one of those conventions in x86 documentation. There, “word” means sixteen bits, including in manuals for x86-64. A 64-bit processor can still handle 16-bit data. So when a lesson says “word”, check what size it means in that particular example.

## 2:11–2:49

*On screen.* Pose the question “A 16-bit word takes how many bytes here?” Pause, then show the two-box bracket again.

**Sammy:** Before we finish, count the boxes under the sixteen-bit bracket. Two bytes. If the example instead says thirty-two bits, use four. We'll keep giving sizes when we move on to instructions and registers.

[Previous script](22-what-is-a-memory-address.md) · [Series contents](index.md) · [Next script](24-why-processor-families-matter.md)
