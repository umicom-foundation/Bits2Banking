<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/introduction-to-cuda/03/script.md

PURPOSE:
  Record the example for Write a reversed index sequence on the GPU · Introduction to CUDA.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Introduction to CUDA 03 · Write a reversed index sequence on the GPU

**Continue this course** · [Next script · Add two vectors and check every GPU result](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [reverse.cu](reverse.cu) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

On the CUDA setup from lesson 02 save `reverse.cu`. Run `nvcc reverse.cu -o reverse.exe`. On success use `./reverse.exe` in PowerShell or Bash. The illustration concentrates on the kernel. The complete program also checks launch, execution and transfer errors.

```cpp
#include <cuda_runtime.h>
#include <cstdio>
#include <cstdlib>

__global__ void positions(int *out, int n) {
    int i = blockIdx.x * blockDim.x + threadIdx.x;
    // Advance by the total thread count so each position has one writer.
    int stride = blockDim.x * gridDim.x;
    for (; i < n; i += stride) out[i] = n - 1 - i;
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

## 0:00–0:28 · Index

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** How can four threads fill six positions in reverse numerical order?

**Sammy.** Keep the grid and loop from the previous kernel. Each thread still owns the same output positions. Change the number written at each position and trace the result in memory order.

## 0:28–1:13 · Reflect

![Index · 0, 1, 2, 3. Reflect · last − i. Continue · 0 → 4 and 1 → 5](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The four threads start at four different positions. Their stride is four.

**Sammy.** The last valid index is the length minus one. Subtract the current index to get its mirror.

**Sammy.** Threads zero and one each have one more position to visit. The other two are finished.

**Islam.** Does reversing the numbers mean the threads run backwards?

**Sammy.** No. Every thread still advances by four. The host prints the finished array in order after the device work has completed.

*Show the diagram on @image1. Start with thread zero and follow its two positions, then do the same for thread one.*

![Thread zero writes indices zero and four. Thread one writes one and five. Threads two and three each write once. The numbers stored run from five down to zero.](diagram.svg)

## 1:13–2:02 · Continue

![Introduction to CUDA example with the expected result](screen.svg)

*Draw four thread lanes above the six output cells and trace the two extra writes.*

**Islam.** Which thread writes the final zero?

**Sammy.** Position five belongs to thread one. It starts at one and adds four, then writes five minus five.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Written: 5 4 3 2 1 0
Stride: 4
```

**Islam.** What happens at the centre of an odd length?

**Sammy.** Set `length` to 5. Leave the grid unchanged, rebuild and run again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Written: 4 3 2 1 0
Stride: 4
```

**Sammy.** Index two maps to itself because four minus two is two. Only thread zero makes a second visit this time.

**Islam.** Do we need to swap two existing array elements?

**Sammy.** No. Each output is computed directly from its index. No thread has to read another thread's result.

**If the demonstration differs** · If the first number equals the length, check the minus one in the expression. For a device error, read the named operation printed by the program before interpreting any output.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
