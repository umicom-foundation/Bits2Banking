/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/calypso-custom-development/04/LatestLookup.java
 *
 * PURPOSE:
 *   Report one lookup outcome per trade ID.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

import java.util.LinkedHashMap;
import java.util.List;

public class LatestLookup {
    enum Result { FOUND, ABSENT, UNKNOWN }
    record Attempt(long id, Result result) {}
    public static void main(String[] args) {
        var attempts = List.of(
            new Attempt(42, Result.FOUND),
            new Attempt(43, Result.ABSENT),
            new Attempt(43, Result.UNKNOWN));
        var latest = new LinkedHashMap<Long, Result>();
        for (var a : attempts) {
            latest.put(a.id(), a.result());
        }
        System.out.println("Attempts " + attempts.size());
        System.out.println("IDs " + latest.size());
        latest.forEach((id, result) ->
            System.out.println(id + " " + result));
    }
}
