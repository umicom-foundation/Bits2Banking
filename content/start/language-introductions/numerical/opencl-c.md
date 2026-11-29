<!--
Umicom Bits2Banking
File: content/start/language-introductions/numerical/opencl-c.md

PURPOSE:
Introduce OpenCL C before the first exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Introduction to OpenCL C

OpenCL C is a C-based language for functions that run on devices supported by OpenCL. Those devices can include CPUs and GPUs.

## How a kernel reaches a device

A host application selects a device and requests a build for that device. It can then start a device function called a **kernel** with a chosen number of units of work.

## Work-items and output positions

A **work-item** is one run of the kernel. In the first exercise, each work-item uses its ID as the index of a different array entry. The launch size matches the number of entries that the buffer holds.

## Continue learning

[Assign one output to each work-item](../../../library/language-courses/study-opencl-c.html#first)

[Arrays, graphics and parallel computing](index.md)
