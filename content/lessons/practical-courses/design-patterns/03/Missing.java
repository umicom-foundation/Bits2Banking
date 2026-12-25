/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/design-patterns/03/Missing.java
 *
 * PURPOSE:
 *   Keep missing readings last in either sort order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

import java.util.*;

public class Missing {
    public static void main(String[] args) {
        List<Integer> values = new ArrayList<>(
            Arrays.asList(7, null, 2, 9, 2));
        Comparator<Integer> numbers = Comparator.naturalOrder();
        Comparator<Integer> order = Comparator.nullsLast(numbers);
        values.sort(order);
        System.out.println(values);
    }
}
