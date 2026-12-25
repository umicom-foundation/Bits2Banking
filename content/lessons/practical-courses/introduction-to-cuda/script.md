<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/introduction-to-cuda/script.md

PURPOSE:
  Record a demonstration for Introduction to CUDA. Map GPU threads to array positions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Map GPU threads to array positions · Introduction to CUDA

**Continue this course** · [Next script · Let each CUDA thread visit more than one element](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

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

## 0:00–0:28 · Read the launch

*Show the question on @image1. Keep the answer out of view.*

**Adam.** What should the extra threads do when the array has only six entries?

**Sammy.** A CUDA kernel is a function executed by many GPU threads. A launch groups threads into blocks. We’ll trace a one-dimensional launch with two blocks of four threads on paper, so you can check the bounds without a GPU.

## 0:28–1:20 · Find a global index

![Read the launch · 2 × 4 = 8. Find a global index · 1 × 4 + 1 = 5. Check the length · i < 6](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Draw two groups of four boxes. Number each group from zero to three. Those are local thread indices, so the same four labels appear twice.

**Sammy.** Take block one and its local thread one. Multiply the block number by the block size and add the local index. We reach global position five.

**Sammy.** Mark the six legal positions zero to five. The last two threads exist, but neither may write to the six-element array.

**Adam.** Why can’t we use the local thread number alone?

**Sammy.** Both blocks would use the same four positions. The block offset moves the second group past the first. Then the bound check protects the end when the number of launched threads exceeds the number of elements.

## 1:20–1:58 · Check the length

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
Written: 0 1 2 3 4 5
Skipped: 6 7
```

**Adam.** Would we need fewer blocks if the array lost one entry?

**Sammy.** Keep two blocks of four threads. Trace the launch with a length of five and an array of five elements.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Written: 0 1 2 3 4
Skipped: 5 6 7
```

**Sammy.** The launch geometry stays the same. The guard now excludes position five as well. These numbers describe the final array, independent of which eligible thread executes first.

**Adam.** How many blocks of four do nine elements need?

**Sammy.** Three blocks supply twelve threads. The final three skip the write.

**Sammy.** If index six is marked as valid in the first run, check for a strict less-than sign. The length is one greater than the last valid position.

[Return to the lesson](index.md)
