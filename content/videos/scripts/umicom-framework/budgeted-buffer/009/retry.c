/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/umicom-framework/budgeted-buffer/009/retry.c
 *
 * PURPOSE:
 *   Retry a resize after a capacity refusal.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "umicom/base/budget_allocator.h"
#include <stdio.h>
#include <inttypes.h>

int main(void)
{
    UmiBudgetAllocator *owner = NULL;
    UmiBudgetAllocatorSnapshot state;
    void *block = NULL;
    int result = 1;
    if (umi_budget_allocator_create(NULL, 32U, 1U, &owner) != UMI_STATUS_OK)
        return 1;
    if (umi_budget_allocator_allocate(owner, 8U, &block) != UMI_STATUS_OK)
        goto cleanup;
    ((char *)block)[0] = 'A';
    // Only retry a capacity refusal. Other failures need a different response.
    UmiStatus status = umi_budget_allocator_resize(owner, block, 25U, &block);
    if (status != UMI_STATUS_CAPACITY_EXCEEDED)
        goto cleanup;
    if (umi_budget_allocator_snapshot(owner, &state) != UMI_STATUS_OK)
        goto cleanup;
    printf("After refusal %zu bytes %c\n", state.live_bytes, ((char *)block)[0]);

    // Allow the old and new buffers to coexist during the copy.
    if (umi_budget_allocator_resize(owner, block, 24U, &block) != UMI_STATUS_OK)
        goto cleanup;
    if (umi_budget_allocator_snapshot(owner, &state) != UMI_STATUS_OK)
        goto cleanup;
    printf("Live %zu Peak %zu\n", state.live_bytes, state.peak_bytes);
    printf("Capacity %" PRIu64 " Invalid %" PRIu64 "\n",
           state.capacity_refusals, state.invalid_requests);
    result = 0;
cleanup:
    if (block && umi_budget_allocator_release(owner, block) != UMI_STATUS_OK)
        result = 1;
    if (umi_budget_allocator_destroy(&owner) != UMI_STATUS_OK) result = 1;
    return result;
}
