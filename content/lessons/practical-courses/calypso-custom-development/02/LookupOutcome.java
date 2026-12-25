/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/calypso-custom-development/02/LookupOutcome.java
 *
 * PURPOSE:
 *   Distinguish an absent trade from a timeout.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

import java.util.concurrent.TimeoutException;

public class LookupOutcome {
    record Trade(long id, String currency) {}
    interface Repository {
        Trade find(long id) throws TimeoutException;
    }
    static void report(Repository source, long id) {
        try {
            Trade t = source.find(id);
            System.out.println(t == null ? "No match" : t.currency());
        } catch (TimeoutException e) {
            System.out.println("Unknown");
        }
    }
    public static void main(String[] args) {
        Repository data = id -> id == 42 ? new Trade(id, "GBP") : null;
        Repository timed = id -> { throw new TimeoutException(); };
        report(data, 42);
        report(data, 43);
    }
}
