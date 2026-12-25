<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/introduction-to-cuda/03/lesson.md

PURPOSE:
  Guide the learner through Write a reversed index sequence on the GPU · Introduction to CUDA.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Introduction to CUDA 03 · Write a reversed index sequence on the GPU

**Continue this course** · [Next lesson · Add two vectors and check every GPU result](../04/lesson.md)

[Video script](script.md) · [reverse.cu](reverse.cu) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How can four threads fill six positions in reverse numerical order?**

Keep the grid and loop from the previous kernel. Each thread still owns the same output positions. Change the number written at each position and trace the result in memory order.

## 1. Before you run it

![Index · 0, 1, 2, 3. Reflect · last − i. Continue · 0 → 4 and 1 → 5](trace.svg)

1. **Index.** The four threads start at four different positions. Their stride is four.
2. **Reflect.** The last valid index is the length minus one. Subtract the current index to get its mirror.
3. **Continue.** Threads zero and one each have one more position to visit. The other two are finished.

**Does reversing the numbers mean the threads run backwards?**

No. Every thread still advances by four. The host prints the finished array in order after the device work has completed.

### Four threads cover six positions

![Thread zero writes indices zero and four. Thread one writes one and five. Threads two and three each write once. The numbers stored run from five down to zero.](diagram.svg)

## 2. Try it on your computer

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

**Which thread writes the final zero?**

Position five belongs to thread one. It starts at one and adds four, then writes five minus five.

### Make a thread assignment table

1. Write positions zero through five across a page. Put thread numbers zero, one, two and three over the first four positions.
2. Add the stride of four to each starting position. Four and five are valid destinations. Six and seven fail the loop condition.
3. Under each position write five minus its index. Read the lower row from left to right to predict the output.

![Introduction to CUDA example with the expected result](screen.svg)

### Expected result

```text
Written: 5 4 3 2 1 0
Stride: 4
```

## 3. What happens at the centre of an odd length?

Set `length` to 5. Leave the grid unchanged, rebuild and run again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Written: 4 3 2 1 0
Stride: 4
```

Index two maps to itself because four minus two is two. Only thread zero makes a second visit this time.

### If your result differs

If the first number equals the length, check the minus one in the expression. For a device error, read the named operation printed by the program before interpreting any output.

## 4. Check your understanding

Do we need to swap two existing array elements?

**Worked answer.** No. Each output is computed directly from its index. No thread has to read another thread's result.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
