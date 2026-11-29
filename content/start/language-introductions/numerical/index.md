<!--
Umicom Bits2Banking
File: content/start/language-introductions/numerical/index.md

PURPOSE:
Guide beginners from array calculations to media programs and parallel work.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Arrays, graphics and parallel computing

Some programs work on a whole row of numbers. Others repeat a calculation across many points in a drawing or samples in a sound. The examples in this group show how to follow one part of that work before looking at the whole result.

If the CPU and memory are new to you, begin with [Introduction to Computers](../../../lessons/00-getting-started/index.md). The [lesson on vectors](../../../lessons/11-maths-for-ai/03-vectors-and-dot-products.md) explains how several numbers can describe one result together.

## Work with arrays

- [APL](apl.md) adds entries in matching positions.
- [BQN](bqn.md), [J](j.md) and [K](k.md) combine several values into one total.
- [Julia](julia.md) applies an operation to every entry of an array.
- [Octave](octave.md) multiplies matching entries one at a time.

## Share a calculation across a processor

A CPU runs the main application. Some CPUs can apply the same operation to several values at once. A graphics processing unit, or GPU, can run many parts of a calculation at the same time. The examples show how each part chooses the value it works on.

- [Chapel](chapel.md) introduces the range that a loop visits before moving to parallel work.
- [ISPC](ispc.md) shows how separate CPU lanes can work on different entries.
- [CUDA C++](cuda-cpp.md) starts a calculation on an NVIDIA GPU.
- [OpenCL C](opencl-c.md) tells each part of a device calculation which array entry to update.

## Draw, print and process sound

- [GLSL](glsl.md) and [HLSL](hlsl.md) work with numbers that represent a colour.
- [PostScript](postscript.md) uses a stack of values while preparing printed output.
- [Faust](faust.md) uses one audio sample to explain changes to a sound signal.

[Return to the language foundations](../index.md)
