/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/tms-cash-forecast/cash_forecast_report.c
 *
 * PURPOSE:
 *   Carry a balance through two forecast days using Framework finance operations.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <inttypes.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "umicom/finance/money.h"
#include "umicom/finance/treasury/cash_forecast.h"

typedef struct ForecastDay {
    const char *id;
    int64_t horizon_ms;
    int64_t receipts_minor;
    int64_t payments_minor;
} ForecastDay;

typedef struct DailyBalance {
    UmiMoney opening;
    UmiMoney change;
    UmiMoney closing;
} DailyBalance;

/* Keep validation and arithmetic in Framework and publish a row only on success. */
static UmiStatus calculate_day(const ForecastDay *day, const UmiMoney *opening,
    DailyBalance *result)
{
    UmiTreasuryCashForecast forecast;
    UmiStatus status = umi_treasury_cash_forecast_init(&forecast, day->id,
        day->horizon_ms, day->receipts_minor, day->payments_minor);
    if (status != UMI_STATUS_OK) {
        return status;
    }

    DailyBalance row = { .opening = *opening, .change = *opening };
    row.change.minor_units = umi_treasury_cash_forecast_net_minor(&forecast);
    status = umi_money_add(opening, &row.change, &row.closing);
    if (status == UMI_STATUS_OK) {
        *result = row;
    }
    return status;
}

int main(int argc, char **argv)
{
    ForecastDay days[] = {
        { "day-1", INT64_C(1795737599999), 245000, 510000 },
        { "day-2", INT64_C(1795823999999), 120000,  90000 },
    };
    DailyBalance rows[sizeof days / sizeof days[0]];
    UmiMoney opening = { .minor_units = 1250000, .scale = 2, .currency = { "USD" } };

    if (argc == 2 && strcmp(argv[1], "--reject-outflow") == 0) {
        days[1].payments_minor = -1;
    } else if (argc != 1) {
        fputs("Usage: tms-cash-forecast [--reject-outflow]\n", stderr);
        return EXIT_FAILURE;
    }

    /* Calculate every row before starting output so invalid data cannot leave half a report. */
    for (size_t i = 0; i < sizeof days / sizeof days[0]; ++i) {
        if (calculate_day(&days[i], &opening, &rows[i]) != UMI_STATUS_OK) {
            fprintf(stderr, "Cannot calculate forecast for %s.\n", days[i].id);
            return EXIT_FAILURE;
        }
        opening = rows[i].closing;
    }

    if (puts("Day   Opening  Net change  Closing (USD cents)") == EOF) {
        return EXIT_FAILURE;
    }
    for (size_t i = 0; i < sizeof days / sizeof days[0]; ++i) {
        if (printf("%s %8" PRId64 " %11" PRId64 " %8" PRId64 "\n", days[i].id,
            rows[i].opening.minor_units, rows[i].change.minor_units,
            rows[i].closing.minor_units) < 0) {
            return EXIT_FAILURE;
        }
    }

    return fflush(stdout) == 0 ? EXIT_SUCCESS : EXIT_FAILURE;
}
