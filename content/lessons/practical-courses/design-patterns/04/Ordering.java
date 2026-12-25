/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/design-patterns/04/Ordering.java
 *
 * PURPOSE:
 *   Build a sorting rule with a tie-breaker.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

import java.util.*;

public class Ordering {
    record Row(int index, Integer value) {}
    public static void main(String[] args) {
        var rows = new ArrayList<>(List.of(
            new Row(0, 7), new Row(3, 2),
            new Row(1, 2), new Row(2, null)));
        Comparator<Row> byValue = Comparator.comparing(
            Row::value, Comparator.nullsLast(Comparator.naturalOrder()));
        rows.sort(byValue.thenComparingInt(Row::index));
        for (var row : rows)
            System.out.println(row.value() + " at " + row.index());
    }
}
