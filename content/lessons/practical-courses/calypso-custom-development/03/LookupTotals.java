/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/calypso-custom-development/03/LookupTotals.java
 *
 * PURPOSE:
 *   Count completed and unresolved trade lookups.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

import java.util.concurrent.TimeoutException;

public class LookupTotals {
    record Trade(long id, String currency) {}
    interface Repository {
        Trade find(long id) throws TimeoutException;
    }
    enum Result { FOUND, ABSENT, UNKNOWN }
    static Result lookup(Repository repo, long id) {
        try {
            return repo.find(id) == null ? Result.ABSENT : Result.FOUND;
        } catch (TimeoutException ex) {
            return Result.UNKNOWN;
        }
    }
    public static void main(String[] args) {
        Repository data = id -> id == 42 ? new Trade(id, "GBP") : null;
        Repository timed = id -> { throw new TimeoutException(); };
        Result[] results = {
            lookup(data, 42), lookup(data, 43), lookup(timed, 43)
        };
        int found = 0, absent = 0, unknown = 0;
        for (Result result : results) {
            switch (result) {
                case FOUND -> found++;
                case ABSENT -> absent++;
                case UNKNOWN -> unknown++;
            }
        }
        System.out.println("Completed " + (found + absent));
        System.out.println("Found " + found + "  Absent " + absent);
        System.out.println("Unknown " + unknown);
    }
}
