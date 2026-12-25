/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/154/Lesson154.java
 *
 * PURPOSE:
 *   Test the index with known answers.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;
import java.util.Set;

public class Lesson154 {
    record Case(String mode, Set<Integer> expected) {}

    public static void main(String[] args) {
        var lines = List.of("value VALUE", "", "expected value", "expected");
        var index = new WordIndex(lines);
        var a = index.lookup("value");
        var b = index.lookup("expected");
        var tests = List.of(new Case("all", Set.of(3)),
                            new Case("any", Set.of(1, 3, 4)),
                            new Case("without", Set.of(1)));
        for (var test : tests) {
            var actual = MatchLines.combine(a, b, test.mode());
            if (!actual.equals(test.expected())) {
                System.out.println("Failed " + test.mode());
                System.exit(1);
            }
        }
        System.out.println("3 cases passed");
    }
}
