/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/calypso-custom-development/Lookup.java
 *
 * PURPOSE:
 *   Handle an absent trade at the Java boundary.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

public class Lookup {
    record TradeSummary(long id, String currency) {}
    interface Repository {
        TradeSummary findById(long id);
    }
    public static void main(String[] args) {
        Repository repo = id -> id == 42
            ? new TradeSummary(42, "GBP") : null;
        long key = Long.parseLong(args[0]);
        TradeSummary row = repo.findById(key);
        System.out.println(row == null
            ? "No match" : row.currency());
    }
}
