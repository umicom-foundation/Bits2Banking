/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/design-patterns/02/Tie.java
 *
 * PURPOSE:
 *   Add a tie-breaker to a sorting strategy.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

import java.util.*;

public class Tie {
    record Row(int index, int value) {}
    public static void main(String[] args) {
        var rows = new ArrayList<>(List.of(
            new Row(0, 7), new Row(1, 2),
            new Row(2, 9), new Row(3, 2)));
        var second = Comparator.comparingInt(Row::index);
        rows.sort(Comparator.comparingInt(Row::value)
                            .thenComparing(second));
        for (Row r : rows) System.out.println(r.index());
    }
}
