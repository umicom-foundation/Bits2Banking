/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/091/Lesson91.java
 *
 * PURPOSE:
 *   Collect valid answers and count failed expressions separately.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.ArrayList;
import java.util.List;

public class Lesson91 {
    public static void main(String[] args) {
        var lines = List.of("4 6 +", "7 0 /", "7 7 -");
        var answers = new ArrayList<Long>();
        for (String line : lines) {
            var result = Postfix.evaluate(line);
            if (result.ok()) answers.add(result.value());
        }
        for (long value : answers) System.out.println("Answer " + value);
        System.out.println("Errors " + (lines.size() - answers.size()));
    }
}
