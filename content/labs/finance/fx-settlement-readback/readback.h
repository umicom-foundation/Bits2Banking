/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/finance/fx-settlement-readback/readback.h
 *
 * PURPOSE:
 *   Describe the bounded practice readback and the expected Umicom TMS legs.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_FX_SETTLEMENT_READBACK_H
#define BTB_FX_SETTLEMENT_READBACK_H

#include "umicom/open_tms/fx_forward_cashflows.h"

#define BTB_FX_READBACK_MAX_BYTES 1024U

typedef struct BtbFxReadbackLeg {
    UmiFinancialId trade;
    uint64_t tradeVersion;
    UmiFinancialDate valueDate;
    UmiMoney amount;
} BtbFxReadbackLeg;

typedef struct BtbFxReadback {
    BtbFxReadbackLeg pay, receive;
} BtbFxReadback;

/* Parse the original course format with exactly one PAY and one RECEIVE row.
 * Both output records are published together after complete admission. */
UmiStatus BtbFxReadbackParse(const void *bytes, size_t size, BtbFxReadback *out);
UmiStatus BtbFxExpectedCashflows(UmiOpenTmsFxForwardCashflows *out);

/* Return the first field that needs review, in stable comparison order. */
const char *BtbFxReadbackDifference(const BtbFxReadbackLeg *reported,
    const UmiCashflow *expected, uint64_t expectedVersion);

#endif /* BTB_FX_SETTLEMENT_READBACK_H */
