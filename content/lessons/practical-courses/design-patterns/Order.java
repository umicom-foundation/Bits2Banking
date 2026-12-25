/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/design-patterns/Order.java
 *
 * PURPOSE:
 *   Change a sorting rule with Strategy.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

import java.util.ArrayList;
import java.util.Comparator;
import java.util.List;

public class Order {
    public static void main(String[] args) {
        var values = new ArrayList<>(List.of(7, 2, 9, 2));
        Comparator<Integer> rule = Comparator.naturalOrder();
        values.sort(rule);
        System.out.println(values);
    }
}
