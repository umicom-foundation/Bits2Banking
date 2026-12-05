<!--
Umicom Bits2Banking
File: content/videos/scripts/computer-foundations/11-what-does-the-gpu-do.md

PURPOSE:
Provide a short spoken lesson with a staged office demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does a computer use a GPU to draw a picture?

**Clip 11** · About 2:50 · Umicom office  
**Cast** Sammy, Islam  
**Written lesson** [What is inside a computer?](../../../start/computer-to-c/01-parts-of-a-computer.md)

## 0:00–0:34

*On screen.* Islam rotates a labelled sample equipment drawing on the office monitor. Use an original grid animation as a cutaway.

**Islam:** I can rotate the laptop drawing with the mouse. Is the computer redrawing all of it while I move?

**Sammy:** The display gets new pictures as you drag. Zoom into one corner and you'll see the small picture elements we call pixels. Let's look at the job of working out the colours for all those positions.

## 0:34–1:16

*On screen.* Divide the original grid into highlighted regions. The overlay is a simplified illustration of parallel work.

**Sammy:** A GPU is a graphics processing unit. It is designed to do many similar calculations at once. Drawing a picture has plenty of work like that. Lots of pixels need a colour, and many of those calculations can go on together.

**Islam:** So one moving picture creates a big pile of similar little jobs.

## 1:16–2:09

*On screen.* Draw two grids for two successive angles. Highlight a few pixels that change as a dark edge crosses them.

**Sammy:** Look at these four squares. The edge covers the first two in this frame. After the drawing turns, it covers a different pair. A GPU can help calculate a fresh image for each frame. The display shows the result.

**Islam:** The application still decides what I'm moving.

**Sammy:** Yes. The GPU helps with the calculations used to draw the scene.

## 2:09–2:50

*On screen.* Hold on the before and after views. Let the learner spot one changed pixel before it is outlined.

**Sammy:** Pick one square on the edge and see if it changes colour between these frames. That's one part of a job repeated across a much larger picture. Later, when we talk about another kind of accelerator, look for the same clue: lots of similar work.

[Previous script](10-what-runs-before-the-operating-system.md) · [Series contents](index.md) · [Next script](12-what-is-an-npu.md)
