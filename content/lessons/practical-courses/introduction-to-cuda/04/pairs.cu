/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/introduction-to-cuda/04/pairs.cu
 *
 * PURPOSE:
 *   Add two vectors and check every GPU result.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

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
