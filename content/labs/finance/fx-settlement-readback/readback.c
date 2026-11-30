/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/finance/fx-settlement-readback/readback.c
 *
 * PURPOSE:
 *   Admit two settlement rows and compare them with checked Framework values.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "readback.h"
#include "umicom/finance/decimal.h"
#include <string.h>

static char *TakeLine(char **text)
{
    char *const start = *text;
    char *const newline = strchr(start, '\n');
    if (newline == NULL) return NULL;
    *text = newline + 1U;
    char *end = newline;
    if (end > start && end[-1] == '\r') --end;
    *end = '\0';
    for (const char *at = start; at != end; ++at) {
        const unsigned char byte = (unsigned char)*at;
        if (byte < 0x20U || byte > 0x7eU) return NULL;
    }
    return start;
}

static bool ReadVersion(const char *text, uint64_t *out)
{
    if (*text == '\0' || *text == '0') return false;
    uint64_t value = 0U;
    for (; *text != '\0'; ++text) {
        if (*text < '0' || *text > '9') return false;
        const unsigned digit = (unsigned)(*text - '0');
        if (value > (UINT64_MAX - digit) / 10U) return false;
        value = value * 10U + digit;
    }
    *out = value;
    return true;
}

static bool ReadDate(const char *text, UmiFinancialDate *out)
{
    if (strlen(text) != 10U || text[4] != '-' || text[7] != '-') return false;
    int values[3] = {0};
    size_t part = 0U;
    for (size_t i = 0U; i < 10U; ++i) {
        if (i == 4U || i == 7U) {
            ++part;
            continue;
        }
        if (text[i] < '0' || text[i] > '9') return false;
        values[part] = values[part] * 10 + (text[i] - '0');
    }
    const UmiFinancialDate date = {values[0], (uint8_t)values[1], (uint8_t)values[2]};
    if (!umi_financial_date_is_valid(date)) return false;
    *out = date;
    return true;
}

static bool ReadLeg(char *line, BtbFxReadbackLeg *out, UmiFinancialDirection *direction)
{
    /* Split only this practice format. Financial identifiers, dates and
     * exact fixed-scale amounts still use the installed Framework rules. */
    char *fields[6] = {line};
    for (size_t i = 1U; i < 6U; ++i) {
        char *const separator = strchr(fields[i - 1U], '|');
        if (separator == NULL) return false;
        *separator = '\0';
        fields[i] = separator + 1U;
    }
    if (strchr(fields[5], '|') != NULL || fields[0][0] == '\0' ||
        strspn(fields[0], "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789-") != strlen(fields[0]) ||
        umi_financial_id_assign(&out->trade, fields[0]) != UMI_STATUS_OK ||
        !ReadVersion(fields[1], &out->tradeVersion) || !ReadDate(fields[2], &out->valueDate)) return false;

    if (strcmp(fields[3], "PAY") == 0) *direction = UMI_FINANCIAL_DIRECTION_PAY;
    else if (strcmp(fields[3], "RECEIVE") == 0) *direction = UMI_FINANCIAL_DIRECTION_RECEIVE;
    else return false;

    /* The two practice currencies have a declared scale of two. Refuse
     * unsupported currency, signs and whitespace before parsing the amount. */
    if ((strcmp(fields[4], "GBP") != 0 && strcmp(fields[4], "USD") != 0) ||
        fields[5][0] < '0' || fields[5][0] > '9' ||
        strspn(fields[5], "0123456789.") != strlen(fields[5])) return false;
    UmiDecimal amount;
    if (UmiDecimalParse(fields[5], strlen(fields[5]), 2U, &amount) != UMI_STATUS_OK || amount.coefficient <= 0)
        return false;
    out->amount.minor_units = amount.coefficient;
    out->amount.scale = amount.scale;
    memcpy(out->amount.currency.code, fields[4], sizeof out->amount.currency.code);
    return true;
}

UmiStatus BtbFxReadbackParse(const void *bytes, size_t size, BtbFxReadback *out)
{
    if (bytes == NULL || out == NULL || size == 0U || size > BTB_FX_READBACK_MAX_BYTES ||
        memchr(bytes, 0, size) != NULL) return UMI_STATUS_PARSE_ERROR;

    char text[BTB_FX_READBACK_MAX_BYTES + 1U];
    memcpy(text, bytes, size);
    text[size] = '\0';
    char *cursor = text;
    const char *const header = TakeLine(&cursor);
    if (header == NULL || strcmp(header, "UMICOM_FX_SETTLEMENT_READBACK 1") != 0) return UMI_STATUS_PARSE_ERROR;

    BtbFxReadback candidate = {0};
    bool seenPay = false, seenReceive = false;
    for (size_t i = 0U; i < 2U; ++i) {
        char *const line = TakeLine(&cursor);
        BtbFxReadbackLeg leg = {0};
        UmiFinancialDirection direction;
        if (line == NULL || !ReadLeg(line, &leg, &direction)) return UMI_STATUS_PARSE_ERROR;
        if (direction == UMI_FINANCIAL_DIRECTION_PAY) {
            if (seenPay) return UMI_STATUS_ALREADY_EXISTS;
            candidate.pay = leg;
            seenPay = true;
        } else {
            if (seenReceive) return UMI_STATUS_ALREADY_EXISTS;
            candidate.receive = leg;
            seenReceive = true;
        }
    }
    if (*cursor != '\0' || !seenPay || !seenReceive) return UMI_STATUS_PARSE_ERROR;
    *out = candidate;
    return UMI_STATUS_OK;
}

const char *BtbFxReadbackDifference(const BtbFxReadbackLeg *reported,
    const UmiCashflow *expected, uint64_t expectedVersion)
{
    if (umi_financial_id_compare(&reported->trade, &expected->trade_id.id) != 0) return "trade";
    if (reported->tradeVersion != expectedVersion) return "trade-version";
    if (umi_financial_date_compare(reported->valueDate, expected->payment_date) != 0) return "value-date";
    if (strcmp(reported->amount.currency.code, expected->amount.currency.code) != 0) return "currency";
    /* Both values use the same declared scale. Compare their exact integers. */
    if (reported->amount.minor_units != expected->amount.minor_units ||
        reported->amount.scale != expected->amount.scale) return "amount";
    return NULL;
}
