/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/026/Lesson26.java
 *
 * PURPOSE:
 *   Comparing list contents in Java in the Java report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.List;

public class Lesson26 {
    public static void main(String[] args) {
        var expected = List.of("PASS", "FAIL", "SKIP", "PASS");
        try {
            var actual = Files.readAllLines(Path.of("snapshot.txt"));
            if (expected.equals(actual)) {
                System.out.println("Match");
            } else {
                System.out.println("Different");
            }
        } catch (IOException error) {
            System.err.println("Read failed: " + error.getMessage());
            System.exit(1);
        }
    }
}
