/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/088/Lesson88.java
 *
 * PURPOSE:
 *   Test complete results including the error location and message.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson88 {
    record Case(String text, long value, int token, String problem) {}

    public static void main(String[] args) {
        var cases = List.of(
                new Case("4 6 +", 10, 0, ""),
                new Case("3 4 -", -1, 0, ""),
                new Case("3 10 - 3 /", -2, 0, ""),
                new Case("7 7 -", 0, 0, ""),
                new Case("4 +", 0, 2, "need two values"),
                new Case("2x", 0, 1, "invalid number"),
                new Case("10 0 /", 0, 3, "division by zero"),
                new Case("100 100 *", 0, 3, "out of range"),
                new Case("4 6", 0, 0, "extra values"),
                new Case("", 0, 0, "empty expression")
        );
        int number = 0;
        for (var test : cases) {
            ++number;
            var got = Postfix.evaluate(test.text());
            if (got.value() != test.value() || got.token() != test.token()
                    || !got.problem().equals(test.problem())) {
                System.err.println("Failed case " + number);
                System.exit(1);
            }
        }
        System.out.println(number + " cases passed");
    }
}
