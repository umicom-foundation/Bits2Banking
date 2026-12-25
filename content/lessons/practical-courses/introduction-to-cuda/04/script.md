<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/introduction-to-cuda/04/script.md

PURPOSE:
  Record the example for Add two vectors and check every GPU result · Introduction to CUDA.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Introduction to CUDA 04 · Add two vectors and check every GPU result

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [pairs.cu](pairs.cu) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

On the CUDA setup from lesson 03 save `pairs.cu`. Run `nvcc pairs.cu -o pairs.exe`. After a successful build start `./pairs.exe` in PowerShell or Bash. The mock-up shows the kernel. The full file checks memory transfers and the final values.

```cpp
#include <cuda_runtime.h>
#include <cstdio>
#include <cstdlib>

__global__ void addPairs(int *data, int n) {
    int i = blockIdx.x * blockDim.x + threadIdx.x;
    // Advance by the total thread count so each position has one writer.
    int stride = blockDim.x * gridDim.x;
    for (; i < n; i += stride) data[i] += data[n + i];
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
    // The first half holds the output after each pair has been read.
    int pairs[2 * length] = {0, 1, 2, 3, 4, 5, 5, 4, 3, 2, 1, 0};
    int result[length] = {};
    int *device = nullptr;
    if (!succeeded(cudaMalloc(&device, sizeof pairs), "Allocation"))
        return EXIT_FAILURE;

    if (!succeeded(cudaMemcpy(device, pairs, sizeof pairs,
                              cudaMemcpyHostToDevice), "Copy inputs")) {
        succeeded(cudaFree(device), "Release");
        return EXIT_FAILURE;
    }

    // Separate launch errors from errors observed while the kernel runs.
    addPairs<<<blocks, threads>>>(device, length);
    bool ok = succeeded(cudaGetLastError(), "Launch") &&
              succeeded(cudaDeviceSynchronize(), "Execution") &&
              succeeded(cudaMemcpy(result, device, sizeof result,
                                   cudaMemcpyDeviceToHost), "Copy to host");
    // Release the buffer even if the launch, execution or copy failed.
    if (!succeeded(cudaFree(device), "Release") || !ok) return EXIT_FAILURE;
    std::printf("Written:");
    for (int i = 0; i < length; ++i) std::printf(" %d", result[i]);
    std::printf("\nStride: %d\n", blocks * threads);
    for (int i = 0; i < length; ++i) {
        if (result[i] != pairs[i] + pairs[length + i]) {
            std::fprintf(stderr, "Mismatch at %d\n", i);
            return EXIT_FAILURE;
        }
    }
    std::puts("All sums agree");
    return EXIT_SUCCESS;
}
```

**Demonstration notes**

1. For index one read the numbers at offsets one and seven. They add to five.
2. The same thread visits index five next. Pair it with offset eleven.
3. Compare the returned first half with the original host values. The last line is printed only after all six checks agree.

## 0:00–0:28 · Pack

*Show @image1 with the result covered. Sara reads the question and Sammy marks the starting values.*

**Sara.** How do we know that each GPU thread read the right pair of numbers?

**Sammy.** Use the ascending indices and the reversed sequence from the last exercise as two inputs. Put them in consecutive halves of one buffer. The first sum is zero plus five. Check whether the rest agree.

## 0:28–1:13 · Add

![Pack · 6 + 6 values. Add · i and n + i. Verify · CPU comparison](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The second vector starts six entries after the first. Keep this offset separate from the thread stride.

**Sammy.** Each thread reads matching positions and writes the sum into the first half. The second half stays unchanged.

**Sammy.** Copy the six sums back. Compare each result with the corresponding addition on the host before declaring success.

**Sara.** Could one thread overwrite another thread's input?

**Sammy.** Here each first-half position has exactly one writer. The other input is in a separate half that no thread writes. That makes this particular layout safe.

*Show the diagram on @image1. Point at index one and its partner at seven. Jump four places to five and eleven.*

![The six positions in the first half are paired with offsets six through eleven. Corresponding values add up to five. The last pair changes when the last input changes.](diagram.svg)

## 1:13–2:02 · Verify

![Introduction to CUDA example with the expected result](screen.svg)

*Join corresponding cells across the two halves and trace the final pair to output index five.*

**Sara.** Does the stride tell us where the second input starts?

**Sammy.** No. The stride is four because four threads are launched. The second vector begins at offset six because each input contains six entries.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Written: 5 5 5 5 5 5
Stride: 4
All sums agree
```

**Sara.** Can we make a single output different?

**Sammy.** Change just the last input number in `pairs` from 0 to 3. Rebuild and run. Check the final sum and the verification line.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Written: 5 5 5 5 5 8
Stride: 4
All sums agree
```

**Sammy.** The last pair now adds five and three. The CPU check uses the original host arrays, so it agrees with the changed result. The launch dimensions have not changed.

**Sara.** Why might six equal results hide a mistake?

**Sammy.** A wrong position could accidentally produce the same number. Changing just one input gives us a way to see which output depends on it.

**If the demonstration differs** · If you see a transfer error, check that the allocation and first transfer cover both halves. Only the return transfer uses the smaller result size.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
