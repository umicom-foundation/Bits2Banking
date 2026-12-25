/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/055/Lesson55.java
 *
 * PURPOSE:
 *   Format a list of changed names without an extra separator.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson55 {
    static String format(List<String> names) {
        StringBuilder out = new StringBuilder("Changed:");
        if (names.isEmpty()) out.append(" none");
        for (int i = 0; i < names.size(); ++i) {
            out.append(i == 0 ? " " : ", ").append(names.get(i));
        }
        return out.toString();
    }

    public static void main(String[] args) {
        System.out.println(format(List.of("Check", "Save", "Write")));
        System.out.println(format(List.of()));
    }
}
