<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/introduction-to-cuda/04/lesson.md

PURPOSE:
  Explain the worked example in Add two vectors and check every GPU result · Introduction to CUDA.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Introduction to CUDA 04 · Add two vectors and check every GPU result

[Video script](script.md) · [pairs.cu](pairs.cu) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How do we know that each GPU thread read the right pair of numbers?**

Use the ascending indices and the reversed sequence from the last exercise as two inputs. Put them in consecutive halves of one buffer. The first sum is zero plus five. Check whether the rest agree.

## 1. Before you run it

![Pack · 6 + 6 values. Add · i and n + i. Verify · CPU comparison](trace.svg)

1. **Pack.** The second vector starts six entries after the first. Keep this offset separate from the thread stride.
2. **Add.** Each thread reads matching positions and writes the sum into the first half. The second half stays unchanged.
3. **Verify.** Copy the six sums back. Compare each result with the corresponding addition on the host before declaring success.

**Could one thread overwrite another thread's input?**

Here each first-half position has exactly one writer. The other input is in a separate half that no thread writes. That makes this particular layout safe.

### Use the input length to find each partner

![The six positions in the first half are paired with offsets six through eleven. Corresponding values add up to five. The last pair changes when the last input changes.](diagram.svg)

## 2. Try it on your computer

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

### Follow the example

1. For index one read the numbers at offsets one and seven. They add to five.
2. The same thread visits index five next. Pair it with offset eleven.
3. Compare the returned first half with the original host values. The last line is printed only after all six checks agree.

**Does the stride tell us where the second input starts?**

No. The stride is four because four threads are launched. The second vector begins at offset six because each input contains six entries.

![Introduction to CUDA example with the expected result](screen.svg)

### Expected result

```text
Written: 5 5 5 5 5 5
Stride: 4
All sums agree
```

## 3. Can we make a single output different?

Change just the last input number in `pairs` from 0 to 3. Rebuild and run. Check the final sum and the verification line.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Written: 5 5 5 5 5 8
Stride: 4
All sums agree
```

The last pair now adds five and three. The CPU check uses the original host arrays, so it agrees with the changed result. The launch dimensions have not changed.

### If your result differs

If you see a transfer error, check that the allocation and first transfer cover both halves. Only the return transfer uses the smaller result size.

## 4. Check your understanding

Why might six equal results hide a mistake?

**Worked answer.** A wrong position could accidentally produce the same number. Changing just one input gives us a way to see which output depends on it.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
