/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/umicom-framework/budgeted-buffer/006/reuse.c
 *
 * PURPOSE:
 *   Reuse a free allocation slot.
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

int main(void)
{
    UmiBudgetAllocator *owner = NULL;
    UmiBudgetAllocatorSnapshot state;
    void *first = NULL;
    void *second = NULL;
    int result = 1;
    if (umi_budget_allocator_create(NULL, 32U, 1U, &owner) != UMI_STATUS_OK)
        return 1;
    if (umi_budget_allocator_allocate(owner, 8U, &first) != UMI_STATUS_OK)
        goto cleanup;
    // Release the only slot before asking for a different buffer.
    if (umi_budget_allocator_release(owner, first) != UMI_STATUS_OK)
        goto cleanup;
    first = NULL;
    if (umi_budget_allocator_allocate(owner, 16U, &second) != UMI_STATUS_OK)
        goto cleanup;
    if (umi_budget_allocator_snapshot(owner, &state) != UMI_STATUS_OK)
        goto cleanup;
    printf("Blocks %zu Live %zu\n", state.live_blocks, state.live_bytes);
    printf("Peak %zu Refusals %llu\n", state.peak_bytes,
           (unsigned long long)state.capacity_refusals);
    result = 0;
cleanup:
    if (second && umi_budget_allocator_release(owner, second) != UMI_STATUS_OK)
        result = 1;
    if (first && umi_budget_allocator_release(owner, first) != UMI_STATUS_OK)
        result = 1;
    if (umi_budget_allocator_destroy(&owner) != UMI_STATUS_OK) result = 1;
    return result;
}
