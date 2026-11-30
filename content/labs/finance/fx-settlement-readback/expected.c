/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/finance/fx-settlement-readback/expected.c
 *
 * PURPOSE:
 *   Capture the contractual cashflows for one fictional confirmed FX forward.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "readback.h"
#include <stdlib.h>

UmiStatus BtbFxExpectedCashflows(UmiOpenTmsFxForwardCashflows *out)
{
    UmiOpenTmsFxForwardBook *const book = malloc(sizeof *book);
    if (book == NULL) return UMI_STATUS_OUT_OF_MEMORY;
    umi_open_tms_fx_forward_book_init(book);
    const UmiOpenTmsFxForward trade = {
        .tradeId = "FX-TRAINING-2041", .accountId = "PRACTICE-BOOK", .counterpartyId = "FICTIONAL-PARTY",
        .baseCurrency = "USD", .quoteCurrency = "GBP", .baseNotional = 125000.0, .forwardRate = 0.8,
        .state = UMI_OPEN_TMS_FX_FORWARD_CONFIRMED, .version = 7U
    };
    UmiStatus status = umi_open_tms_fx_forward_book_add(book, &trade);
    if (status == UMI_STATUS_OK) {
        /* The precise confirmation fields drive the cashflow calculation.
         * The legacy trade fields are checked observations from the book. */
        const UmiOpenTmsFxForwardCashflowRequest request = {
            .tradeId = trade.tradeId, .bookRevision = book->revision, .tradeVersion = trade.version,
            .confirmationId = "TRAINING-CONFIRMATION", .confirmationRevision = 4U,
            .paymentDate = {2026, 12U, 15U}, .baseNotional = {12500000, 2U, {"USD"}},
            .contractRate = {80, 2U}, .quoteScale = 2U, .receiveId = "TRAINING-USD", .payId = "TRAINING-GBP"
        };
        status = UmiOpenTmsFxForwardCashflowsCapture(book, &request, out);
    }
    free(book);
    return status;
}
