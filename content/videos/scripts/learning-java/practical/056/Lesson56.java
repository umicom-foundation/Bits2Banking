/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/056/Lesson56.java
 *
 * PURPOSE:
 *   Check the exact text for zero, one and two names.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson56 {
    static String format(List<String> names) {
        StringBuilder out = new StringBuilder("Changed:");
        if (names.isEmpty()) out.append(" none");
        for (int i = 0; i < names.size(); ++i) {
            out.append(i == 0 ? " " : ", ").append(names.get(i));
        }
        return out.toString();
    }

    record Case(List<String> names, String expected) {}

    public static void main(String[] args) {
        var cases = List.of(
            new Case(List.of(), "Changed: none"),
            new Case(List.of("Save"), "Changed: Save"),
            new Case(List.of("Check", "Save"), "Changed: Check, Save")
        );
        int number = 0;
        for (Case test : cases) {
            ++number;
            String actual = format(test.names());
            if (!actual.equals(test.expected())) {
                System.err.println("Case " + number + " failed");
                System.err.println("[" + actual + "]");
                System.exit(1);
            }
        }
        System.out.println(number + " formats passed");
    }
}
