<!--
Umicom Bits2Banking
File: content/start/language-introductions/numerical/cuda-cpp.md

PURPOSE:
Introduce CUDA C++ before the first exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Introduction to CUDA C++

CUDA C++ adds features to C++ for running calculations on NVIDIA GPUs. The CPU runs the main application. The GPU can work on many parts of a calculation at the same time.

## How work reaches the GPU

The CUDA toolchain prepares code for both the CPU and the GPU. The CPU program can start a GPU function called a **kernel**.

## Kernels, blocks and threads

A kernel runs in several **threads**, grouped into blocks. A thread can use its position in a block to choose an entry to update. In the one-block exercise, the launch size matches the number of entries in the buffer. Start with [Introduction to C++](../cpp.md) if functions and arrays are new to you.

## Continue learning

[Assign work to a thread in one block](../../../library/language-courses/study-cuda-cpp.html#first)

[Arrays, graphics and parallel computing](index.md)
