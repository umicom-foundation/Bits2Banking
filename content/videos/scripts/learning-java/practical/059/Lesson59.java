/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/059/Lesson59.java
 *
 * PURPOSE:
 *   Exercise a shared report reader on four small inputs.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson59 {
    public static void main(String[] args) {
        var samples = List.of(
            List.of("Read unchanged", "Changes 0"),
            List.of("Write unknown", "Changes 1"),
            List.of("Save added", "Save removed", "Changes 2"),
            List.of("Write advanced", "Changes 0")
        );
        for (var lines : samples) {
            try {
                var rows = Review.check(lines);
                System.out.println("Accepted " + rows.size());
            } catch (IllegalArgumentException error) {
                System.out.println(error.getMessage());
            }
        }
    }
}
