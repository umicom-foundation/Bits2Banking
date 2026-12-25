/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/106/Lesson106.java
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Test the conversion before the arithmetic”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson106 {
    record Case(String input, String expected) {}

    public static void main(String[] args) {
        var cases = List.of(
                new Case("2+3*5", "2 3 5 * +"),
                new Case("(2+3)*5", "2 3 + 5 *"),
                new Case("8-3-2", "8 3 - 2 -"),
                new Case("12 / 3", "12 3 /"));
        int number = 0;
        for (var test : cases) {
            ++number;
            var plan = Infix.convert(test.input());
            if (!plan.ok() || !plan.postfix().equals(test.expected())) {
                System.err.println("Failed case " + number);
                System.exit(1);
            }
        }
        System.out.println(number + " cases passed");
    }
}
