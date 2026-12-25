/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/070/Lesson70.java
 *
 * PURPOSE:
 *   Compare both the column and message against six expected results.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson70 {
    record Case(String text, int column, String message) {}

    public static void main(String[] args) {
        var cases = List.of(
                new Case("", 0, "OK"),
                new Case("a[i+(b)]", 0, "OK"),
                new Case("]", 1, "unexpected ]"),
                new Case("([)]", 3, "expected ] got )"),
                new Case("f(x", 2, "unclosed ("),
                new Case("{x}[]", 0, "OK")
        );
        for (int i = 0; i < cases.size(); ++i) {
            var test = cases.get(i);
            var actual = Brackets.check(test.text());
            if (actual.column() != test.column()
                    || !actual.message().equals(test.message())) {
                System.err.println("Case " + (i + 1) + " failed");
                System.err.println("Column " + actual.column()
                        + " " + actual.message());
                System.exit(1);
            }
        }
        System.out.println(cases.size() + " cases passed");
    }
}
