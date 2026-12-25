<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/introduction-to-cuda/02/lesson.md

PURPOSE:
  Guide the learner through Let each CUDA thread visit more than one element · Introduction to CUDA.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Introduction to CUDA 02 · Let each CUDA thread visit more than one element

**Continue this course** · [Next lesson · Write a reversed index sequence on the GPU](../03/lesson.md)

[Video script](script.md) · [stride.cu](stride.cu) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Can four threads write all six elements from the previous exercise?**

Instead of launching enough threads to cover the array in one pass, we’ll let each thread move forward by the number of threads in the grid. That distance is the stride.

## 1. Before you run it

![Compute the stride · 1 × 4 = 4. Add the stride · 0 → 4 and 1 → 5. Apply the guard · i < 6](trace.svg)

### Four threads cover six positions

![Threads zero and one write positions four and five on their second visit. Threads two and three stop before six and seven.](diagram.svg)

A grey position is a failed bounds check. It never becomes a write.

1. **Compute the stride.** Draw one block with four threads. Their first positions are zero, one, two and three.
2. **Add the stride.** Each thread adds four to its position. The first two find another valid element. The others reach six and seven.
3. **Apply the guard.** Check the boundary before every write. When the first two advance again they also stop. All six positions have exactly one writer.

**Why add four instead of one?**

An increment of one would send neighbouring threads to overlapping positions. The stride keeps them in different groups of indices. Each starting position has its own remainder on division by four.

## 2. Try it on your computer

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

![Introduction to CUDA example with the expected result](screen.svg)

**Who writes the last two positions if there is no thread four or five?**

Thread zero moves on to four. Thread one moves on to five. Thread two would reach six, so it stops at the guard.

### Expected result

```text
Written: 0 1 2 3 4 5
Stride: 4
```

## 3. Would two blocks change the stored numbers?

Change the constant `blocks` from 1 to 2. Keep four threads per block. Rebuild and run.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Written: 0 1 2 3 4 5
Stride: 8
```

The grid now contains eight threads. Six have a valid first position. None needs a second write. The result is independent of scheduling.

### If your result differs

If the last two positions are missing in the first run, check that the bound is tested by a loop and that the stride uses the entire grid.

## 4. Check your understanding

Which positions does thread zero handle for a length of nine and stride four?

**Worked answer.** Zero, four and eight. Twelve fails the loop condition.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
