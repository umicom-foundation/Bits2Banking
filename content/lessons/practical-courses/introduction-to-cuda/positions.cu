/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/introduction-to-cuda/positions.cu
 *
 * PURPOSE:
 *   Map GPU threads to array positions.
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

__global__ void positions(int *out, int n) {
    int i = blockIdx.x * blockDim.x + threadIdx.x;
    if (i < n) out[i] = i;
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
    constexpr int blocks = (length + threads - 1) / threads;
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
    // The unused indices follow from the launch size, not thread completion order.
    std::printf("\nSkipped:");
    for (int i = length; i < blocks * threads; ++i) std::printf(" %d", i);
    std::printf("\n");
    return EXIT_SUCCESS;
}
