/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/sqlite_report.c
 *
 * PURPOSE:
 *   Read one aggregate result from a SQL statement in a temporary SQLite database.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <sqlite3.h>
#include <stdio.h>
#include <stdlib.h>

static int count_pending(sqlite3 *database, int *out)
{
    sqlite3_stmt *query = NULL;
    int status = sqlite3_prepare_v2(database,
        "SELECT COUNT(*) FROM checks WHERE completed = 0", -1, &query, NULL);
    if (status != SQLITE_OK) {
        return status;
    }

    int step = sqlite3_step(query);
    int count = step == SQLITE_ROW ? sqlite3_column_int(query, 0) : 0;
    int close_query = sqlite3_finalize(query);
    if (step != SQLITE_ROW) {
        return step;
    }
    if (close_query != SQLITE_OK) {
        return close_query;
    }

    *out = count;
    return SQLITE_OK;
}

int main(void)
{
    sqlite3 *database = NULL;
    int status = sqlite3_open(":memory:", &database);
    if (status == SQLITE_OK) {
        status = sqlite3_exec(database,
            "CREATE TABLE checks (completed INTEGER NOT NULL);"
            "INSERT INTO checks VALUES (0), (1), (0), (0);",
            NULL, NULL, NULL);
    }

    int pending = 0;
    if (status == SQLITE_OK) {
        status = count_pending(database, &pending);
    }
    if (status != SQLITE_OK) {
        fputs(database ? sqlite3_errmsg(database) : "Could not open SQLite.", stderr);
        fputc('\n', stderr);
    }
    int closed = sqlite3_close(database);
    if (status != SQLITE_OK || closed != SQLITE_OK) {
        return EXIT_FAILURE;
    }

    printf("Pending checks: %d\n", pending);
    return EXIT_SUCCESS;
}
