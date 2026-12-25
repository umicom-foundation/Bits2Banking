<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/introduction-to-cuda/02/script.md

PURPOSE:
  Record the example for Let each CUDA thread visit more than one element · Introduction to CUDA.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Introduction to CUDA 02 · Let each CUDA thread visit more than one element

**Continue this course** · [Next script · Write a reversed index sequence on the GPU](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Diagram](diagram.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [stride.cu](stride.cu) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Trace the indices on paper first. On the CUDA setup from the previous lesson save `stride.cu`. Run `nvcc stride.cu -o stride.exe`. After success enter `.\stride.exe` in PowerShell or `./stride.exe` in Bash. The illustration shows the kernel from the full file.

```cpp
#include <cuda_runtime.h>
#include <cstdio>
#include <cstdlib>

__global__ void positions(int *out, int n) {
    int i = blockIdx.x * blockDim.x + threadIdx.x;
    // Advance by the total thread count so each position has one writer.
    int stride = blockDim.x * gridDim.x;
    for (; i < n; i += stride) out[i] = i;
}

static bool succeeded(cudaError_t status, const char *operation)
{
    if (status == cudaSuccess) return true;
    std::fprintf(stderr, "%s failed (%s)\n", operation, cudaGetErrorString(status));
    return false;
}

int main()
{
    constexpr int length = 6;
    constexpr int threads = 4;
    constexpr int blocks = 1;
    int result[length] = {};
    int *device = nullptr;
    if (!succeeded(cudaMalloc(&device, sizeof result), "Allocation"))
        return EXIT_FAILURE;

    // Separate launch errors from errors observed while the kernel runs.
    positions<<<blocks, threads>>>(device, length);
    bool ok = succeeded(cudaGetLastError(), "Launch") &&
              succeeded(cudaDeviceSynchronize(), "Execution") &&
              succeeded(cudaMemcpy(result, device, sizeof result,
                                   cudaMemcpyDeviceToHost), "Copy to host");
    // Release the buffer even if the launch, execution or copy failed.
    if (!succeeded(cudaFree(device), "Release") || !ok) return EXIT_FAILURE;
    std::printf("Written:");
    for (int i = 0; i < length; ++i) std::printf(" %d", result[i]);
    std::printf("\nStride: %d\n", blocks * threads);
    return EXIT_SUCCESS;
}
```

## 0:00–0:28 · Compute the stride

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** Can four threads write all six elements from the previous exercise?

**Sammy.** Instead of launching enough threads to cover the array in one pass, we’ll let each thread move forward by the number of threads in the grid. That distance is the stride.

## 0:28–1:13 · Add the stride

![Compute the stride · 1 × 4 = 4. Add the stride · 0 → 4 and 1 → 5. Apply the guard · i < 6](trace.svg)

*@image1 · Follow one column at a time. Hold the pointer above six and seven to show where each guard stops a write.*

![Threads zero and one write positions four and five on their second visit. Threads two and three stop before six and seven.](diagram.svg)

A grey position is a failed bounds check. It never becomes a write.

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Draw one block with four threads. Their first positions are zero, one, two and three.

**Sammy.** Each thread adds four to its position. The first two find another valid element. The others reach six and seven.

**Sammy.** Check the boundary before every write. When the first two advance again they also stop. All six positions have exactly one writer.

**Adam.** Why add four instead of one?

**Sammy.** An increment of one would send neighbouring threads to overlapping positions. The stride keeps them in different groups of indices. Each starting position has its own remainder on division by four.

## 1:13–1:53 · Apply the guard

![Introduction to CUDA example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Label the first four positions with their writer’s thread number.*

**Adam.** Who writes the last two positions if there is no thread four or five?

**Sammy.** Thread zero moves on to four. Thread one moves on to five. Thread two would reach six, so it stops at the guard.

```text
Written: 0 1 2 3 4 5
Stride: 4
```

**Adam.** Would two blocks change the stored numbers?

**Sammy.** Change the constant `blocks` from 1 to 2. Keep four threads per block. Rebuild and run.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Written: 0 1 2 3 4 5
Stride: 8
```

**Sammy.** The grid now contains eight threads. Six have a valid first position. None needs a second write. The result is independent of scheduling.

**Adam.** Which positions does thread zero handle for a length of nine and stride four?

**Sammy.** Zero, four and eight. Twelve fails the loop condition.

**If the demonstration differs** · If the last two positions are missing in the first run, check that the bound is tested by a loop and that the stride uses the entire grid.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
