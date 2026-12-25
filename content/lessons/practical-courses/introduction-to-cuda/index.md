<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/introduction-to-cuda/index.md

PURPOSE:
  Guide the learner through Introduction to CUDA. Map GPU threads to array positions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Introduction to CUDA · Map GPU threads to array positions

**Continue this course** · [Next lesson · Let each CUDA thread visit more than one element](02/lesson.md)

[03 · Write a reversed index sequence on the GPU](03/lesson.md) · [Video script 03](03/script.md)

[04 · Add two vectors and check every GPU result](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Introduction to CUDA C++](../../../start/language-introductions/numerical/cuda-cpp.md)

**What should the extra threads do when the array has only six entries?**

A CUDA kernel is a function executed by many GPU threads. A launch groups threads into blocks. We’ll trace a one-dimensional launch with two blocks of four threads on paper, so you can check the bounds without a GPU.

## 1. Follow the code

1. **Read the launch.** Draw two groups of four boxes. Number each group from zero to three. Those are local thread indices, so the same four labels appear twice.
2. **Find a global index.** Take block one and its local thread one. Multiply the block number by the block size and add the local index. We reach global position five.
3. **Check the length.** Mark the six legal positions zero to five. The last two threads exist, but neither may write to the six-element array.

![Read the launch · 2 × 4 = 8. Find a global index · 1 × 4 + 1 = 5. Check the length · i < 6](trace.svg)

**Why can’t we use the local thread number alone?**

Both blocks would use the same four positions. The block offset moves the second group past the first. Then the bound check protects the end when the number of launched threads exceeds the number of elements.

## 2. Try the example

The optional [Example source](positions.cu) includes the complete host program.

Copy the kernel onto paper. Treat `out` as an already allocated array of six integers in device memory. The last line shows the launch inside a host function. This is a tracing exercise and the fragment omits allocation and transfer code.

```cpp
__global__ void positions(int *out, int n) {
    int i = blockIdx.x * blockDim.x + threadIdx.x;
    if (i < n) out[i] = i;
}

// Inside a host function with device pointer out
// positions<<<2, 4>>>(out, 6);
```

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
Written: 0 1 2 3 4 5
Skipped: 6 7
```

## 3. Change one thing

Keep two blocks of four threads. Trace the launch with a length of five and an array of five elements.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Written: 0 1 2 3 4
Skipped: 5 6 7
```

The launch geometry stays the same. The guard now excludes position five as well. These numbers describe the final array, independent of which eligible thread executes first.

### If your answer is different

If index six is marked as valid in the first run, check for a strict less-than sign. The length is one greater than the last valid position.

## 4. Check the next launch size

For a length of nine, draw three blocks of four. Compute all four indices in the final block.

**Worked answer.** They are 8, 9, 10 and 11. Only index 8 passes. With just two blocks, index 8 would never be reached.

## 5. Optional lab on a CUDA-capable computer

Use a development terminal with an installed CUDA toolkit, a compatible host compiler and a supported NVIDIA GPU. Save [positions.cu](positions.cu) in an empty folder. Open your terminal there. Leave the paper exercise beside the keyboard.

1. Enter `nvcc --version`. This identifies the compiler. A working GPU is still needed to run the program.
2. Find `length` and `threads` in the file. For six entries, the integer calculation `(6 + 4 - 1) / 4` gives two blocks. Round up this way to include the last partial block.
3. In PowerShell enter `nvcc positions.cu -o positions.exe`. In Bash enter `nvcc positions.cu -o positions`. Stop if the compiler reports an error.
4. Run `.\positions.exe` in PowerShell or `./positions` in Bash. Compare both lines with the first screen. The first line comes from the copied array. The second is calculated on the host from the launch dimensions.
5. Change the length to five, save and rebuild. Run again and compare with the practice screen. Leave the number of threads per block unchanged.

The host allocates memory on the device. After the launch it checks for an immediate error, waits for execution, copies the array back and releases the device buffer. If a step fails, read the operation name and the CUDA diagnostic. A compiler version alone cannot tell you whether the device and driver are available.

### Check your understanding

How many blocks of four do nine elements need?

**Answer.** Three blocks supply twelve threads. The final three skip the write.

[Previous · OpenCV](../opencv/index.md) · [Course directory](../index.md)
