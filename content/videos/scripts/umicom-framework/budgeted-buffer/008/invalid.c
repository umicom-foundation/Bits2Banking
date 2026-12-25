/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/umicom-framework/budgeted-buffer/008/invalid.c
 *
 * PURPOSE:
 *   Inspect a refused resize without losing the buffer.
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
    // Keep the live pointer in one slot on either documented outcome.
    UmiStatus status = umi_budget_allocator_resize(owner, block, 0U, &block);
    if (status != UMI_STATUS_OK && status != UMI_STATUS_INVALID_ARGUMENT)
        goto cleanup;
    if (umi_budget_allocator_snapshot(owner, &state) != UMI_STATUS_OK)
        goto cleanup;
    puts(status == UMI_STATUS_OK ? "Accepted" : "Invalid size");
    printf("First %c Live %zu\n", ((char *)block)[0], state.live_bytes);
    printf("Invalid %" PRIu64 "\n", state.invalid_requests);
    result = 0;
cleanup:
    if (block && umi_budget_allocator_release(owner, block) != UMI_STATUS_OK)
        result = 1;
    if (umi_budget_allocator_destroy(&owner) != UMI_STATUS_OK) result = 1;
    return result;
}
