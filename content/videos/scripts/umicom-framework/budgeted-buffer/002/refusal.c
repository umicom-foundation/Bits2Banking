/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/umicom-framework/budgeted-buffer/002/refusal.c
 *
 * PURPOSE:
 *   Keep the original after a refused resize.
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
#include <string.h>

int main(void)
{
    UmiBudgetAllocator *owner = NULL;
    UmiBudgetAllocatorSnapshot state;
    void *buffer = NULL;
    void *next = NULL;
    int result = 1;
    if (umi_budget_allocator_create(NULL, 32U, 2U, &owner) != UMI_STATUS_OK)
        return 1;
    if (umi_budget_allocator_allocate(owner, 16U, &buffer) != UMI_STATUS_OK)
        goto cleanup;
    memcpy(buffer, "Umicom", 7U);
    // The original allocation remains owned if the new one cannot fit.
    UmiStatus status = umi_budget_allocator_resize(owner, buffer, 24U, &next);
    if (status == UMI_STATUS_OK) {
        buffer = next;
        goto cleanup;
    }
    if (status != UMI_STATUS_CAPACITY_EXCEEDED || next != NULL) goto cleanup;
    if (memcmp(buffer, "Umicom", 7U) != 0) goto cleanup;
    puts("Original intact");
    if (umi_budget_allocator_snapshot(owner, &state) != UMI_STATUS_OK)
        goto cleanup;
    printf("Live %zu Peak %zu\n", state.live_bytes, state.peak_bytes);
    printf("Refusals %llu\n", (unsigned long long)state.capacity_refusals);
    result = 0;
cleanup:
    if (buffer && umi_budget_allocator_release(owner, buffer) != UMI_STATUS_OK)
        result = 1;
    if (umi_budget_allocator_destroy(&owner) != UMI_STATUS_OK) result = 1;
    return result;
}
