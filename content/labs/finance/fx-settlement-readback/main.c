/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/finance/fx-settlement-readback/main.c
 *
 * PURPOSE:
 *   Read a private practice file and report the first difference on each FX leg.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "readback.h"
#include "umicom/platform/input_file.h"
#include <inttypes.h>
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2) {
        fputs("Usage: fx-settlement-readback ABS_PRACTICE_FILE\n", stderr);
        return 2;
    }
    unsigned char *bytes = NULL;
    size_t size = 0U;
    UmiStatus status = UmiInputFileRead(argv[1], BTB_FX_READBACK_MAX_BYTES, &bytes, &size);
    BtbFxReadback reported;
    if (status == UMI_STATUS_OK) status = BtbFxReadbackParse(bytes, size, &reported);
    UmiInputFileFree(bytes);
    if (status != UMI_STATUS_OK) {
        fprintf(stderr, "Readback refused: %s\n", umi_status_text(status));
        return 2;
    }

    UmiOpenTmsFxForwardCashflows expected;
    status = BtbFxExpectedCashflows(&expected);
    if (status != UMI_STATUS_OK) {
        fprintf(stderr, "Expected cashflows unavailable: %s\n", umi_status_text(status));
        return 1;
    }
    const char *const pay = BtbFxReadbackDifference(&reported.pay, &expected.pay, expected.trade.version);
    const char *const receive = BtbFxReadbackDifference(&reported.receive, &expected.receive, expected.trade.version);
    const bool matched = pay == NULL && receive == NULL;
    /* Publish the result only after both records and the reference have
     * been admitted. Each row names a leg, so currencies never combine. */
    if (printf("Trade: %s version %" PRIu64 "\nPAY: %s\nRECEIVE: %s\nResult: %s\n",
            expected.trade.tradeId, expected.trade.version, pay == NULL ? "match" : pay,
            receive == NULL ? "match" : receive, matched ? "match" : "review") < 0 ||
        fflush(stdout) == EOF) return 1;
    return matched ? 0 : 3;
}
